/* Drafted by tools/draft.py. The file name CosmosLib/guiInterfaceDecorator.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_005DE544[];
extern char D_005DE54C[];
extern char D_005DE554[];
extern char D_005DE560[];
extern char D_005DE56C[];
extern char D_005DE578[];
void func_003078CC(void *, void *);

struct S5661B4_4 : Virtuals<void, 5> { virtual void v6(); };
struct S5661B4 { PAD(0, 4); S5661B4_4 *unk4; };
void func_005661B4(S5661B4 *self) {
    self->unk4->v6();
    func_003078CC(self, D_005DE544);
}

struct S566200_4 : Virtuals<void, 6> { virtual void v7(); };
struct S566200 { PAD(0, 4); S566200_4 *unk4; };
void func_00566200(S566200 *self) {
    self->unk4->v7();
    func_003078CC(self, D_005DE54C);
}

struct S56624C_4 : Virtuals<void, 7> { virtual void v8(); };
struct S56624C { PAD(0, 4); S56624C_4 *unk4; };
void func_0056624C(S56624C *self) {
    self->unk4->v8();
    func_003078CC(self, D_005DE554);
}

struct S566298_4 : Virtuals<void, 8> { virtual void v9(); };
struct S566298 { PAD(0, 4); S566298_4 *unk4; };
void func_00566298(S566298 *self) {
    self->unk4->v9();
    func_003078CC(self, D_005DE560);
}

struct S5662E4_4 : Virtuals<void, 3> { virtual void v4(); };
struct S5662E4 { PAD(0, 4); S5662E4_4 *unk4; };
void func_005662E4(S5662E4 *self) {
    self->unk4->v4();
    func_003078CC(self, D_005DE56C);
}

struct S566330_4 : Virtuals<void, 4> { virtual void v5(); };
struct S566330 { PAD(0, 4); S566330_4 *unk4; };
void func_00566330(S566330 *self) {
    self->unk4->v5();
    func_003078CC(self, D_005DE578);
}

}
