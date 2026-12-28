/* Drafted by tools/draft.py. The file name SFGame/gameCanvas.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B168C[];
extern char D_0063A114[];
extern char D_0063A234[];
void func_00056280(void *);

struct S51BF7C_new0 { void *unk0; PAD(4, 0xD0); f32 unkD0; };
S51BF7C_new0 *func_0051BF7C(void) {
    S51BF7C_new0 *result = 0;
    S51BF7C_new0 *value = (S51BF7C_new0 *)allocate(0xE0, D_005B168C, 0x33);
    if (value) {
        func_00056280(value);
        value->unk0 = D_0063A114;
        value->unkD0 = 0.0f;
        result = value;
    }
    return result;
}

struct S51C008_new0 { void *unk0; };
S51C008_new0 *func_0051C008(void) {
    S51C008_new0 *result = 0;
    S51C008_new0 *value = (S51C008_new0 *)allocate(0xD0, D_005B168C, 0x33);
    if (value) {
        func_00056280(value);
        value->unk0 = D_0063A234;
        result = value;
    }
    return result;
}

}
