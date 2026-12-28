/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R4BE8CC : Virtuals<void, 1> { virtual void v2(s32, void *); };

extern char D_005F8884[];
extern char D_005F88B8[];
extern char D_005F88C0[];
extern char D_005F90FC[];
extern char D_005F910C[];
extern char D_005F911C[];
extern char D_005F9124[];
extern char D_005F94D0[];
extern char D_005F94DC[];
extern char D_005F94E8[];
extern char D_005F94F4[];
extern char D_005F9590[];
extern char D_005F9600[];
extern char D_005F960C[];
extern s32 D_00631E30[];
extern char D_00631E40[];
extern char D_00631E58[];
extern char D_00631EC8[];
extern s32 D_00632028[];
extern s32 D_006320A0[];
extern char D_006737E0[];
extern char D_00674BD0[];
extern char D_00675398[];
extern char D_006756E0[];
extern char D_00675A98[];
extern s32 D_0068DC18;
extern char D_0068DC1C[];
extern s32 D_006E2AD0;
void *func_004B5718(void *, void *);
R4BE8CC *func_004BE8CC(void);
void func_004BE90C(void *, void *, s32);
void func_004C237C(void *, void *, void *);
void func_004C29FC(void *);
void func_004C377C(void *, void *, void *);
void func_004C38A4(void *, void *, void *);
s32 func_004C39EC(void *, void *, void *);
void func_004CF420(void *, void *, s32, void *, s32);
void func_004CF96C(void *, void *, s32, s32);
void func_004D0024(void *, void *, s32, void *);
void func_004D0338(void *, void *);
void func_004D1EA8(void *);
void func_004D271C(void *);
void func_004D9C04(void *);
void func_004DBD3C(void *, void *);
void func_004DC0B0(void *, void *);
void func_004DC620(void *);
struct S4DCAC8;
void func_004DCAC8(S4DCAC8 *self, void *arg1, s32 arg2);
void func_004DD0CC(void *, s32, void *, ...);
void func_004DD72C(s32 arg0);
void func_004DE1FC(void *);
s32 func_004DED10(void *, void *, void *, s32, s32, void *);
void func_004DEF34(void *, s32);
void func_004DFA98(void *, s32);
void func_004DFBE4(void *, void *, void *, void *);
void func_004E01F0(void *);
void func_004E022C(void *, void *, s32);
s32 func_004E032C(void *, void *);
void func_004E1258(void *, void *);
void func_004E22C8(void *, s32);
void func_004E22FC(s32, void *);
void func_004E233C(void *);
void func_004F195C(void *);
void func_004FF18C(void *, s32, s32);
s32 func_004FF30C(void *, void *);
void func_004FF340(void *, void *);
s32 func_004FF384(void *);

struct S4D1BF8 { PAD(0, 0xB0); void *unkB0; };
void func_004D1BF8(S4D1BF8 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_00674BD0;
        func_004D1EA8(self);
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S4D1EB0 { PAD(0, 0x10); s32 unk10; PAD(0x14, 0xB8); s32 unkB8; };
void func_004D1EB0(S4D1EB0 *self) {
    if (self->unk10) {
        s32 value;
        if (!self->unkB8) {
            R4BE8CC *value2 = func_004BE8CC();
            value2->v2(2, D_005F8884);
            value = !self->unkB8;
        } else {
            R4BE8CC *value3 = func_004BE8CC();
            value3->v2(3, D_005F8884);
            value = !self->unkB8;
        }
        self->unkB8 = value;
    }
}

struct S4D2190 { PAD(0, 0xB0); void *unkB0; };
void func_004D2190(S4D2190 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S4D21E8_arg3 { s32 unk0; };
s32 func_004D21E8(s32 arg0, void *arg1, void *arg2, S4D21E8_arg3 *arg3) {
    void *value = func_004B5718(arg1, arg2);
    if (value) {
        for (s32 i = 0; i < 3; i++) {
            if (!func_004FF30C(value, (void *)D_00631E30[i])) {
                arg3->unk0 = i;
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

s32 func_004D22C4(s32 arg0, void *arg1) {
    void *value = func_004B5718(arg1, D_005F88B8);
    void *value2 = func_004B5718(arg1, D_005F88C0);
    if (value && value2) {
        func_004BE90C(value, value2, 0);
    }
    return 1;
}

char *func_004D2488(void) {
    if (!D_0068DC18) {
        D_0068DC18 = 1;
        func_004D271C(D_0068DC1C);
        func_004F195C(D_00631E40);
    }
    return D_0068DC1C;
}

struct S4D2A30 { PAD(0, 0xB8); s32 unkB8; PAD(0xBC, 0x63E4); s32 unk63E4[1]; };
void func_004D2A30(S4D2A30 *self, s32 arg1) {
    if (self->unkB8 < 0x40) {
        s32 value = self->unkB8 + 1;
        self->unk63E4[self->unkB8] = arg1;
        self->unkB8 = value;
    }
}

struct S4D2A58 { PAD(0, 0xBC); s32 unkBC; PAD(0xC0, 0x64E4); s32 unk64E4[1]; };
void func_004D2A58(S4D2A58 *self, s32 arg1) {
    if (self->unkBC < 0x40) {
        s32 value = self->unkBC + 1;
        self->unk64E4[self->unkBC] = arg1;
        self->unkBC = value;
    }
}

struct S4D2A80 { PAD(0, 0xC0); s32 unkC0; PAD(0xC4, 0x65E4); s32 unk65E4[1]; };
void func_004D2A80(S4D2A80 *self, s32 arg1) {
    if (self->unkC0 < 0x40) {
        s32 value = self->unkC0 + 1;
        self->unk65E4[self->unkC0] = arg1;
        self->unkC0 = value;
    }
}

struct S4D2AA8 { PAD(0, 0x66E4); s32 unk66E4; };
void func_004D2AA8(S4D2AA8 *self, s32 arg1) {
    if (!self->unk66E4) {
        self->unk66E4 = arg1;
    }
}

struct S4D2ABC { PAD(0, 0xC4); s32 unkC4; PAD(0xC8, 0x66E8); s32 unk66E8[1]; };
void func_004D2ABC(S4D2ABC *self, s32 arg1) {
    if (self->unkC4 < 0x40) {
        s32 value = self->unkC4 + 1;
        self->unk66E8[self->unkC4] = arg1;
        self->unkC4 = value;
    }
}

struct S4D2AE4 { PAD(0, 0xC8); s32 unkC8; PAD(0xCC, 0x67E8); s32 unk67E8[1]; };
void func_004D2AE4(S4D2AE4 *self, s32 arg1) {
    if (self->unkC8 < 0x40) {
        s32 value = self->unkC8 + 1;
        self->unk67E8[self->unkC8] = arg1;
        self->unkC8 = value;
    }
}

struct S4D2B0C { PAD(0, 0xCC); s32 unkCC; PAD(0xD0, 0x68E8); s32 unk68E8[1]; };
void func_004D2B0C(S4D2B0C *self, s32 arg1) {
    if (self->unkCC < 0x40) {
        s32 value = self->unkCC + 1;
        self->unk68E8[self->unkCC] = arg1;
        self->unkCC = value;
    }
}

struct S4D2E04_464 { s32 unk0; PAD(4, 0x184); };
struct S4D2E04 { PAD(0, 0x464); S4D2E04_464 unk464[1]; };
void func_004D2E04(S4D2E04 *self) {
    for (s32 i = 0; i < 0x40; i++) {
        func_004FF18C((char *)((char *)self + 740) + i * 0x184, 0, 0x100);
        func_004FF340((char *)((char *)self + 0x3E4) + i * 0x184, D_00631E58);
        self->unk464[i].unk0 = 0;
    }
}

struct S4D8D4C { PAD(0, 0xB0); void *unkB0; };
void func_004D8D4C(S4D8D4C *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

struct S4D8D9C { PAD(0, 0xB0); void *unkB0; PAD(0xB4, 0x2B8); s32 unk2B8; };
S4D8D9C *func_004D8D9C(S4D8D9C *self, void *arg1, s32 arg2, void *arg3) {
    func_004CF420(self, arg1, arg2, arg3, 1);
    self->unkB0 = D_00675398;
    func_004D0024(self, arg1, arg2, arg3);
    self->unk2B8 = 1;
    return self;
}

struct S4D8E1C_local_0 { char unk0[1]; };
struct S4D8E1C_local { S4D8E1C_local_0 unk0; PAD(1, 0x200); };
void func_004D8E1C(void *self) {
    S4D8E1C_local local;
    func_004FF18C(&local.unk0, 0, 0x200);
    func_004FF18C(&local.unk0, 0x2A, func_004FF384((char *)self + 0xB8));
    func_004D0338(self, &local.unk0);
}

struct S4D8EEC_local_0 { char unk0[1]; };
struct S4D8EEC_local { S4D8EEC_local_0 unk0; PAD(1, 0x200); };
void func_004D8EEC(void *self, s32 arg1, s32 arg2) {
    S4D8EEC_local local;
    func_004FF18C(&local.unk0, 0, 0x200);
    func_004FF18C(&local.unk0, 0x2A, func_004FF384((char *)self + 0xB8));
    func_004CF96C(self, &local.unk0, arg1, arg2);
}

struct S4D936C_arg3 { s32 unk0; };
s32 func_004D936C(s32 arg0, void *arg1, void *arg2, S4D936C_arg3 *arg3) {
    void *value = func_004B5718(arg1, arg2);
    if (value) {
        for (s32 i = 0; i < 0x19; i++) {
            if (!func_004FF30C(value, (char *)(0 + (s32)D_00631EC8) + i * 0xE)) {
                arg3->unk0 = D_00632028[i];
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

struct S4D9824 { PAD(0, 0x10); s32 unk10; PAD(0x14, 0xB8); s32 unkB8; };
void func_004D9824(S4D9824 *self, s32 arg1) {
    if (self->unk10) {
        self->unkB8 = arg1;
    }
}

struct S4D99DC { void *unk0; PAD(4, 0xA0); void *unkA0; PAD(0xA4, 0xB0); void *unkB0; };
S4D99DC *func_004D99DC(S4D99DC *self, void *arg1, void *arg2) {
    func_004C237C(self, arg1, arg2);
    self->unkB0 = D_006756E0;
    func_004D9C04(self);
    func_004C377C(self->unk0, D_005F90FC, (char *)self + 0xB8);
    func_004C377C(self->unk0, D_005F910C, (char *)self + 0xBC);
    func_004C38A4(self->unk0, D_005F911C, (char *)self + 180);
    self->unkA0 = func_004B5718(self->unk0, D_005F9124);
    for (s32 i = 0; i < 4; i++) {
        if (!func_004C39EC(self->unk0, (void *)D_006320A0[i], (char *)((char *)self + 0xC0) + i * 4)) {
            break;
        }
    }
    return self;
}

void func_004DBCF4(void *self, void *arg1) {
    func_004DC620(self);
    func_004DBD3C(self, arg1);
    func_004DC0B0(self, arg1);
}

struct S4DCA58 { PAD(0, 0x408); s32 unk408; };
void func_004DCA58(S4DCA58 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    self->unk408 = arg1;
    func_004DCAC8((S4DCAC8 *)self, D_005F94D0, arg2);
    func_004DCAC8((S4DCAC8 *)self, D_005F94DC, arg3);
    func_004DCAC8((S4DCAC8 *)self, D_005F94E8, arg4);
}

struct S4DCAC8_local_0 { char unk0[1]; };
struct S4DCAC8_local { S4DCAC8_local_0 unk0; PAD(1, 0x20); };
struct S4DCAC8 { PAD(0, 0x408); void *unk408; };
void func_004DCAC8(S4DCAC8 *self, void *arg1, s32 arg2) {
    S4DCAC8_local local;
    func_004DD0CC(&local.unk0, 0x20, D_005F94F4, arg2);
    func_004DFBE4((char *)self + 4, arg1, &local.unk0, self->unk408);
}

s32 func_004DD1A4(s32 arg0) {
    if (arg0 >= 0x30 && arg0 < 0x3A) {
        return 1;
    }
    return 0;
}

void func_004DD72C(s32 arg0) {
    if (!D_006E2AD0 && arg0) {
        D_006E2AD0 = arg0;
    }
}

struct S4DD75C { void *unk0; };
void func_004DD75C(S4DD75C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00675A98;
        func_004E233C(self);
        func_004DFA98((char *)self + 0x86F4, 2);
        func_004DFA98((char *)self + 0x194, 2);
        func_004E22C8(self, 0);
        if (arg1 & 1) {
            func_004DE1FC(self);
        }
    }
}

struct S4DD898_local { void *unk0; s32 unk4; };
void func_004DD898(s32 arg0) {
    S4DD898_local local;
    local.unk0 = D_005F9590;
    local.unk4 = 0;
    func_004E22FC(arg0, &local.unk0);
}

struct S4DDBBC_20_data { PAD(0, 8); };
struct S4DDBBC_20 : Virtuals<S4DDBBC_20_data, 8> { virtual s32 v9(); };
struct S4DDBBC_table : Virtuals<void, 19> { virtual s32 v20(); };
struct S4DDBBC : S4DDBBC_table { PAD(4, 0x20); S4DDBBC_20 *unk20; };
void func_004DDBBC(S4DDBBC *self) {
    if (self->unk20->v9()) {
        if (self->v20()) {
            func_004DEF34(self, 7);
        } else {
            func_004DEF34(self, 10);
        }
    }
}

struct S4DDC60_local_4 { char unk0[1]; };
struct S4DDC60_local_0 { char unk0[1]; };
struct S4DDC60_local {
    S4DDC60_local_0 unk0;
    PAD(1, 4);
    S4DDC60_local_4 unk4;
    PAD(5, 0x1C04);
    s32 unk1C04;
    s32 unk1C08;
};
struct S4DDC60_20_data { PAD(0, 8); };
struct S4DDC60_20 : Virtuals<S4DDC60_20_data, 9> { virtual s32 v10(s32, s32, void *); };
struct S4DDC60_table : Virtuals<void, 13> {
    virtual void v14(void *, s32, void *, void *);
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
};
struct S4DDC60 : S4DDC60_table { PAD(4, 0x20); S4DDC60_20 *unk20; PAD(0x24, 0x69C); s32 unk69C; };
void func_004DDC60(S4DDC60 *self) {
    S4DDC60_local local;
    s32 value = func_004DED10(self, (char *)self + 0x598, &local.unk4, self->unk69C, 0x1C00, (char *)self + 0x86EC);
    self->v18();
    self->v19();
    self->v14(&local.unk4, value, &local.unk1C04, &local.unk1C08);
    if (!self->unk20->v10(local.unk1C04, local.unk1C08, &local.unk0)) {
        func_004DD72C(0xF);
    }
    func_004DEF34(self, 0xB);
}

struct S4DE804_local_0 { char unk0[1]; };
struct S4DE804_local_58 { char unk0[1]; };
struct S4DE804_local {
    S4DE804_local_0 unk0;
    PAD(1, 0x58);
    S4DE804_local_58 unk58;
    PAD(0x59, 0x68);
};
struct S4DE804_arg2 { s8 unk0; };
struct S4DE804 : Virtuals<void, 8> { virtual void v9(void *); };
s32 func_004DE804(S4DE804 *self, void *arg1, S4DE804_arg2 *arg2, void *arg3, void *arg4) {
    S4DE804_local local;
    func_004E01F0(&local.unk0);
    func_004E022C(&local.unk0, arg1, func_004FF384(arg1));
    if (arg2->unk0) {
        char *value = (char *)arg2 + func_004FF384(D_005F9600);
        func_004E022C(&local.unk0, value, func_004FF384(value) - 2);
    }
    if (arg3) {
        func_004E022C(&local.unk0, arg3, func_004FF384(arg3));
    }
    func_004E022C(&local.unk0, D_005F960C, func_004FF384(D_005F960C));
    func_004E1258(&local.unk0, &local.unk58);
    s32 value2 = func_004E032C(&local.unk58, arg4);
    self->v9(arg4);
    return value2;
}

}
