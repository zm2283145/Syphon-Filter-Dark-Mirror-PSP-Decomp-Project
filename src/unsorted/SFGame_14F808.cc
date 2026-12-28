/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R14E52C_204 { PAD(0, 0xC); void *unkC; };
struct R14E52C_data { PAD(0, 0x10); };
struct R14E52C_table1 : Virtuals<R14E52C_data, 24> { virtual void v25(); };
struct R14E52C_table2 : Virtuals<R14E52C_table1, 16> { virtual void v42(s32); };
struct R14E52C_table3 : Virtuals<R14E52C_table2, 15> { virtual void v58(s32, s32); };
struct R14E52C_table4 : Virtuals<R14E52C_table3, 18> {
    virtual void v77(s32);
    virtual void v78();
    virtual void v79();
    virtual void v80(s32, s32);
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84(s32, s32, s32, f32);
    virtual void v85();
    virtual void v86(s32);
    virtual void v87(s32);
    virtual void v88(s32);
    virtual void v89();
    virtual void v90(f32);
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95(s32, s32);
    virtual void v96();
    virtual void v97(s32);
    virtual void v98();
    virtual void v99(s32);
    virtual void v100();
    virtual void v101(s32);
    virtual void v102();
    virtual void v103();
    virtual void v104(s32);
    virtual void v105(s32);
    virtual void v106();
    virtual void v107();
    virtual void v108(s32);
    virtual void v109();
    virtual void v110(f32);
    virtual void v111(f32);
    virtual s32 v112(s32);
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118(f32, f32, f32, f32);
    virtual void v119();
    virtual void v120();
    virtual void v121(s32, s32, f32);
    virtual void v122(f32);
    virtual void v123();
    virtual void v124();
    virtual void v125(s32);
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130(s32);
    virtual void v131(s32, s32);
    virtual void v132(f32);
    virtual void v133(f32);
    virtual void v134();
    virtual void v135(s32);
    virtual void v136();
    virtual void v137(s32, s32);
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143(s32);
    virtual void v144();
    virtual void v145();
    virtual void v146(s32);
    virtual void v147(s32);
    virtual void v148(s32);
    virtual void v149();
    virtual void v150(s32);
    virtual void v151(s32);
    virtual void v152();
};
struct R14E52C_table5 : Virtuals<R14E52C_table4, 8> {
    virtual void v161(f32);
    virtual void v162();
    virtual void v163();
    virtual void v164();
};
struct R14E52C : R14E52C_table5 {
    PAD(0x14, 0xDC);
    s32 unkDC;
    PAD(0xE0, 0x204);
    R14E52C_204 *unk204;
    PAD(0x208, 0x310);
    void *unk310;
};
struct R1B0AD0 {
    PAD(0, 0x44);
    s8 unk44;
    PAD(0x45, 0x54);
    s32 unk54;
    s32 unk58;
    f32 unk5C;
    PAD(0x60, 0x64);
    f32 unk64;
};
struct R18D334_4D0 { PAD(0, 0x500); s8 unk500; };
struct R18D334 { PAD(0, 0x4D0); R18D334_4D0 *unk4D0; };
struct R200D54_4D0 { PAD(0, 0x500); s8 unk500; };
struct R200D54 { PAD(0, 0x4D0); R200D54_4D0 *unk4D0; };
struct G690900 { PAD(0, 0xFC); void *unkFC; };

extern G690900 D_00690900;
void func_00004470(void *, f32);
R14E52C *func_0014E52C(void *);
R18D334 *func_0018D334(void *);
void func_001941FC(void *, s32);
void func_00194938(void *, void *);
void func_00194FB8(void *, void *, s32, s32);
s32 func_00195174(void *, void *);
R1B0AD0 *func_001B0AD0(void *, s32, s32);
s32 func_001CD524(void *);
s32 func_001CD564(void *, void *);
R200D54 *func_00200D54(void *);
void func_002FF920(void *, f32);

void func_0014F808(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    R1B0AD0 *value2 = func_001B0AD0(value->unk204->unkC, 1, -1);
    if (value2) {
        value2->unk54 = arg1;
    }
}

void func_0014F84C(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    R1B0AD0 *value2 = func_001B0AD0(value->unk204->unkC, 1, -1);
    if (value2) {
        value2->unk58 = arg1;
    }
}

void func_0014F890(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    R1B0AD0 *value2 = func_001B0AD0(value->unk204->unkC, 1, -1);
    if (value2) {
        value2->unk5C = f0 * 0.5f * 0.017453292f;
    }
}

void func_0014F934(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    R1B0AD0 *value2 = func_001B0AD0(value->unk204->unkC, 1, -1);
    if (value2) {
        value2->unk64 = f0;
    }
}

void func_0014F978(void *self, u8 arg1) {
    R14E52C *value = func_0014E52C(self);
    R1B0AD0 *value2 = func_001B0AD0(value->unk204->unkC, 1, -1);
    if (value2) {
        value2->unk44 = arg1;
    }
}

void func_00150248(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v58(arg1, 100);
}

void func_0015028C(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v77(arg1);
}

void func_001502F0(void *self, s32 arg1, u8 arg2) {
    R14E52C *value = func_0014E52C(self);
    value->v80(arg1, arg2);
}

void func_00150340(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v81();
}

void func_00150374(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v82();
}

void func_001503A8(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v83();
}

void func_001503DC(void *self, s32 arg1, s32 arg2, s32 arg3, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v84(arg1, arg2, arg3, f0);
}

void func_0015044C(void *self, s32 arg1, s32 arg2, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v84(0, arg1, arg2, f0);
}

void func_001504B0(void *self, s32 arg1, s32 arg2, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v84(2, arg1, arg2, f0);
}

void func_00150514(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v86(arg1);
}

void func_00150554(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v87(arg1);
}

void func_00150594(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v88(arg1);
}

void func_001505D4(void *self, void *arg1) {
    func_00194938(func_0014E52C(self), arg1);
}

void func_00150604(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v92();
}

void func_00150678(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v90(f0);
}

void func_001506B8(void *self, s32 arg1, s32 arg2) {
    R14E52C *value = func_0014E52C(self);
    value->v95(arg1, arg2);
}

void func_00150758(void *self) {
    if (func_0014E52C(self)->unkDC == 100) {
        R14E52C *value = func_0014E52C(self);
        value->v97(100);
    }
}

void func_001507B0(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v99(arg1);
}

void func_001507F0(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v100();
}

void func_00150884(void *self, u8 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v101(arg1);
}

void func_001508C4(void *self, s32 arg1, s32 arg2) {
    void *value = (void *)arg1;
    if (!arg1) {
        value = self;
    }
    func_00194FB8(func_0014E52C(self), value, arg2, -1);
}

void func_00150914(void *self, u8 arg1) {
    R14E52C *value = func_0014E52C(self);
    R18D334 *value2 = func_0018D334(value);
    if (value2 && value2->unk4D0) {
        value2->unk4D0->unk500 = arg1;
    }
    R200D54 *value3 = func_00200D54(D_00690900.unkFC);
    if (value3 && value3->unk4D0) {
        value3->unk4D0->unk500 = arg1;
    }
}

void func_00150988(void *self, u8 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v104(arg1);
}

void func_001509C8(void *self, u8 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v105(arg1);
}

void func_00150A08(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v108(arg1);
}

void func_00150A48(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v110(f0);
}

void func_00150A88(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v111(f0);
}

s32 func_00150AC8(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    return value->v112(arg1);
}

s32 func_00150B08(void *self, void *arg1) {
    R14E52C *value = func_0014E52C(self);
    return func_00195174(value, arg1);
}

void func_00150B38(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v113();
}

s32 func_00150B6C(void *self) {
    s32 value = 0;
    if (func_0014E52C(self)->unk310) {
        R14E52C *value2 = func_0014E52C(self);
        value = func_001CD524(value2->unk310);
    }
    return value;
}

void func_00150BC0(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v114();
}

void func_00150BF4(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v115();
}

s32 func_00150C28(void *self, void *arg1) {
    s32 value = 0;
    if (func_0014E52C(self)->unk310) {
        R14E52C *value2 = func_0014E52C(self);
        value = func_001CD564(value2->unk310, arg1);
    }
    return value;
}

void func_00150D14(void *self, s32 arg1) {
    if (!arg1) {
        func_001941FC(func_0014E52C(self), -1);
    } else {
        if (arg1 == 1) {
            func_001941FC(func_0014E52C(self), 0);
        }
    }
}

void func_00150D6C(void *self, s32 arg1) {
    func_001941FC(func_0014E52C(self), arg1);
}

void func_00150DFC(void *self, f32 f0, f32 f1, f32 f2, f32 f3) {
    R14E52C *value = func_0014E52C(self);
    value->v118(f0, f1, f2, f3);
}

void func_00150E6C(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v119();
}

void func_00150EA0(void *self, s32 arg1, u8 arg2, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v121(arg1, arg2, f0);
}

void func_00150F00(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v122(f0);
}

void func_00150F40(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v130(arg1);
}

void func_00150F80(void *self, s32 arg1, s32 arg2) {
    R14E52C *value = func_0014E52C(self);
    value->v131(arg1, arg2);
}

void func_00150FD0(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v132(f0);
}

void func_00151010(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v133(f0);
}

void func_00151050(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v134();
}

void func_00151084(void *self, u8 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v135(arg1);
}

void func_001510C4(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v143(arg1);
}

void func_00151104(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v146(arg1);
}

void func_00151144(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v146(0);
}

void func_0015117C(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v147(arg1);
}

void func_001511BC(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v147(0);
}

void func_001511F4(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v148(arg1);
}

void func_00151234(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v149();
}

void func_00151268(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v150(arg1);
}

void func_001512A8(void *self, u8 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v151(arg1);
}

void func_001512E8(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v124();
}

void func_0015131C(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v125(arg1);
}

void func_0015135C(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v126();
}

void func_00151390(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v127();
}

void func_001513C4(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v152();
}

void func_00151488(void *self, u8 arg1) {
    R14E52C *value2 = func_0014E52C(self);
    f32 value;
    if (arg1) {
        value = -1.0f;
    } else {
        value = 0.0f;
    }
    func_002FF920(value2, value);
}

void func_001514F8(void *self, f32 f0) {
    func_00004470(func_0014E52C(self), f0);
}

void func_00151528(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v25();
}

void func_0015155C(void *self, s32 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v42(arg1);
}

void func_0015159C(void *self, f32 f0) {
    R14E52C *value = func_0014E52C(self);
    value->v161(f0);
}

void func_001515DC(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v162();
}

void func_00151610(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v163();
}

void func_00151644(void *self) {
    R14E52C *value = func_0014E52C(self);
    value->v164();
}

void func_00151678(void *self, u8 arg1) {
    R14E52C *value = func_0014E52C(self);
    value->v137(arg1, 1);
}

}
