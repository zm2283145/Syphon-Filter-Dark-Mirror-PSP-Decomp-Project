// Compiler probes. Each p_XXXXXXXX is a candidate source for the retail function at
// that .text address; tools/probe.py compiles this file and compares the bytes.
// Names and types are guesses made only to test the compiler. They are not matches
// until tools/probe.py says so, and the originals were C++ member functions.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

template <class T, int N> struct Field { char pad[N]; T v; };
template <class T> struct Field<T, 0> { T v; };
#define AT(type, p, off) (((Field<type, off> *)(p))->v)

struct VEnt { short delta, index; void (*fn)(...); };
template <int N> struct Pad { char pad[N]; };

extern "C" {

extern char *D_006166C0;
void p_00000000(char *s) { *D_006166C0++ = (char)AT(u8, s, 0x24); }

int func_002FD80C(int);
void func_0000010C(int, int);
int p_00000088(int *a) { int r = 0; func_0000010C(func_002FD80C(a[0]), 1); return r; }
int p_000000C0(int *a) { int r = 0; func_0000010C(func_002FD80C(a[0]), (u8)(a[1] != 0)); return r; }

int func_0017B35C(char *);
int p_00000368(char *s) {
    if (AT(u8, s, 0x31) == 1) return (int)s;
    if (AT(u8, s, 0x31) == 15) return AT(int, s, 0x44);
    if (AT(u8, s, 0x31) == 16) return func_0017B35C(s);
    return 0;
}

void func_0000E148(void);
int p_00014638(void) { int r = 0; func_0000E148(); return r; }

int func_004083C8(void);
void p_00027B24(int *a) { a[12] = func_004083C8() + 1000; }

int func_0037DF14(int, int *);
int p_0037931C(int *a) { return func_0037DF14(a[2], a); }

void func_00397FF8(void *);
void func_00398008(void *);
int p_00398FD0(void *a) { int r = 0; func_00397FF8(a); func_00398008(a); return r; }

int func_0023D9A8(void *, int, int *);
void p_0023DE4C(char *s, int v) { if (func_0023D9A8(s, AT(u16, s, 0x356), &v) >= 0) AT(int, s, 0x358) = v; }

int p_0040126C(u32 *a, u32 v) {
    if (v > a[3]) { a[0] = 3; return 0; }
    a[4] = v;
    if (v == a[3]) { a[0] = 1; return 1; }
    a[0] = 0;
    return 1;
}

void func_004C1964(char *);
void p_004C1D48(char *s) { for (int i = 0; i < 5; i++) func_004C1964(s + i * 0x161); }

int *p_0039BEDC(int *a, int b, int *c) {
    extern int D_0065D10C;
    a[8] = (int)&D_0065D10C;
    a[0] = b;
    a[4] = c[1];
    a[6] = 0x80;
    a[7] = 5;
    a[2] = (u32)(c[0] & ~3) >> 2;
    a[5] = c[0] & 3;
    a[1] = 0xEDADAAFA;
    return a;
}

char *p_004DD080(char *d, const char *s, u32 n) {
    u32 i;
    for (i = 0; i < n; i++) {
        if (s[i] == 0) { d[i] = 0; return d; }
        d[i] = s[i];
    }
    d[i - 1] = 0;
    return d;
}

void p_0015EC00(char *s, int v, float f, bool b) {
    AT(int, s, 0x6C) = v;
    if (f > AT(float, s, 0x70)) AT(float, s, 0x70) = f;
    AT(u8, s, 0x2A) = b;
}

extern int *D_0063566C;
int p_00281C00(int *a, int i) {
    if (i >= 0 && i != 0x18) {
        int *e = (int *)((Field<int[24], 4> *)a)->v[i];
        if (e) return (*e - D_0063566C[1]) / 0x19C;
    }
    return -1;
}

void func_0018D93C(char *, int, int);
void p_00191CE8(char *s, float f) {
    if (AT(float, s, 0x1A0) > 0.0f) {
        AT(float, s, 0x1A0) = AT(float, s, 0x1A0) - f;
        if (AT(float, s, 0x1A0) <= 0.0f && (AT(int, s, 0x19C) & 8)) func_0018D93C(s, 0x13, 100);
    }
}

void p_00140690(char *s) {
    int v = AT(int, s, 0xC);
    if (v != -1 && v != 10) { AT(int, s, 0xC) = 10; AT(float, s, 0x64) = 0.0f; }
}

float func_003E5624(float *);
bool p_003E5654(float *a) { bool r = false; if (func_003E5624(a) < (a[0] - a[1]) * 0.5f) r = true; return r; }

int func_004C017C(int *);
int p_004C0154(int *a) { return func_004C017C(a) / 1000; }

extern int D_0069CE7C;
extern float D_0067F5B0;
extern char D_006B0608[];
void p_0018D97C(void) {
    D_0069CE7C = 4;
    D_0067F5B0 = 0.1f;
    for (int i = 0; i < 16; i++) ((Field<char[0x24], 0> *)D_006B0608)[i].v[0x21] = 0;
}

void func_00379518(int, float);
void p_000C2F04(char *s, float f) {
    for (u32 i = 0; i < 12; i++) if (((Field<int[12], 0x20C> *)s)->v[i]) func_00379518(((Field<int[12], 0x20C> *)s)->v[i], f);
}

int p_00283660(int *a, int v) {
    for (int i = 0; i < 0x18; i++) {
        if (((Field<int[24], 4> *)a)->v[i] && (*(int *)((Field<int[24], 4> *)a)->v[i] - D_0063566C[1]) / 0x19C == v) return i;
    }
    return 0x17;
}

bool p_00432BFC(char *s) {
    if (AT(int, s, 0x90) == 0) return AT(float, s, 0x64) > 0.0f;
    return AT(bool, s, 0x190);
}

int p_0027FA7C(char *s) {
    switch (AT(int, s, 0xA4)) {
    case 0: case 1: case 3: case 7: case 8: case 9: return 1;
    case 2: case 4: case 5: case 6: return 0;
    }
    return 0;
}

void *func_0014E52C(void);
void func_000663E4(void *, float);
extern char D_00690900[];
void p_001513F8(float f) { f *= AT(float, D_00690900, 0x3E4); func_000663E4(func_0014E52C(), f); }

char *func_001B0AD0(int, int, int);
void p_0014F8F0(float f) {
    char *e = func_001B0AD0(AT(int, AT(char *, func_0014E52C(), 0x204), 0xC), 1, -1);
    if (e) AT(float, e, 0x60) = f;
}
}

// Virtual calls. A vtable entry is 8 bytes: this-adjustment, then function pointer.
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct ClsA {  // vtable pointer at 0x10
    char pad[0x10];
    V16(a) V4(b) virtual void b40(); virtual void b41(); virtual void b42();
};
struct ClsB { int x; float t; ClsB(); virtual void v0(); };

extern "C" void p_002F815C(ClsA *o) { AT(float, o, 0x4C) = 0.0f; o->b42(); o->b41(); }
