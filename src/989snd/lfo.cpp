/* Low-frequency oscillators. From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

#define MAX_ACTIVE_LFOS 10

extern const s16 D_00618210[0x201];             /* a quarter of a sine wave */
extern u32 D_00618614;                          /* ticks for each LFO step */
extern Lfo *D_00618618;                         /* first active LFO */
extern s32 (*D_00618620[])(Lfo *, s32);         /* wave functions */

extern const char D_005EC4F8[];     /* "SCREAM: CALC LFO RANGE on an LFO not connected to a sound!\n" */

/* A wave function gets a phase from 0 to 2047. */
s32 func_00446500(Lfo *lfo, s32 phase)
{
    return 0;
}

s32 func_00446508(Lfo *lfo, s32 phase)
{
    s32 sign = 1;

    if (phase > 0x200) {
        if (phase <= 0x400) {
            phase = 0x400 - phase;
            sign = -1;
        } else if (phase <= 0x600) {
            phase -= 0x400;
            sign = -1;
        } else {
            phase = 0x800 - phase;
        }
    }
    return D_00618210[phase] * sign;
}

s32 func_0044656C(Lfo *lfo, s32 phase)
{
    s32 value = -0x7FFF;

    if (phase < lfo->unk18)
        value = 0x7FFF;
    return value;
}

s32 func_00446674(Lfo *lfo, s32 phase)
{
    if (phase >= 0x400 && lfo->unk1C == 1) {
        lfo->unk1C = 0;
        lfo->unk18 = (func_0044A1A8() % 32768 - 0x3FFF) * 2;
    } else if (phase < 0x400 && lfo->unk1C == 0) {
        s32 value;

        lfo->unk1C = 1;
        value = func_0044A1A8() % 32768;
        lfo->unk18 = value * -(func_0044A1A8() % 2);
    }
    return lfo->unk18;
}

s32 func_00446768(Lfo *lfo, s32 ticks)
{
    s32 phase = lfo->phase >> 16;
    s32 value;

    lfo->phase += lfo->rate * ticks;
    if (lfo->phase > 0x7FFFFFF)
        lfo->phase -= 0x8000000;
    value = D_00618620[lfo->type](lfo, phase);
    if (lfo->setup_flags & 1)
        value = -value;
    return value;
}

/* Work out how far an LFO moves its target. */
void func_00446AC4(Lfo *lfo)
{
    switch (lfo->target) {
    case 1:
        if (lfo->owner->sound != NULL) {
            lfo->range = (lfo->owner->sound->volume * lfo->depth) >> 10;
        } else {
            lfo->range = 0;
            func_004FC690(D_005EC4F8);
        }
        break;
    case 2:
        lfo->range = (lfo->depth * 180) >> 10;
        break;
    case 3:
        lfo->range = (lfo->depth * 0x17D0) >> 10;
        break;
    case 4:
        lfo->range = (lfo->depth * 0x7FFF) >> 10;
        break;
    }
    lfo->unk24 = 0;
}

s32 func_00446984(Lfo *lfo);

s32 func_00446BB4(Lfo *lfo);

void func_004467F4(Lfo *lfo)
{
    s32 value;

    lfo->owner_handle = lfo->owner->handle;
    if (lfo->type == 5) {
        value = func_0044A1A8() % 32768;
        lfo->unk18 = value * -(func_0044A1A8() % 2);
        lfo->unk1C = 1;
    }
    func_00446AC4(lfo);
    snd_LockMasterTick(0x100);
    if (func_00446984(lfo) != 0)
        func_00446BB4(lfo);
    snd_UnlockMasterTick();
}

/* Run the active LFOs and update the sounds that changed. */
void func_00446A0C(void)
{
    Lfo *lfo;
    s32 changed;

    if (D_00618614 != 0 && func_00443288() % D_00618614 == 0) {
        for (lfo = D_00618618; lfo != NULL; lfo = lfo->next) {
            changed = func_00446BB4(lfo);
            if (changed & 1)
                func_00449EC8(lfo->owner->handle, 0x7FFFFFFF, -2, 1);
            if (changed & 2)
                func_00448D24(lfo->owner);
        }
    }
}

}
