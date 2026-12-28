/* Drafted by tools/draft.py. The file name SFGame/GuiDudeDisplay.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

extern char D_005B654C[];
extern char D_005B65F0[];
void func_0009034C(void *);

struct S90E78_4C_data { PAD(0, 0x10); };
struct S90E78_4C_table1 : Virtuals<S90E78_4C_data, 0> {
    typedef S90E78_4C_table1 Destroyed;
    virtual ~S90E78_4C_table1();
};
struct S90E78_4C : Virtuals<S90E78_4C_table1, 21> { virtual void v23(); };
struct S90E78 { PAD(0, 0x4C); S90E78_4C *unk4C; };
void func_00090E78(S90E78 *self) {
    if (self->unk4C) {
        self->unk4C->v23();
        S90E78_4C *value = self->unk4C;
        destroy(self->unk4C, D_005B654C, 0x10F);
        self->unk4C = 0;
    }
}

void *func_00522C24(void) {
    void *result = 0;
    void *value = allocate(0x90, D_005B65F0, 0x33);
    if (value) {
        func_0009034C(value);
        result = value;
    }
    return result;
}

}
