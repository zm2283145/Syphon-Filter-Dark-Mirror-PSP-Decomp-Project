// A second difference between Dark Mirror's SNC and 1.2.7503.0 (docs/compiler.md). Retail keeps
// the zero of `result` on the stack across the call. 1.2.7503.0 and the adjusted copy use a saved
// register. This probe is expected to FAIL; it is here so that a candidate build can be tested.
struct Entry { char unk0[0x24]; int count; char unk28[0x8C]; };

extern "C" {
extern Entry D_006DA968[];
int func_00415CB4(int);

Entry *p_00415DAC(int, int, int id) {
    Entry *result = 0;
    int i = func_00415CB4(id);
    if (i != -1) {
        result = &D_006DA968[i];
        result->count++;
    }
    return result;
}
}
