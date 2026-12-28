/* Drafted by tools/draft.py. The file name CosmosLib/pspmovie_main.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern void *D_006169E0;
extern s32 D_006169E4;
extern s32 D_006813FC;
extern s32 D_00681448;
extern char D_0068145C[];
extern char D_00681460[];
extern s32 D_0068148C;
s32 func_003C5E24(void *, void *, s32, void *, s32, s32);

struct S3C524C { s8 unk0; };
s32 func_003C524C(S3C524C *self) {
    s32 result;
    if (func_003C5E24(D_0068145C, D_00681460, D_006169E4, D_006169E0, D_00681448, D_0068148C)) {
        self->unk0 = 1;
        result = D_006813FC != 0;
    } else {
        self->unk0 = 0;
        result = D_006813FC != 0;
    }
    return result;
}

}
