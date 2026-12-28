// The name of a called function changes the code (docs/compiler.md). SNC treats a call as rare
// when the name contains a word such as "fail" or "alloc", and keeps values on the stack around it.
// With func_00415CB4 in place of func_fail_00415CB4 this function does not match.
struct Entry { char unk0[0x24]; int count; char unk28[4]; };

extern "C" {
extern Entry D_006DA968[];
int func_fail_00415CB4(int);

Entry *p_00415DAC(int, int, int id) {
    Entry *result = 0;
    int i = func_fail_00415CB4(id);
    if (i != -1) {
        result = &D_006DA968[i];
        result->count++;
    }
    return result;
}
}
