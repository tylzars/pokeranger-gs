#include "ov028/code_020d41a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "ov002/code_020ef150.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0203e6e4.h"
#include "ov028/code_020d4e70.h"
#include "main/code_0200ce30.h"
#include "main/code_02023f64.h"
#include "main/code_0200e724.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "ov028/code_020d1b80_ov028.h"

struct Unk020c15a8_6 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

void *func_ov028_020d41a8(struct Unk020c15a8_6 *p0, s32 a1, s32 a2, s32 a3, s32 a4) {
    CDemoObjectManage *a0 = (CDemoObjectManage *) p0;
    CDemoObject *v1;
    struct Unk02010668 *v2;

    v1 = (CDemoObject *) a0->func_02012dd0(a1);
    if (v1) {
        v2 = func_0200e724((struct Unk0200e724Z *) data_ov028_020dd700.mUnk_00->mUnk_17c, a2,
                                                     a3, a4, 0, 0, 0, 0, 0, 0);
        func_ov028_020d4788((struct Unkov028_020d4788 *) v1);
        v1->func_02010668(v2, 0);
        v1->func_v6();
        v1->func_v5(1, 0);
        v1->mUnk_1d4 = 1;
        v1->func_02010a04(0, 0);
    }
    return v1;
}

s32 func_ov028_020d4268(struct Unkov028_020d4268Y *p0) {
    CDemoObjectManage *a0 = (CDemoObjectManage *) p0;
    u32 v2;

    v2 = 0;
    for (; v2 < a0->mUnk_04; v2++) {
        if (((CActor **) a0->mUnk_08)[v2]->mUnk_04_0 == 0) {
            return v2;
        }
    }
    return -1;
}

struct Unkov028_020d42a8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov028_020d42a8D ***mUnk_08;
};

struct Unkov028_020d42a8D {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov028_020d42a8(struct Unkov028_020d42a8 *p0) {
    CDemoObjectManage *a0 = (CDemoObjectManage *) p0;
    u32 v1;
    CActor *v2;

    v1 = 0;
    for (; v1 < a0->mUnk_04; v1++) {
        ((CActor **) a0->mUnk_08)[v1]->func_02010668(0, 0);
        v2 = ((CActor **) a0->mUnk_08)[v1];
        v2->func_v7();
    }
}

void func_ov028_020d4300(struct Unk020c15a8_6 *p0, s32 a1, s32 a2, s32 a3, s32 a4) {
    CDemoObjectManage *a0 = (CDemoObjectManage *) p0;
    if (a4 < 0) {
        for (u32 i = 0x20; i < 0x44; i += 6) {
            if (!((CActor **) a0->mUnk_08)[i]->mUnk_04_0) {
                a4 = i;
                break;
            }
        }
    }
    if (a4 < 0) {
        return;
    }
    s32 v1 = -0x1000;

    for (s32 i = 0; i < 6; i++) {
        CDemoObject *v2 = (CDemoObject *) func_ov028_020d41a8(p0, a4 + i, 0x24e9, v1 >> 12, 5);

        v2->mUnk_130 = a3;
        a1 += (data_020c20bc_inline(17) - 8) << 12;
        a2 += (data_020c20bc_inline(8) + 8) << 12;
        v2->func_v9(a1, a2);
        v2->func_v5(1 << data_020c20bc_inline(3), 0);
        u16 v3 = data_020c20bc_inline(5);
        u16 v4 = data_020c20bc_inline(9);
        func_ov028_020d4da8((struct Unkov028_020d4da8 *) v2, (u16) ((v3 << 16) / 360), v4 << 12);
        v2->mUnk_14 = data_020c20bc_inline(0x1000) + 0x800;
        v2->mUnk_1dc = v1;
    }
}

struct Unkov028_020d44ecZ {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov028_020d44ecY {
    /* 000 */ struct Unkov028_020d44ecZ *mUnk_00;
    /* 004 */ u8 pad_04[0x1ce];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 pad_1dc[182];
    /* 4b4 */ s32 mUnk_4b4;
    /* 4b8 */ s32 pad_4b8[1];
    /* 4bc */ s32 mUnk_4bc;
};

struct Unkov028_020d44ecY *func_ov028_020d44ec(s32 a0, s32 a1, s32 a2) {
    CDemoObject *v1;
    s32 v2;
    s32 v3;

    v1 = (CDemoObject *) ((CDemoObjectManage *) a0)->func_02012dd0(a1);
    if (v1) {
        v2 = (s32) func_ov028_020d57d8(&((CDemoContext *) data_ov028_020dd700.mUnk_00)->mUnk_1b4, a2);
        func_ov028_020d4788((struct Unkov028_020d4788 *) v1);
        v1->func_02010668(0, 0);
        v1->mUnk_49c.mUnk_18 = (struct Unkov028_020d5294D *) v2;
        v1->func_v6();
        v1->mUnk_1d4 = 1;
        v1->func_02010a04(0, 0);
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x40000000;
        v3 = (a1 & 0xf) + 3;
        v1->mUnk_49c.mUnk_20 = v3;
        v1->mUnk_148.mUnk_8a = v3;
    }
    return (struct Unkov028_020d44ecY *) v1;
}

extern "C" s32 func_02065a80(void *a0, s32 a1);

CDemoObjectManage::~CDemoObjectManage() {}

extern u8 data_ov028_020dd06c[];
extern u8 data_ov028_020dd108[];

CDemoObject::CDemoObject() : mUnk_49c(this) {}

struct Unkov028_020d4788 {
    /* 000 */ u8 pad_00[0x13c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x2];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x278];
    /* 454 */ s32 mUnk_454;
    /* 458 */ u8 pad_458[0xc];
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0xa];
    /* 472 */ u16 mUnk_472;
    /* 474 */ u8 pad_474[0x4];
    /* 478 */ s32 mUnk_478;
    /* 47c */ u8 pad_47c[0x4];
    /* 480 */ s32 mUnk_480;
    /* 484 */ u8 pad_484[0x30];
    /* 4b4 */ s32 mUnk_4b4;
};

void func_ov028_020d4788(struct Unkov028_020d4788 *p0) {
    CDemoObject *a0 = (CDemoObject *) p0;
    a0->mUnk_454 = 0;
    a0->mUnk_464 = 0;
    a0->mUnk_472 = 0;
    a0->mUnk_480 = 0;
    a0->mUnk_148.mUnk_18 = 0x1000;
    a0->mUnk_148.mUnk_1c = 0x1000;
    a0->mUnk_13c = 0x1f;
    a0->mUnk_478 = 0;
    a0->mUnk_148.mUnk_22 = 0;
    a0->mUnk_148.mUnk_24 = FX_SinCosTable_[a0->mUnk_148.mUnk_22 >> 4 << 1];
    a0->mUnk_148.mUnk_28 = FX_SinCosTable_[(a0->mUnk_148.mUnk_22 >> 4 << 1) + 1];
    a0->mUnk_1d8 = 0;
    a0->mUnk_49c.mUnk_18 = 0;
}

void CDemoObject::func_v2(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_1d8 & 0x80000000) != 0) {
        func_02065a80(pad_22c, 0xfffff);
    }
    v1 = mUnk_1d4;
    switch (v1) {
        case 4:
            v2 = 0;
            v3 = mUnk_b0.mUnk_00;
            if (v3 != 0 && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mUnk_1d4 = 1;
            }
            break;
        case 9:
            func_ov028_020d4a50();
            break;
        case 7:
            func_ov028_020d48e4();
            break;
        case 8:
            func_ov028_020d4b58();
            break;
        case 0xa:
            func_ov028_020d50ac();
            break;
    }
    func_0201046c(a1);
    func_ov028_020d4e14();
    func_ov028_020d4e9c();
    func_ov028_020d4f28();
    func_ov028_020d5000();
}

struct Unkov028_020d48e4Z {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[2];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 pad_1e4[2];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 pad_200[8];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
};

struct Unkov028_020d48e4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs, sched
void func_ov028_020d48e4(struct Unkov028_020d48e4Z *p0) {
    CDemoObject *a0 = (CDemoObject *) p0;
    s32 v2;
    s32 v3;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v14;
    s32 v15;
    struct Unkov028_020d48e4Y sp0;

    s32 v1 = a0->mUnk_1ec + 1;
    a0->mUnk_1ec = v1;
    v2 = a0->mUnk_1e0;
    if (v1 >= v2) {
        a0->mUnk_1ec = v2;
        a0->mUnk_1d4 = 1;
    }
    v3 = (u16) ((a0->mUnk_1ec << 0xf) / a0->mUnk_1e0) >> 4 << 1;
    v8 = (s32) (((s64) FX_SinCosTable_[v3 + 1] * a0->mUnk_220 + 0x800) >> 12);
    v9 = (s32) (((s64) FX_SinCosTable_[v3] * a0->mUnk_224 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_1fc - a0->mUnk_1f4, a0->mUnk_1f8 - a0->mUnk_1f0) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v14 = a0->mUnk_1f0 + (MUL_FIXED12_ROUNDED(sp0.mUnk_00, v8) + MUL_FIXED12_ROUNDED(sp0.mUnk_08, v9));
    v15 = a0->mUnk_1f4 + (MUL_FIXED12_ROUNDED(sp0.mUnk_04, v8) + MUL_FIXED12_ROUNDED(sp0.mUnk_0c, v9));
    a0->mUnk_b0.mUnk_00 = 1;
    a0->mUnk_b0.mUnk_18 = v15;
    a0->mUnk_b0.mUnk_14 = v14;
}

struct Unkov028_020d4a50Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov028_020d4a50Y {
    /* 000 */ struct Unkov028_020d4a50Z *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[66];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[1];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 pad_1e0[1];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
};

static inline Unk020031acB func_ov028_020d4a50_inline(const Unk020031ac &a, const Unk020031ac &b) {
    s32 x = a.mUnk_00 - b.mUnk_00;
    s32 y = a.mUnk_04 - b.mUnk_04;
    return Unk020031acB(x, y);
}

static inline s32 func_ov028_020d4a50_inline2(Unk020031ac v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}

#pragma opt_propagation off
void func_ov028_020d4a50(struct Unkov028_020d4a50Y *p0) {
    CDemoObject *a0 = (CDemoObject *) p0;
    Unk020031ac pos = *a0->func_v11();
    Unk020031ac d;
    d = func_ov028_020d4a50_inline(*(Unk020031ac *) &a0->mUnk_1e4, pos);
    if (func_ov028_020d4a50_inline2(d) <= a0->mUnk_1dc) {
        pos = *(Unk020031ac *) &a0->mUnk_1e4;
        a0->mUnk_1d4 = 1;
    } else {
        s32 idx = FX_Atan2Idx(d.mUnk_04, d.mUnk_00) >> 4 << 1;
        pos.mUnk_00 += MUL_FIXED12_ROUNDED(a0->mUnk_1dc, FX_SinCosTable_[idx + 1]);
        pos.mUnk_04 += MUL_FIXED12_ROUNDED(a0->mUnk_1dc, FX_SinCosTable_[idx]);
    }
    a0->mUnk_b0.mUnk_00 = 1;
    a0->mUnk_b0.mUnk_14 = pos.mUnk_00;
    a0->mUnk_b0.mUnk_18 = pos.mUnk_04;
}

void CDemoObject::func_ov028_020d4b58() {
    Unk020031ac v = *func_v11();

    mUnk_228 += mUnk_22a;
    v.mUnk_00 = mUnk_1f0 + MUL_FIXED12_ROUNDED(mUnk_220, FX_SinCosTable_[(mUnk_228 >> 4) << 1]);
    v.mUnk_04 += mUnk_1dc;
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = v.mUnk_00;
    mUnk_b0.mUnk_18 = v.mUnk_04;
}

struct Unk020ab4a0_14 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

void CDemoObject::func_v3() {
    s32 v3;
    s32 v4;
    Unk020031ac *v1;
    s32 v2;

    if ((mUnk_1d8 & 0x40000000) != 0) {
        if (mUnk_13c == 0) {
            return;
        }
        v1 = func_v11();
        v2 = mUnk_148.mUnk_18;
        v3 = v1->mUnk_00 >> 0xc;
        v4 = v1->mUnk_04 - (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08) >> 0xc;
        func_ov028_020d5238(&mUnk_49c, v3, v4, v2, func_v21());
        func_0200ce9c((struct Unk0200ce64 *) ((struct Unk020ab4a0_14 *) &data_020ab4a0), (struct Unk0200cef8 *) &mUnk_49c);
        return;
    }
    func_ov028_020d54d8((CDemoActor *) this);
}

struct Unkov028_020d4c90 {
    /* 000 */ struct Unkov028_020d4c90C *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x8];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0x8];
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ u8 pad_200[0x20];
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
};

struct Unkov028_020d4c90B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov028_020d4c90C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_ov028_020d4c90(struct Unkov028_020d4c90 *p0, struct Unkov028_020d4c90B *a1, s32 a2, s32 a3) {
    CDemoObject *a0 = (CDemoObject *) p0;
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = a0->func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    a0->mUnk_1f0 = a0->func_v11()->mUnk_00 + (v2 >> 1);
    a0->mUnk_1f4 = a0->func_v11()->mUnk_04 + (v3 >> 1);
    a0->mUnk_220 = -func_02003108(v2, v3) >> 1;
    a0->mUnk_224 = -a2;
    a0->mUnk_1f8 = a1->mUnk_00;
    a0->mUnk_1fc = a1->mUnk_04;
    a0->mUnk_1e0 = a3;
    a0->mUnk_1ec = 0;
    a0->mUnk_1d4 = 7;
}

void CDemoObject::func_v12(struct Unk020031ac *a1, s32 a2) {
    Unk020031ac *v1;
    u16 v2;

    mUnk_1e4 = a1->mUnk_00;
    mUnk_1e8 = a1->mUnk_04;
    v1 = func_v11();
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    mUnk_1dc = a2;
    mUnk_b0.func_02013a88(v2, a2);
    mUnk_1d4 = 9;
}

struct Unkov028_020d4da8 {
    /* 000 */ struct Unkov028_020d4da8B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x18];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x28];
    /* 220 */ s32 mUnk_220;
    /* 224 */ u8 pad_224[0x4];
    /* 228 */ u16 mUnk_228;
    /* 22a */ u16 mUnk_22a;
};

struct Unkov028_020d4da8B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

void func_ov028_020d4da8(struct Unkov028_020d4da8 *p0, s32 a1, s32 a2) {
    CDemoObject *a0 = (CDemoObject *) p0;
    Unk020031ac *v1;

    a0->mUnk_228 = 0;
    a0->mUnk_22a = a1;
    a0->mUnk_220 = a2;
    v1 = a0->func_v11();
    a0->mUnk_1f0 = v1->mUnk_00;
    a0->mUnk_1f4 = v1->mUnk_04;
    a0->mUnk_1d4 = 8;
}

void func_ov028_020d4dec(struct Unkov028_020d3228 *p0, s32 a1, s32 a2) {
    CDemoObject *a0 = (CDemoObject *) p0;
    if (a2 == 0) {
        a0->mUnk_1dc = a1;
        return;
    }
    a0->mUnk_450 = 0;
    a0->mUnk_454 = a2;
    a0->mUnk_458 = a0->mUnk_1dc;
    a0->mUnk_45c = a1;
}

void CDemoObject::func_ov028_020d4e14() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_454 == 0) {
        return;
    }
    v1 = mUnk_450 + 1;
    mUnk_450 = v1;
    v2 = mUnk_454;
    if (v1 >= v2) {
        v3 = mUnk_45c;
        mUnk_454 = 0;
    } else {
        v4 = mUnk_458;
        v3 = v4 + v1 * (mUnk_45c - v4) / v2;
    }
    mUnk_1dc = v3;
}
