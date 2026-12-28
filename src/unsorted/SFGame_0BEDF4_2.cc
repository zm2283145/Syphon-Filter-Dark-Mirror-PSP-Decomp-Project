/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct P634DCC { PAD(0, 0x30); void *unk30; };
struct P6349FC { PAD(0, 0x10); s32 unk10; };

extern char D_005BB3A8[];
extern char D_005BB3BC[];
extern char D_005BB664[];
extern char D_005BB66C[];
extern P6349FC *D_006349FC;
extern P634DCC *D_00634DCC;
extern void *D_00634DD0;
extern char D_0063D7A4[];
extern void *D_0064215C;
s32 func_000586AC(void *, s32, void *, void *, s32, s32);
void func_00058B3C(void *, s32);
void func_00073994(void *, s32);
void func_0007399C(void *, s32);
void func_00073C74(void *, void *);
void func_00073C94(void *, void *);
void *func_000BFA54(void *, s32);
void func_000BFA78(void *, s32, void *);
void func_000BFB10(void *, s32, s32);
s32 func_000BFEFC(void *, void *);
void func_000C2710(void *);
void func_000CB1BC(s32);
void *func_00301208(void);
void *func_00301214(void);
void func_003059F0(void *, void *, s32);
s32 func_003095C8(void *, void *, void *);
void func_0031067C(void *, void *, s32, s32, s32);
void *func_003A154C(void);
void func_003A1984(void *, s32, void *);
void func_003AE7D4(void *);
s32 func_0048614C(s32);
void *func_004921C0(s32);
s32 func_00496C78(void);
s32 func_004988F0(void *);
void func_00499B94(s32, void *);
void func_00499BC8(s32, void *);
void func_0049FF9C(s32, s32);
s32 func_004F1D40(void *, void *, void *);
s32 func_004FF06C(void *, void *, s32);

struct SC0500 { PAD(0, 0xC4); s32 unkC4; };
void func_000C0500(SC0500 *self) {
    void *value = D_0064215C;
    if (func_000BFEFC(value, (char *)self + 180)) {
        void *value2 = func_000BFA54(value, self->unkC4);
        if (value2) {
            if (notEqual(func_004FF06C(value2, (char *)self + 180, 0x10), 0)) {
                func_000BFA78(value, self->unkC4, (char *)self + 180);
                func_000BFB10(value, 0, 1);
            }
        }
    }
    s32 value3 = func_003095C8(func_00301214(), D_005BB3A8, D_005BB3BC);
    if (value3) {
        func_000CB1BC(value3);
        func_003059F0(func_00301208(), self, value3);
        func_0031067C(self, func_00301208(), 0x10, 4, 0);
    }
}

struct SC1E90 {
    PAD(0, 0x60);
    u8 unk60;
    u8 unk61;
    PAD(0x62, 0x23C);
    s32 unk23C;
    PAD(0x240, 0x406);
    s8 unk406;
};
struct SC1E90_0p { PAD(0, 0xC0); void *unkC0; };
void func_000C1E90(SC1E90 *self, s32 arg1) {
    if (func_0048614C(arg1) >= 300) {
        func_00058B3C(D_00634DD0, self->unk23C);
        self->unk23C = func_000586AC(D_00634DD0, 2, D_005BB664, D_005BB66C, 0, 0);
        func_000C2710(self);
    } else {
        s32 value = func_00496C78();
        func_00499B94(value, (char *)self + 0x3D5);
        func_00499BC8(value, (char *)self + 0x3E5);
        P634DCC *value3 = D_00634DCC;
        SC1E90_0p *value2 = 0;
        if (value3) {
            value2 = (SC1E90_0p *)func_004F1D40(value3, value3->unk30, D_0063D7A4);
        }
        if (value2) {
            void *value4 = value2->unkC0;
            func_00073C74(value4, (char *)self + 0x3D5);
            func_00073C94(value4, (char *)self + 0x3E5);
            func_00073994(value4, self->unk61);
            func_0007399C(value4, self->unk60);
        }
        func_0049FF9C(D_006349FC->unk10, 1);
        void *value5 = func_003A154C();
        s32 value6 = func_004988F0(D_006349FC);
        func_003A1984(value5, value6, func_004921C0(arg1));
        self->unk406 = 1;
        func_003AE7D4((char *)self + 0x408);
    }
}

}
