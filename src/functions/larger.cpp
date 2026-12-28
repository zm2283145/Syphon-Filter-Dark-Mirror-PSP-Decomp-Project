/* Eight functions that match only with the adjusted compiler: six of 0x10C to 0x16C bytes,
   and two that pass arguments on the stack.
   Names and types are placeholders. */
#include "common.h"
#include "vcall.h"

template <class T, int N> struct Field { char pad[N]; T v; };
template <class T> struct Field<T, 0> { T v; };
#define AT(type, p, off) (((Field<type, off> *)(p))->v)

VCLASS(V0C0, 0, 0xC0, void *f());
VCLASS(V268, 0x10, 0x268, int f());
VCLASS(V328, 0x10, 0x328, int f());
VCLASS(V330, 0x10, 0x330, void f(int));

extern "C" {
void func_0039B384(void *, int);
void func_0039B460(void *, void *);
int func_00402A98(void *, void *, int);
}
inline void put(void *s, bool b) { func_0039B384(s, (u8)b); }
inline void put(void *s, float f) { func_0039B384(s, *(int *)&f); }
inline void put(void *s, int i) { func_0039B384(s, i); }
extern "C" {

int func_00269618(void *a0, void *a1) {
    put(a1, (AT(s8, a0, 0x104) & 4) != 0);
    put(a1, (AT(s8, a0, 0x104) & 0x40) != 0);
    put(a1, (AT(s8, a0, 0x104) & 0x80) != 0);
    put(a1, (AT(s8, a0, 0x105) & 1) != 0);
    put(a1, AT(float, a0, 0xF4));
    put(a1, AT(float, a0, 8));
    put(a1, AT(float, a0, 0x18));
    int n = 5000;
    if (AT(void *, a0, 0x34)) n = (int)AT(float, AT(void *, a0, 0x34), 0x1C);
    put(a1, n);
    func_0039B460(a1, ((V0C0 *)a0)->f());
    return 1;
}

int func_0005D40C(void *a0, void *a1) {
    func_00402A98(a0, a1, 0);
    put(a1, AT(float, a0, 0x1C));
    put(a1, (AT(s8, a0, 0x24) & 1) != 0);
    put(a1, (AT(s8, a0, 0x24) & 0x20) != 0);
    put(a1, (AT(s8, a0, 0x24) & 0x40) != 0);
    put(a1, (AT(s8, a0, 0x24) & 0x80) != 0);
    put(a1, (AT(s8, a0, 0x25) & 2) != 0);
    put(a1, AT(float, a0, 0x28));
    put(a1, AT(float, a0, 0x2C));
    int n = AT(u16, a0, 0x6A);
    put(a1, n);
    for (int i = 0; i < n; i++) func_0039B460(a1, AT(void **, a0, 0x64)[i]);
    return 1;
}

void func_0030E9B0(void *);
void *func_00401DD8(void *);
void func_004F3318(void *, int, int, void *(*)(void *));
void func_00402474(void *, int, int);
extern int D_0063F500[];
struct Name { int w[3]; };
struct Pair { Name a, b; };
struct Two { int a, b; };
struct Bytes { s8 a, b; };
struct S9A608 {
    void *vtable; char p4[0x48]; int u4C; int p50[2]; float u58, u5C; int p60;
    Pair m64[16]; Two m1E4[16]; int x264[0]; Pair m264[16]; Two m3E4[16]; Bytes m464[16];
    int u484; int p488[8]; int u4A8, u4AC, u4B0, u4B4; int p4B8[12]; int u4E8, u4EC, u4F0;
};

void *func_0009A608(S9A608 *a0) {
    func_0030E9B0(a0);
    a0->vtable = D_0063F500;
    a0->u58 = 0;
    a0->u5C = 0;
    func_004F3318(a0->m64, 32, 12, func_00401DD8);
    func_004F3318(a0->m264, 32, 12, func_00401DD8);
    a0->u4A8 = 0;
    a0->u4AC = 0;
    a0->u4B0 = 0;
    a0->u4B4 = 0;
    a0->u4C = 0;
    a0->u4F0 = 0;
    a0->u4E8 = 0;
    for (int i = 0; i < 16; i++) {
        func_00402474(&a0->m64[i].a, 0, -1);
        func_00402474(&a0->m64[i].b, 0, -1);
        a0->m1E4[i].a = 0;
        a0->m1E4[i].b = 0;
        func_00402474(&a0->m264[i].a, 0, -1);
        func_00402474(&a0->m264[i].b, 0, -1);
        a0->m3E4[i].a = -1;
        a0->m3E4[i].b = -1;
        a0->m464[i].a = 0;
        a0->m464[i].b = 0;
    }
    a0->u484 = 0;
    return a0;
}

void func_002EF250(void *);
void func_002EF2E8(void *, int, int, int);
void func_002EF404(void *, int);
void func_002EF4B4(void *, int, void *, int);
int func_0040275C(void *);
int func_004044B0(void *, void *, int);
extern char D_00690D10[];
struct Path { char b[0x9C];
    Path() { func_002EF250(this); }
    Path(void *key) { func_002EF2E8(this, func_0040275C(key), 0, 0); }
    ~Path() { func_002EF404(this, 2); } };

inline bool empty(void *p) { return AT(int, p, 0x58) == 0; }
bool func_00304220(void *a0) {
    if (AT(int, a0, 0x4C) != -1) return true;
    if (empty(a0)) return false;
    if (AT(void *, a0, 0x50)) {
        Path p;
        func_002EF4B4(&p, func_0040275C(&AT(int, a0, 0x54)), AT(void *, a0, 0x50), 0);
        AT(int, a0, 0x4C) = func_004044B0(AT(void *, D_00690D10, 0x11C0), &p, 0);
    } else {
        Path p(&AT(int, a0, 0x54));
        AT(int, a0, 0x4C) = func_004044B0(AT(void *, D_00690D10, 0x11C0), &p, 0);
    }
    return AT(int, a0, 0x4C) != -1;
}

int func_0031C2E8(void *, void *, void *);
void func_0012E044(void *, void *, bool);
inline bool either(int s) { return s == 3 || s == 2; }
inline bool idle(void *p) { return AT(int, p, 0x3D4) == 0x2C; }
struct Time { float t; Time(float f) : t(f) {} };
void func_0031A248(void *, Time, int);


void func_002222E4(void *a0, void *a1, bool a2) {
    int s = ((V268 *)a0)->f();
    if (either(s) && func_0031C2E8(a0, AT(void *, a1, 12), AT(void *, a1, 8)) && idle(a0)
        && (int)AT(float, a0, 0x1C) <= 0 && ((V328 *)a0)->f()) {
        ((V330 *)a0)->f(0);
        func_0031A248(a0, Time(0), 1);
    }
    AT(s8, a1, 0x1C) |= 0x10;
    AT(s8, a1, 0x1C) |= 8;
    AT(s8, a1, 0x1C) |= 0x20;
    AT(s8, a1, 0x1C) |= 0x40;
    func_0012E044(a0, a1, a2);
}

struct Request { int head[2]; void *part[9]; char rest[0x2C]; };
void func_00485CF8(Request *);
void func_00485E3C(Request *, int);
void func_004989C8(void *, Request *, void *);
extern int D_0066AB9C[], D_0066AF5C[], D_0066AFD4[], D_0066B014[], D_0066B0A4[], D_0066B14C[], D_0066B184[],
    D_0066B1A4[], D_0066B1CC[];
extern void *D_00634DD0, *D_006349FC;
inline void parts(Request *r) {
    r->part[0] = D_0066AB9C; r->part[1] = D_0066AF5C; r->part[2] = D_0066AFD4; r->part[3] = D_0066B014;
    r->part[4] = D_0066B0A4; r->part[5] = D_0066B14C; r->part[6] = D_0066B184; r->part[7] = D_0066B1A4;
    r->part[8] = D_0066B1CC;
}
void func_002494E8();

void func_000B5598(void *a0, s16 *a1) {
    int n = *a1;
    if (n > 0 || AT(u8, D_00634DD0, 0x15)) {
        if (n < 0) {
            AT(u8, D_00634DD0, 0x16) = 1;
            func_002494E8();
        }
        AT(int, a0, 0x74) = 0;
    } else {
        Request r;
        func_00485CF8(&r);
        parts(&r);
        func_004989C8(D_006349FC, &r, (char *)a0 + 0x4C);
        parts(&r);
        func_00485E3C(&r, 0);
    }
}
}

// Two functions that pass arguments on the stack. Float arguments that are only passed on
// leave no instruction, but they do count towards the argument area.
VCLASS(V030, 0, 0x30, void f(int, int, int, int, int, int, int, float, float, float, float, float, float, float, float,
                             int, int, int, int));

extern "C" {
void func_0024D624(void *a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float f0, float f1, float f2, float f3,
                float f4, float f5, float f6, float f7, int s0, int s1, int s2) {
    ((V030 *)a0)->f(a1, a2, a3, a4, a5, a6, a7, f0, f1, f2, f3, f4, f5, f6, f7, s0, s1, s2, 1);
}

void func_00413B7C(int, int, int, int, int *, float *, float *, int, float, float, u8, u8, u8, u8);
void func_00413C48(int a0, int a1, int a2, int a3, int a4, u8 a5, u8 a6, u8 a7, float f0, float f1, u8 s0) {
    int color = a4;
    float from = 0.0f, to = 1.0f;
    func_00413B7C(a0, a1, a2, a3, &color, &from, &to, 1, f0, f1, a5, a6, a7, s0);
}
}
