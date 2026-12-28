/* Drafted by tools/draft.py. The file name SFGame/MachineState.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R3A1B7C { PAD(0, 0x14); s32 unk14; };

extern char D_00649174[];
extern char D_006491A4[];
extern char D_006491D4[];
extern char D_00649204[];
extern char D_00649234[];
extern char D_00649264[];
extern char D_00649294[];
extern char D_006492C4[];
extern char D_006492F4[];
extern char D_00649324[];
extern char D_00649354[];
extern char D_00649384[];
extern char D_006493B4[];
extern char D_00649414[];
extern char D_006494A4[];
extern char D_006494D4[];
extern char D_00649504[];
extern char D_00649534[];
extern char D_00649594[];
extern char D_006495F4[];
extern char D_00649654[];
extern char D_00690900[];
void func_00049228(void *, s32);
struct S16B49C;
void func_0016B49C(S16B49C *self, s32 arg1);
s32 func_002ECA48(void);
s32 func_002ECA64(void);
void *func_003A1540(void);
void *func_003A154C(void);
R3A1B7C *func_003A1B7C(void *, s32);
void func_003A2098(void *);
void func_004F18F0(void *);

struct S16B49C { PAD(0, 4); void *unk4; };
void func_0016B49C(S16B49C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649174;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0016BEDC(void) {
    if (func_002ECA48()) {
        func_003A2098(func_003A154C());
    }
}

void func_0016C500(void) {
    void *value = func_003A1540();
    s32 value2 = func_002ECA64();
    R3A1B7C *value3 = func_003A1B7C(value, value2);
    if (value3 && value3->unk14 >= 2) {
        func_00049228(D_00690900, 0xE);
    }
}

struct S537928 { PAD(0, 4); void *unk4; };
void func_00537928(S537928 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006491A4;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53798C { PAD(0, 4); void *unk4; };
void func_0053798C(S53798C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006491D4;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5379F0 { PAD(0, 4); void *unk4; };
void func_005379F0(S5379F0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649204;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537A54 { PAD(0, 4); void *unk4; };
void func_00537A54(S537A54 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649234;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537AB8 { PAD(0, 4); void *unk4; };
void func_00537AB8(S537AB8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649264;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537B1C { PAD(0, 4); void *unk4; };
void func_00537B1C(S537B1C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649294;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537B98 { PAD(0, 4); void *unk4; };
void func_00537B98(S537B98 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006492C4;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537BFC { PAD(0, 4); void *unk4; };
void func_00537BFC(S537BFC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006492F4;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537C60 { PAD(0, 4); void *unk4; };
void func_00537C60(S537C60 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649324;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537CC4 { PAD(0, 4); void *unk4; };
void func_00537CC4(S537CC4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649354;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537D28 { PAD(0, 4); void *unk4; };
void func_00537D28(S537D28 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649384;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537D8C { PAD(0, 4); void *unk4; };
void func_00537D8C(S537D8C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006493B4;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537DE8 { PAD(0, 4); void *unk4; };
void func_00537DE8(S537DE8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649414;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537E4C { PAD(0, 4); void *unk4; };
void func_00537E4C(S537E4C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649414;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537EB0 { PAD(0, 4); void *unk4; };
void func_00537EB0(S537EB0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649414;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537F14 { PAD(0, 4); void *unk4; };
void func_00537F14(S537F14 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006494A4;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537F78 { PAD(0, 4); void *unk4; };
void func_00537F78(S537F78 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006494D4;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S537FDC { PAD(0, 4); void *unk4; };
void func_00537FDC(S537FDC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649504;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S538040 { PAD(0, 4); void *unk4; };
void func_00538040(S538040 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649534;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5380A4 { PAD(0, 4); void *unk4; };
void func_005380A4(S5380A4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649414;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S538108 { PAD(0, 4); void *unk4; };
void func_00538108(S538108 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649594;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53816C { PAD(0, 4); void *unk4; };
void func_0053816C(S53816C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649414;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5381D0 { PAD(0, 4); void *unk4; };
void func_005381D0(S5381D0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006495F4;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S538234 { PAD(0, 4); void *unk4; };
void func_00538234(S538234 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649414;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S538298 { PAD(0, 4); void *unk4; };
void func_00538298(S538298 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00649654;
        func_0016B49C((S16B49C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
