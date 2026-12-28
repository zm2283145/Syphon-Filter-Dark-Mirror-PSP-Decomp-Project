/* Banks: loading, unloading and finding sounds by name. From the Logan's Shadow project. */
#include "scream.h"

extern "C" {

#define OLD_BANK_MAGIC 0x32764253           /* "SBv2" */
#define MIDI_MAGIC 0x2044494D               /* "MID " */
#define AME_MAGIC 0x20454D41                /* "AME " */
#define MIDI_GROUP_MAGIC 0x44494D4D         /* "MMID" */

/* Music that belongs to an old bank */
typedef struct DataBlock {
    u32 magic;                      /* 0x00 */
    s16 version;                    /* 0x04 */
    PAD(0x06, 0x07);
    s8 count;                       /* 0x07: blocks in a group */
    s32 id;                         /* 0x08 */
    struct DataBlock *next;         /* 0x0C */
    struct DataBlock *blocks[1];    /* 0x10: in a group; else the id of the bank */
    struct OldBank *bank;           /* 0x14 */
    char *data;                     /* 0x18 */
    struct DataBlock *group;        /* 0x1C */
    PAD(0x20, 0x28);
    char *unk28;                    /* 0x28 */
    char *unk2C;                    /* 0x2C */
} DataBlock;

typedef struct {
    s32 type;                       /* 0x00: 4 and 5 are music */
    struct OldBank *bank;           /* 0x04 */
    PAD(0x08, 0x0C);
    s32 data_id;                    /* 0x0C */
    PAD(0x10, 0x18);
    DataBlock *data;                /* 0x18 */
} OldSound;

typedef struct {
    s32 unk00;                      /* 0x00 */
    char *tones;                    /* 0x04 */
} OldProgram;

/* A bank without grains */
typedef struct OldBank {
    u32 magic;                      /* 0x00 */
    PAD(0x04, 0x08);
    u32 flags;                      /* 0x08 */
    s32 id;                         /* 0x0C */
    PAD(0x10, 0x14);
    s16 sound_count;                /* 0x14 */
    s16 program_count;              /* 0x16 */
    s16 tone_count;                 /* 0x18 */
    OldSound *sounds;               /* 0x1C */
    OldProgram *programs;           /* 0x20 */
    Tone *tones;                    /* 0x24 */
    char *samples;                  /* 0x28 */
    PAD(0x2C, 0x30);
    struct OldBank *next;           /* 0x30 */
} OldBank;

/* The start of a bank file */
typedef struct {
    s32 type;                       /* 0x00: 1 or 3 */
    s32 part_count;                 /* 0x04 */
    s32 bank_offset;                /* 0x08 */
    s32 bank_size;                  /* 0x0C */
    s32 samples_offset;             /* 0x10 */
    s32 samples_size;               /* 0x14 */
    s32 data_offset;                /* 0x18 */
} BankFile;

typedef struct { void (*bank_changed)(void *, s32); void (*volume_changed)(s32, s32); } Callbacks;

typedef void *(*AllocateFunction)(s32, s32);
typedef void (*FreeFunction)(void *);

extern Callbacks *D_00618204;
extern s32 D_00617D18;                          /* result of the last load */
extern AllocateFunction D_00617D1C;
extern FreeFunction D_00617D20;
extern OldBank *D_00617D24;                     /* first old bank */
extern Bank *D_00617D28;                        /* first bank */
extern DataBlock *D_00617D2C;                   /* first data block */
extern s32 D_00617D30;                          /* inside a group */
extern s16 D_00618710;
extern u16 D_00618712[250];                     /* state of the random numbers */

extern const char D_005EBD90[];     /* "SCREAM: ERROR! You must call snd_RegisterMainMemAllocator ..." */

s32 func_004FF384(const char *text);                        /* strlen */

void *func_00440318(s32 size, s32 use);
void func_0044033C(void *memory);
void func_0043F81C(void *bank);

void func_0043F640(void)
{
    D_00617D24 = NULL;
    D_00617D28 = NULL;
    D_00617D2C = NULL;
    D_00617D1C = func_00440318;
    D_00617D20 = func_0044033C;
}

void func_0043F67C(void)
{
}

Bank *func_0043FEE8(s32 id)
{
    Bank *bank;

    for (bank = D_00617D28; bank != NULL; bank = bank->next) {
        if (bank->id == id)
            break;
    }
    return bank;
}

Bank *func_0043F6C4(BankFile *memory);

Bank *func_0043F7C0(BankFile *file)
{
    Bank *bank;

    D_00617D18 = 0;
    bank = func_0043F6C4(file);
    if (bank != NULL && D_00618204 != NULL && D_00618204->bank_changed != NULL)
        D_00618204->bank_changed(bank, 1);
    return bank;
}

void func_0043F9B0(Bank *bank);

void func_00440230(DataBlock *block);

void func_004400C8(DataBlock *block)
{
    DataBlock *group;
    DataBlock *walk;
    s32 i;

    if (D_00617D30 == 0)
        func_00440230(block);
    if (block->magic == MIDI_GROUP_MAGIC) {
        group = block;
        D_00617D30 = 1;
        for (i = 0; i < group->count; i++)
            func_004400C8(group->blocks[i]);
        D_00617D30 = 0;
    }
    if (D_00617D2C != NULL) {
        if (D_00617D2C == block) {
            D_00617D2C = block->next;
        } else {
            walk = D_00617D2C;
            while (walk->next != block)
                walk = walk->next;
            if (walk->next == block)
                walk->next = block->next;
        }
    }
}

void func_0043FB14(DataBlock *block)
{
    func_004400C8(block);
}

void func_0043F81C(void *any_bank);

void func_0043FB30(void)
{
    DataBlock *block;

    for (block = D_00617D2C; block != NULL; block = block->next) {
        if (block->magic == MIDI_GROUP_MAGIC)
            func_0043FB14(block);
    }
    while (D_00617D2C != NULL)
        func_0043FB14(D_00617D2C);
}

void func_0043FD10(void)
{
    while (D_00617D24 != NULL)
        func_0043F81C(D_00617D24);
    while (D_00617D28 != NULL)
        func_0043F9B0(D_00617D28);
}

DataBlock *func_004401C4(s32 id)
{
    DataBlock *walk = D_00617D2C;

    while (walk != NULL && walk->id != id)
        walk = walk->next;
    return walk;
}

void *func_00440318(s32 size, s32 use)
{
    func_004FC690(D_005EBD90);
    return NULL;
}

void func_0044033C(void *memory)
{
    func_004FC690(D_005EBD90);
}

/* A random number from 0 to 0xFFFF. */
u16 func_0044A1A8(void)
{
    s32 other;
    s32 value;

    if (D_00618710 >= 147)
        other = D_00618710 - 147;
    else
        other = D_00618710 + 103;
    value = D_00618712[D_00618710] ^= D_00618712[other];
    if (D_00618710 >= 249)
        D_00618710 = 0;
    else
        D_00618710++;
    return value;
}

/* Hash a name with every fourth letter. */
s32 func_004413BC(const char *name)
{
    s32 i = 0;
    s32 sum = 0;

    while (i < func_004FF384(name)) {
        sum += name[i];
        i += 4;
    }
    if (sum < 0)
        sum = -sum;
    return sum % 32;
}

}
