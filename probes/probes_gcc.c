/* Probes for the libraries in the retail program that were built with GCC.
   See probes.cpp for what a probe is. */
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct { int v[6]; } S6;
int *p_004608F8(int *out, int a, int b, int c, int d, int e, int f) {
    out[0] = a; out[1] = b; out[2] = c; out[3] = d; out[4] = e; out[5] = f;
    return out;
}

int p_004AEEF0(int *a, int n, int v) {
    int i, r = 0;
    for (i = 0; i < n; i++) if (*a++ == v) { r = 1; break; }
    return r;
}

extern int func_004578F8(void);
int p_0047B3FC(int n) { int r; do { r = func_004578F8(); } while ((unsigned)r % (unsigned)n == 0); return r; }

extern int func_005AB504(void);
extern int func_0045C938(void);
int p_0045CB40(void) { int r = 0; if (func_005AB504() == 0) r = func_0045C938(); return r; }

int p_004575BC(u8 *p, u16 *out) {
    int r = 2;
    if (p && out) { r = 0; *out = p[0]; *out |= p[1] << 8; }
    return r;
}

int p_00461C44(int c) {
    int r = 12;
    switch (c) {
    case 0: r = 0; break;
    case 1: case 2: case 3: r = 1; break;
    case 4: r = -1; break;
    }
    return r;
}

void p_004B3324(float *in, int n, float *out, float k) { while (n-- > 0) *out++ = *in++ * k; }

extern int D_0068D854[];
extern void func_0047B8D4(int);
extern void func_004FF18C(void *, int, int);
int p_0047FA18(void) { func_0047B8D4(D_0068D854[0]); func_004FF18C(D_0068D854, 0, 0x108); return 0; }
