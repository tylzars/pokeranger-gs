#include "unk_plain_types.h"
#include "main/code_02062d28.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_02067d74.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "main/code_02010000.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"

CTutorialManage data_020c15a8;

struct Unk0209c8f0 {
    u8 mUnk_00[0x10];
};

class ScriptRunner;

extern void (*data_020a9498[57])(void);
s32 func_020639d0(...);

typedef s32 (*FN)(...);
s32 func_02012868(...);

CTutorialObject::CTutorialObject() {
    mUnk_25c = 0;
    mUnk_260 = 0;
}

void CTutorialObject::func_v2(s32 a1) {
    s32 b1 = (s32) a1;
    CCaptureActorDataManage *v1;
    s32 v2;
    struct Unk0200ed34 *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if ((mUnk_260 & 2) != 0) {
        v1 = mUnk_298;
        v2 = v1->mUnk_14;
        v4 = v2 != 0 || (v3 = v1->mUnk_34) != 0;
        if (v4 == 0) {
            func_02010668(
                (void *) ((Unk02010668 *) func_0200e61c(v1, mUnk_29c, mUnk_2a0, mUnk_2a4)), 0);
            func_v5(mUnk_264, 1);
            mUnk_260 = mUnk_260 & ~2;
        }
    }
    if ((mUnk_260 & 8) != 0 && (v5 = func_02063570(&data_020c15a8, (s32) mUnk_2ac)) != 0) {
        CG2DCell::mUnk_00 = (struct UnkStruct_0200ab40 *) v5;
        func_0200b888((CG2DCell *) &this->CG2DCell::mUnk_00, mUnk_2a8, 0x1000, 0);
        mUnk_260 = (mUnk_260 & ~8) | 0x20;
    }
    CActor::func_v2(b1);
    func_02064308();
    if ((mUnk_260 & 4) != 0) {
        func_0200b2c0((CG2DCell *) &this->CG2DCell::mUnk_00);
    }
    v6 = mUnk_25c;
    switch (v6) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            if (func_v13() == 0) {
                mUnk_25c = 1;
            }
            break;
        case 3:
            func_02063f00();
            break;
        case 4:
            func_02064154();
            break;
    }
}

// non-matching: regs, sched
static inline s32 GetObjCharVramMode(void) {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}

void CTutorialObject::func_v3() {
    s32 v1;

    if ((mUnk_260 & 1) != 0) {
        CActor::func_v3();
    }
    v1 = mUnk_260;
    if ((v1 & 0x10) == 0) {
        return;
    }
    if ((v1 & 0x20) == 0) {
        return;
    }
    struct UnkS32x2 sp0 = *(struct UnkS32x2 *) func_v11();
    func_0200b91c((void *) &this->CG2DCell::mUnk_00, GetObjCharVramMode(), (struct Unk0200b91c *) &data_020aa7d4,
                  (void *) &sp0);
}

void CTutorialObject::func_02063f00() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct UnkS32x4 sp0;

    v1 = mUnk_280 + 1;
    mUnk_280 = v1;
    v2 = (u16) ((v1 << 0xf) / mUnk_284) >> 4 << 1;
    v3 = FX_SinCosTable_[v2 + 1];
    v4 = mUnk_278;
    v5 = FX_SinCosTable_[v2];
    v6 = mUnk_27c;
    v7 = (s32) (((s64) v3 * v4 + 0x800) >> 12);
    v8 = (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v9 = FX_Atan2Idx(mUnk_274 - mUnk_26c, mUnk_270 - mUnk_268) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v9], FX_SinCosTable_[v9 + 1]);
    v10 = sp0.mUnk_00;
    v11 = sp0.mUnk_08;
    v12 = sp0.mUnk_04;
    v13 = sp0.mUnk_0c;
    v14 = mUnk_268;
    v15 = mUnk_26c;
    v14 += MUL_FIXED12_ROUNDED(v10, v7) + MUL_FIXED12_ROUNDED(v11, v8);
    v15 += MUL_FIXED12_ROUNDED(v12, v7) + MUL_FIXED12_ROUNDED(v13, v8);
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = v14;
    mUnk_b0.mUnk_18 = v15;
    v16 = mUnk_284;
    if (mUnk_280 >= v16) {
        mUnk_280 = v16;
        mUnk_25c = 1;
    }
}

void CTutorialObject::func_02064068(struct UnkS32x2 *a1, s32 a2, s32 a3) {
    s32 v2;
    Unk020031ac *v3;
    s32 v4;
    s32 v5;

    s32 v1 = a1->mUnk_04 - func_v11()->mUnk_04;
    v2 = a1->mUnk_00 - func_v11()->mUnk_00;
    mUnk_268 = func_v11()->mUnk_00 + (v2 >> 1);
    mUnk_26c = func_v11()->mUnk_04 + (v1 >> 1);
    mUnk_278 = -func_02003108(v2, v1) >> 1;
    mUnk_27c = -a2;
    mUnk_270 = a1->mUnk_00;
    mUnk_274 = a1->mUnk_04;
    mUnk_284 = a3;
    mUnk_280 = 0;
    mUnk_25c = 3;
    v3 = func_v11();
    v5 = v3->mUnk_04;
    v4 = v3->mUnk_00;
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = v4;
    mUnk_b0.mUnk_18 = v5;
}

static inline void SetTarget(CTutorialObject *a0, s32 x, s32 y) {
    a0->mUnk_b0.mUnk_00 = 1;
    a0->mUnk_b0.mUnk_14 = x;
    a0->mUnk_b0.mUnk_18 = y;
}

static inline s32 SinIdx(u16 angle) {
    return SIN_OF_ANGLE(angle);
}

static inline s32 CosIdx(u16 angle) {
    return COS_OF_ANGLE(angle);
}

void CTutorialObject::func_02064154() {
    mUnk_280++;
    u16 angle = (mUnk_2b0 * (mUnk_284 - mUnk_280) + mUnk_2b4 * mUnk_280) / mUnk_284;
    s32 sine = SinIdx(angle);
    s32 radius = mUnk_278;
    s32 cosine = CosIdx(angle);
    SetTarget(this, mUnk_268 + MUL_FIXED12_ROUNDED(cosine, radius), mUnk_26c + MUL_FIXED12_ROUNDED(sine, radius));
    if (mUnk_280 >= mUnk_284) {
        mUnk_25c = 1;
    }
}

static inline s32 FX_MulRounded(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void CTutorialObject::func_02064210(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    Unk020031ac *v3;
    Unk020031ac *v6;

    mUnk_278 = a1;
    mUnk_2b0 = a2;
    mUnk_2b4 = a3;
    mUnk_284 = a4;
    mUnk_280 = 0;
    v1 = ((u16) a2 >> 4) << 1;
    v2 = mUnk_278;
    v3 = func_v11();
    Unk020031ac pos;
    pos.mUnk_04 = v3->mUnk_04 - FX_MulRounded(((s16 *) &FX_SinCosTable_)[v1], v2);
    pos.mUnk_00 = v3->mUnk_00 - FX_MulRounded(((s16 *) &FX_SinCosTable_)[v1 + 1], v2);
    mUnk_268 = pos.mUnk_00;
    mUnk_26c = pos.mUnk_04;
    mUnk_25c = 4;
    v6 = func_v11();
    SetTarget(this, v6->mUnk_00, v6->mUnk_04);
}

void func_020642e0(struct Unk020642e0Z *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_288 = 0;
    a0->mUnk_28c = a2;
    a0->mUnk_290 = a0->mUnk_13c;
    a0->mUnk_294 = a1;
}

void CTutorialObject::func_02064308() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_28c == 0) {
        return;
    }
    v1 = mUnk_288 + 1;
    mUnk_288 = v1;
    v2 = mUnk_28c;
    v3 = mUnk_294;
    if (v1 >= v2) {
        mUnk_28c = 0;
    } else {
        v3 = (mUnk_290 * (v2 - v1) + v3 * v1) / v2;
    }
    mUnk_13c = v3;
}

void CTutorialObject::func_0206435c(CCaptureActorDataManage *a1, s32 a2, s32 a3, s32 a4) {
    CTutorialObject *self = this;
    s32 v1;

    mUnk_298 = a1;
    mUnk_29c = a2;
    mUnk_2a0 = a3;
    mUnk_2a4 = a4;
    v1 = (s32) func_0200e9cc(mUnk_298, mUnk_29c, mUnk_2a0, mUnk_2a4, 0, 0, 0, 0, 0, 0);
    func_02010668((void *) v1, 0);
    func_v5(1, 1);
    if (v1 == 0) {
        mUnk_260 = mUnk_260 | 2;
    }
}

struct Unk020643f0 {
    /* 000 */ struct Unk020634f4 *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x7c];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x8];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x44];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
};

void func_020643f0(struct Unk020643f0 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_2ac = a1;
    v1 = func_02063570(&data_020c15a8, a1);
    a0->mUnk_1d4 = v1;
    v2 = a0->mUnk_260;
    if (v1 != 0) {
        a0->mUnk_260 = v2 | 0x20;
    } else {
        a0->mUnk_260 = v2 | 8;
    }
    func_02064434((struct Unk02064434Z *) a0, 0, 0x1000);
}

void func_02064434(struct Unk02064434Z *a0, s32 a1, s32 a2) {
    a0->mUnk_2a8 = a1;
    if ((a0->mUnk_260 & 0x20) == 0) {
        return;
    }
    func_0200b888((struct CG2DCell *) a0->mUnk_1d4, a0->mUnk_2a8, 0x1000, 0);
}

struct Unk020a20ec_24 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk02006cf8_3 {
    /* 000 */ struct Unk020a20ec_24 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 **mUnk_10;
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ struct Unk0200b300C *mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s16 mUnk_58;
    /* 05a */ s16 mUnk_5a;
    /* 05c */ u8 pad_5c[0xc];
    /* 068 */ u16 mUnk_68;
    /* 06a */ u8 mUnk_6a;
    /* 06b */ u8 mUnk_6b;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ Unkov026_020dcfac mUnk_148;
};

struct Unk02063a30B {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02063a30 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02063a30 {
    /* 000 */ struct Unk020a20ec_24 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02063a30B mUnk_148;
    /* 1d4 */ struct Unk02006cf8_3 mUnk_1d4;
};
