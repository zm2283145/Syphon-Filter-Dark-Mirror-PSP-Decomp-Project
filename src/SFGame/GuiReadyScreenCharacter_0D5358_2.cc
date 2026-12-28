/* Drafted by tools/draft.py. The file name SFGame/GuiReadyScreenCharacter.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"
#include "virtual.h"

extern "C" {

extern char D_005BD960[];
extern char D_005BD9C4[];
void func_000D4D74(void *);

struct SD5A80_4C_data { PAD(0, 0x10); };
struct SD5A80_4C_table1 : Virtuals<SD5A80_4C_data, 0> {
    typedef SD5A80_4C_table1 Destroyed;
    virtual ~SD5A80_4C_table1();
};
struct SD5A80_4C : Virtuals<SD5A80_4C_table1, 21> { virtual void v23(); };
struct SD5A80 { PAD(0, 0x4C); SD5A80_4C *unk4C; };
void func_000D5A80(SD5A80 *self) {
    if (self->unk4C) {
        self->unk4C->v23();
        SD5A80_4C *value = self->unk4C;
        destroy(self->unk4C, D_005BD960, 0xE8);
        self->unk4C = 0;
    }
}

void *func_005299A0(void) {
    void *result = 0;
    void *value = allocate(80, D_005BD9C4, 0x33);
    if (value) {
        func_000D4D74(value);
        result = value;
    }
    return result;
}

}
