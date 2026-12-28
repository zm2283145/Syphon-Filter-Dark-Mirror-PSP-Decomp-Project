/* Drafted by tools/draft.py. The file name SFGame/GuiKeyboard.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005B7F18[];
extern char D_0063F85C[];
void func_000A2230(void *);
void func_00306EB0(void *);

struct S524648_new0 { void *unk0; };
S524648_new0 *func_00524648(void) {
    S524648_new0 *result = 0;
    S524648_new0 *value = (S524648_new0 *)allocate(0x100, D_005B7F18, 0x33);
    if (value) {
        func_00306EB0(value);
        value->unk0 = D_0063F85C;
        result = value;
    }
    return result;
}

void *func_005246CC(void) {
    void *result = 0;
    void *value = allocate(200, D_005B7F18, 0x33);
    if (value) {
        func_000A2230(value);
        result = value;
    }
    return result;
}

}
