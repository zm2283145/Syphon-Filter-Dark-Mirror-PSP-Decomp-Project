/* Drafted by tools/draft.py. The file name CosmosLib/fileman.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

s32 func_00314E30(void *, s32);

struct S2EFD74_98_11C { PAD(0, 0x10); s32 unk10; };
struct S2EFD74_98 { PAD(0, 0x11C); S2EFD74_98_11C *unk11C; };
struct S2EFD74 { s32 unk0; PAD(4, 0x84); s16 unk84; PAD(0x86, 0x98); S2EFD74_98 *unk98; };
s32 func_002EFD74(S2EFD74 *self) {
    s32 result = 0;
    if (self->unk0 & 2) {
        s32 value = self->unk98->unk11C->unk10;
        result = value + func_00314E30(self->unk98, self->unk84);
    }
    return result;
}

struct S2EFDB8 { s32 unk0; };
s32 func_002EFDB8(S2EFDB8 *self) {
    s32 result = 2;
    if (!(self->unk0 & 2)) {
        s32 result2 = 0;
        if (self->unk0 & 1) {
            result2 = 1;
        }
        result = result2;
    }
    return result;
}

struct S2EFE7C_98 { PAD(0, 0x120); s32 unk120; };
struct S2EFE7C { s32 unk0; PAD(4, 0x98); S2EFE7C_98 *unk98; };
s32 func_002EFE7C(S2EFE7C *self) {
    if (self->unk0 & 2) {
        if (equal(self->unk98->unk120, 2)) {
            return 1;
        }
        return 0;
    }
    if (self->unk0 & 1) {
        return 1;
    }
    return 0;
}

}
