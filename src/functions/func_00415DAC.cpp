/* Find an entry by its id and count one more user of it. Names are ours. */
struct Entry { char unk0[0x24]; int count; char unk28[4]; };

extern "C" {
extern Entry D_006DA968[];
int func_fail_00415CB4(int id);     /* index or -1; for the name see tools/cold.py */

Entry *func_00415DAC(int, int, int id) {
    Entry *result = 0;
    int i = func_fail_00415CB4(id);
    if (i != -1) {
        result = &D_006DA968[i];
        result->count++;
    }
    return result;
}
}
