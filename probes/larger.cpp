// Third probe set: functions of more than 0x100 bytes, with locals, many calls or stack
// arguments. They test the adjusted compiler beyond the short functions it was developed on.
// The eight were picked out of a random sample because their meaning is clear, which
// makes them easier than average. Sources were corrected after seeing the first results. See probes.cpp for what a probe is.
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;

template <class T, int N> struct Field { char pad[N]; T v; };
template <class T> struct Field<T, 0> { T v; };
#define AT(type, p, off) (((Field<type, off> *)(p))->v)

template <int N> struct Tag {};
template <int Pad> struct Root { char pad[Pad]; virtual void r(); };
template <> struct Root<0> { virtual void r(); };
template <int Pad, int N> struct Eights : Eights<Pad, N - 1> {
    virtual void a(Tag<N>); virtual void b(Tag<N>); virtual void c(Tag<N>); virtual void d(Tag<N>);
    virtual void e(Tag<N>); virtual void g(Tag<N>); virtual void h(Tag<N>); virtual void i(Tag<N>);
};
template <int Pad> struct Eights<Pad, 0> : Root<Pad> {};
template <int Pad, int E, int N> struct Slots : Slots<Pad, E, N - 1> { virtual void s(Tag<N>); };
template <int Pad, int E> struct Slots<Pad, E, 0> : Eights<Pad, E> {};
#define VCLASS(name, pad, off, decl) \
    struct name : Slots<pad, (off / 8 - 2) / 8, (off / 8 - 2) % 8> { virtual decl; }

VCLASS(V348, 0x10, 0x348, void f());
VCLASS(V2D8, 0x10, 0x2D8, void f(int));
VCLASS(V100, 0, 0x100, void f());
VCLASS(V0C0, 0, 0xC0, void *f());
VCLASS(V268, 0x10, 0x268, int f());
VCLASS(V328, 0x10, 0x328, int f());
VCLASS(V330, 0x10, 0x330, void f(int));

extern "C" {
int func_002ECA48();
int func_002ECB30();
extern int D_0065D890[], D_00653588[], D_00678DEC[], D_006C5BAC[];
struct Msg { char base[0x18]; int size, kind; void *vtable; int a, b; float c; };
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, int);
extern void (*D_00612B78)(void *, void *, int);

struct Message { char base[0x18]; int size, kind; void *vtable;
    Message(void *what) { func_0039BD78(this, what); }
    ~Message() { vtable = D_0065D890; func_0039BDE4(this, 0); } };
struct Hurt : Message { int a, b; float c;
    Hurt(float f) : Message(D_006C5BAC) { vtable = D_00653588; a = 0; c = f; b = 0; kind = 4; size = 0x40; } };

inline void send(void *to, Message *m) { D_00612B78(m, to, 0); }

void p_00257EF0(void *a0, float a1) {
    V348 *v = AT(V348 *, a0, 0x44);
    v->f();
    ((V2D8 *)v)->f(1);
    void *q = AT(void *, a0, 0x50);
    if (q) {
        V100 *w = AT(V100 *, q, 0x44);
        if (w) w->f();
    }
    if (func_002ECA48() && func_002ECB30()) {
        Hurt m(a1);
        send(a0, &m);
    }
}

void func_0039B384(void *, int);
void func_0039B460(void *, void *);
int func_00402A98(void *, void *, int);
}
inline void put(void *s, bool b) { func_0039B384(s, (u8)b); }
inline void put(void *s, float f) { func_0039B384(s, *(int *)&f); }
inline void put(void *s, int i) { func_0039B384(s, i); }
extern "C" {

int p_00269618(void *a0, void *a1) {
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

int p_0005D40C(void *a0, void *a1) {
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

void *p_0009A608(S9A608 *a0) {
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
bool p_00304220(void *a0) {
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


void p_002222E4(void *a0, void *a1, bool a2) {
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

void func_004FF18C(void *, int, int);
void func_00401A64(void *, const char *, int);
struct Handle { u32 v; Handle() {} Handle(u32 i) : v(i) {} };
struct Bits { char pad[0x17A]; s8 b0 : 1, b1 : 1, b2 : 1, b3 : 1; };
struct S7A778 {
    char name[16]; void *owner; Handle id; int p18[2]; float x, y, z, w; int p30, u34, p38;
    Path a, b; int p174_; };

inline bool given(void *p) { return p != 0; }

void *p_0007A778(void *a0, int a1, const char *a2, int *a3, int a4, s16 a5) {
    AT(int, a0, 0x10) = 0;
    AT(u32, a0, 0x14) = 0xFFFFFFFE;
    func_002EF250(&AT(int, a0, 0x3C));
    func_002EF250(&AT(int, a0, 0xD8));
    AT(s8, a0, 0x178) = a1;
    AT(int *, a0, 0x10) = a3;
    Handle *id = &AT(Handle, a0, 0x14);
    *id = a3 ? *(Handle *)a3 : Handle(0xFFFFFFFF);
    AT(s16, a0, 0x176) = -1;
    AT(s8, a0, 0x179) = a4;
    AT(float, a0, 0x20) = 0;
    AT(float, a0, 0x24) = 0;
    AT(float, a0, 0x28) = 0;
    AT(float, a0, 0x2C) = 0;
    func_004FF18C(a0, 0, 16);
    if (a2) func_00401A64(a0, a2, 16);
    ((Bits *)a0)->b0 = 0;
    ((Bits *)a0)->b1 = 0;
    ((Bits *)a0)->b2 = given(a3);
    AT(int, a0, 0x34) = 0;
    ((Bits *)a0)->b3 = 0;
    AT(s16, a0, 0x174) = a5;
    return a0;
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

void p_000B5598(void *a0, s16 *a1) {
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

// Three functions that pass arguments on the stack. Float arguments that are only passed on
// leave no instruction, but they do count towards the argument area.
VCLASS(V030, 0, 0x30, void f(int, int, int, int, int, int, int, float, float, float, float, float, float, float, float,
                             int, int, int, int));

extern "C" {
void p_0024D624(void *a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, float f0, float f1, float f2, float f3,
                float f4, float f5, float f6, float f7, int s0, int s1, int s2) {
    ((V030 *)a0)->f(a1, a2, a3, a4, a5, a6, a7, f0, f1, f2, f3, f4, f5, f6, f7, s0, s1, s2, 1);
}

void func_00413B7C(int, int, int, int, int *, float *, float *, int, float, float, u8, u8, u8, u8);
void p_00413C48(int a0, int a1, int a2, int a3, int a4, u8 a5, u8 a6, u8 a7, float f0, float f1, u8 s0) {
    int color = a4;
    float from = 0.0f, to = 1.0f;
    func_00413B7C(a0, a1, a2, a3, &color, &from, &to, 1, f0, f1, a5, a6, a7, s0);
}

void func_00395DD0(void *, float, float, float, float, float, float, float, float, float);
void func_004F195C(void *);
void func_00576EC0(void *);
extern float D_00616E80;
extern int D_006DA630[], D_006D9F20[], D_0067EB8C[], D_00616E88[];
extern int *D_00634FF0;
struct Pool { void *vtable; int used; int pad[2]; char item[16][0x70]; };
void p_003FBA48() {
    D_00616E80 = 32.0f;
    func_00395DD0(D_006DA630, 256.0f, 0, 0, 0, 256.0f, 0, 0, 0, 256.0f);
    D_00634FF0 = D_006D9F20;
    ((Pool *)D_006D9F20)->vtable = D_0067EB8C;
    func_004F3318(((Pool *)D_006D9F20)->item, 16, 0x70, (void *(*)(void *))func_00576EC0);
    ((Pool *)D_006D9F20)->used = 0;
    func_004F195C(D_00616E88);
}
}
