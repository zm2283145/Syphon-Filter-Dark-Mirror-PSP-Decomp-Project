// Second probe set. All 35 functions make calls. 26 were drawn at random (seed 100) from
// the 2,125 SNC functions of 0x28-0x58 bytes that make a call, keep saves at sp+16 or
// above, and use no VFPU; nine more came from an earlier random sample. They were chosen
// and written before any change to the compiler was tried, to test such a change fairly.
// See probes.cpp for what a probe is.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

template <class T, int N> struct Field { char pad[N]; T v; };
template <class T> struct Field<T, 0> { T v; };
#define AT(type, p, off) (((Field<type, off> *)(p))->v)

// A class whose vtable entry at byte offset `Off` has the wanted signature. The vtable
// pointer follows `Pad` bytes of members.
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

VCLASS(V180794, 0x10, 0x2D8, void f(int));
VCLASS(V0F5E40, 0, 0x48, void f(int, int));
VCLASS(V091F68, 0, 0x118, void f(float));
VCLASS(V068EB8, 0x10, 0x2C8, void f());
VCLASS(V3F045C, 0x224, 0x60, void f(int));
VCLASS(V0712D4, 0x30, 0xE8, void f(int, int));
VCLASS(V18920C, 0xC, 0x20, void f());
VCLASS(V180824, 0x10, 0x2E8, void f());
VCLASS(V2FCE78, 0x10, 0x90, void f());
VCLASS(V150D9C, 0x10, 0x3A0, void f(int, float, int));
VCLASS(V26EB08, 0, 0xE8, void f(float));
struct V4C9C6C { virtual ~V4C9C6C(); };
VCLASS(V2FD6D4, 0x10, 0xF8, void f(int, int, int, int));

extern "C" {
V180794 *func_0017FE80(int);
int p_00180794(int *a) { int r = 0; func_0017FE80(a[0])->f(1); return r; }

void func_0039B384(void *, int);
int p_001AF9AC(int *a, void *s) { func_0039B384(s, a[0]); func_0039B384(s, a[2]); func_0039B384(s, a[3]); return 1; }

void func_00173654(void);
int func_003A5FBC(void (*)(void), int *, char *);
extern char D_005C6078[];
extern int D_006B0554, D_00605BF8;
extern char *D_006B0558;
void p_001736CC(void) { D_00605BF8 = func_003A5FBC(func_00173654, &D_006B0554, D_005C6078); D_006B0558 = D_005C6078; }

void func_0012CAD0(int *);
void func_00343858(int);
void p_0014E2EC(int *a) { func_0012CAD0(a); if (a[0x134]) func_00343858(a[0x134]); }

void p_000F5E40(char *s, int x, int y) { V0F5E40 *o = AT(V0F5E40 *, s, 0xD8); if (o) o->f(x, y); }

void func_002391F8(int, int, int, int, int, int);
int p_002382C8(int *a) { int r = 0; func_002391F8(a[0], a[1], a[2], a[3], a[4], 0); return r; }

char *func_004FF5B0(char *, const char *, u32);
void p_003F3AF8(char *s, const char *n) {
    func_004FF5B0(s + 0x22C, n, 0xFF);
    AT(char, s, 0x32B) = 0;
    AT(int, s, 0x32C) = 0;
    AT(int, s, 0x228) = 0;
}

int func_002FD80C(int);
void func_00077950(int);
int p_00076E78(int *a) { int r = 0; func_00077950(func_002FD80C(a[0])); return r; }

void func_00400220(char *, char *, float);
void p_00400770(char *s, float t) {
    AT(float, s, 0x10) += t;
    func_00400220(s, s, t);
    if (AT(int, s, 8) == 0) AT(u8, s, 0xC) = 1;
}

extern char D_006C13E0[];
void p_00231EF0(const char *n) { func_004FF5B0(D_006C13E0, n, 8); }

extern const char D_005DA714[];
void func_004FCA20(char *, const char *, int);
void p_0028FCC4(int *a, char *out) { func_004FCA20(out, D_005DA714, a[4]); }

void func_0030F558(void *);
void p_00091F68(V091F68 *o, float t) { func_0030F558(o); o->f(t); }

void func_000E1178(void *);
void func_000E1340(void *);
void p_000E1C74(void *o) { func_0030F558(o); func_000E1178(o); func_000E1340(o); }

extern int D_00636B2C;
void func_002377E4(int, int, int, int, int);
void p_002394F0(int a) { func_002377E4(D_00636B2C, 2, a, 0, 0); }

char *func_00110E10(int);
extern u8 D_006165DC;
void p_00207108(char *s, int v) {
    if (AT(char *, s, 0x224) == 0) AT(char *, s, 0x224) = func_00110E10(v);
    if (AT(char *, s, 0x224) && D_006165DC == 0) AT(u8, AT(char *, s, 0x224), 0x10) = 0;
}

int func_003DB22C(char *);
int p_003DB358(char *s) { int i = func_003DB22C(s); int *t = AT(int *, s, 0x20); int v = t[i]; if (v == 0) v = t[0]; return v; }

extern char *D_00635AA8;
void func_0009CB08(int, int);
void p_0009A554(int a) { if (D_00635AA8) func_0009CB08(AT(int, D_00635AA8, 0x120), a); }

V068EB8 *func_000689F4(int);
int p_00068EB8(int *a) { int r = 0; func_000689F4(a[0])->f(); return r; }

void p_003F045C(int *a, V3F045C *o) { if (a[0]) o->f(a[0]); a[0] = 0; a[1] = 0; }

void func_00178E1C(void);
int func_0044C3F4(int *, int, void (*)(void));
extern int D_006B05B4;
bool p_00178DD8(void) { bool r = false; if (func_0044C3F4(&D_006B05B4, 2, func_00178E1C) == 0) r = true; return r; }

char *func_003E0C3C(int);
u8 p_003E0A1C(int a) { char *o = func_003E0C3C(a); u8 r = 0; if (o) r = AT(u8, o, 0x29); return r; }

void func_0044690C(char *);
void p_004468C8(char *s) { for (int i = 0; i < 4; i++) func_0044690C(s + 0x5C + i * 0x34); }

int func_0003B4FC(int);
void func_0003AE1C(int, int, int);
int p_0003BBAC(int *a) { int r = 0; func_0003AE1C(func_0003B4FC(a[0]), a[1], a[2]); return r; }

int func_00151C30(int);
void func_0014EBBC(int, int);
int p_0015449C(int *a) { int r = 0; func_0014EBBC(func_00151C30(a[0]), 28); return r; }

void func_001029CC(int *);
extern int D_00645EB4;
int *p_00103614(int *a) {
    func_001029CC(a);
    a[1] = (int)&D_00645EB4;
    a[16] = 0; a[19] = 0; a[17] = 0; a[18] = 0; a[20] = 0;
    AT(u8, a, 0x54) = 0;
    AT(float, a, 0x58) = 0.0f;
    return a;
}

int func_000ED8B8(int);
void func_000ED4DC(int);
int p_000EF024(int *a) { int r = 0; func_000ED4DC(func_000ED8B8(a[0])); return r; }

extern V0712D4 *D_00634DCC;
void p_000712D4(int a, int b) { D_00634DCC->f(a, b); }

void p_0018920C(V18920C *o, float t) {
    float v = AT(float, o, 4) + t;
    AT(float, o, 0x1C) = v;
    if (v >= AT(float, o, 0x10)) o->f();
    AT(float, o, 4) = v;
}

int p_00180824(int *a) { int r = 0; ((V180824 *)func_0017FE80(a[0]))->f(); return r; }

void p_002FCE78(char *s) {
    AT(char, s, 0x24) &= ~2;
    if (AT(V2FCE78 *, s, 0x40)) AT(V2FCE78 *, s, 0x40)->f();
}

V150D9C *func_0014E52C(void);
void p_00150D9C(int unused, int a, float t, int b) { func_0014E52C()->f(a, t, b); }

extern V4C9C6C *D_00631CC0;
void p_004C9C6C(void) { if (D_00631CC0) { delete D_00631CC0; D_00631CC0 = 0; } }

typedef void (*Fn)(int, int);
int func_0043F6C4(void);
extern int D_00617D18;
extern Fn *D_00618204;
int p_0043F7C0(void) {
    D_00617D18 = 0;
    int r = func_0043F6C4();
    if (r && D_00618204 && *D_00618204) (*D_00618204)(r, 1);
    return r;
}

char *func_0026D980(int);
int p_0026EB08(int *a) {
    int r = 0;
    V26EB08 *o = AT(V26EB08 *, func_0026D980(a[0]), 0x44);
    float t = AT(float, a, 4);
    if (o) o->f(t);
    return r;
}

void p_002FD6D4(char *s, float *m) {
    V2FD6D4 *o = AT(V2FD6D4 *, s, 0x40);
    if (o) o->f((int)m[0], AT(int, m, 4), AT(int, m, 8), AT(int, m, 12));
}
}
