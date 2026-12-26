#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0204fea8.h"
#include "main/code_02028e3c.h"
#include "unk_virtuals.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "code_02094ec4.h"
#include "fixed_arctangent.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

static inline void func_02051c24_inline(CActorEffect *a0, const u16 &a1) {
    if (a0->mUnk_240 != 0) {
        a0->mUnk_148.mUnk_22 = a1 - 0x4000;
        a0->mUnk_148.mUnk_24 = FX_SinIdx(a0->mUnk_148.mUnk_22);
        a0->mUnk_148.mUnk_28 = FX_CosIdx(a0->mUnk_148.mUnk_22);
    } else {
        func_02010968(a0, a1);
    }
}

void CActorEffect::func_02051c24() {
    Unk020031ac b24;
    Unk020031ac b16;
    Unk020031ac b8;

    mUnk_1f0 = 0;
    switch (mUnk_242) {
        case 1: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            func_02013a88(&mUnk_b0, v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 2: {
            UnkStruct_020507c0C *v1 = &mUnk_224.mUnk_00_2;
            s32 v2 = v1->mUnk_04.mUnk_00;
            s32 v3 = v1->mUnk_04.mUnk_04;
            b24.mUnk_00 = v2;
            b24.mUnk_04 = v3;
            func_v12(&b24, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_0c);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 4: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            func_02013a88(&mUnk_b0, v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 5: {
            UnkStruct_020507c0D *v1 = &mUnk_224.mUnk_00_3;
            func_02013a88(&mUnk_b0, v1->mUnk_08, v1->mUnk_00);
            func_02013d90((struct Unk02013d90_24 *) &mUnk_f0, v1->mUnk_04, v1->mUnk_0a, 0);
            func_02051c24_inline(this, v1->mUnk_08);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 6: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            s32 v2 = v1->mUnk_00;
            s32 v3 = (v1->mUnk_04 + 1) * v1->mUnk_04 / 2;
            func_02013e78((struct Unk02013b3c *) &mUnk_f0, v2, 0, 0, ((s64) v2 << 12) / (v3 << 12));
            break;
        }
        case 8: {
            UnkStruct_020507c0E *v1 = &mUnk_224.mUnk_00_4;
            func_v9(v1->mUnk_00 - v1->mUnk_08, v1->mUnk_04);
            u16 v2 = v1->mUnk_10;
            s32 v3 = v1->mUnk_04;
            b8.mUnk_00 = v1->mUnk_00;
            b8.mUnk_04 = v3;
            func_020139a0((struct Unk020139a0 *) &mUnk_b0, (struct Unk020139a0B *) &b8, v2);
            func_02013e58((struct Unk02013d90 *) &mUnk_f0, v1->mUnk_0c, v1->mUnk_10);
            break;
        }
        case 7:
            mUnk_1ea = mUnk_224.mUnk_00_5.mUnk_14;
            mUnk_148.mUnk_18 = 0;
            mUnk_148.mUnk_1c = 0x1000;
            ::func_02010968(this, mUnk_1ea);
            mUnk_148.func_02011524_inline(mUnk_1ea);
            mUnk_208 = *func_v11();
            mUnk_210 = *func_v11();
            break;
        case 9: {
            UnkStruct_020507c0G *v1 = &mUnk_224.mUnk_00_6;
            mUnk_1fc = v1->mUnk_08;
            s32 v2 = v1->mUnk_04;
            b16.mUnk_00 = v1->mUnk_00;
            b16.mUnk_04 = v2;
            func_02013af8((struct Unk02013730 *) &mUnk_b0, (struct Unk02013af8B *) &b16, mUnk_1fc,
                          FX_Mul(mUnk_1fc, v1->mUnk_14), v1->mUnk_18, v1->mUnk_1a);
            break;
        }
        case 10:
            mUnk_200.mUnk_00 = func_v11()->mUnk_00;
            mUnk_200.mUnk_04 = func_v11()->mUnk_04;
            mUnk_1f0 = mUnk_224.mUnk_00;
            break;
    }
}

void CActorEffect::func_0205209c() {
    s32 v1;

    mUnk_1f8 = 0x1000;
    v1 = mUnk_25c;
    if (v1 != 1) {
        if (v1 == 2) {
            mUnk_1f8 = mUnk_250[0];
        }
        return;
    }
    mUnk_1f8 = mUnk_250[0];
    mUnk_1e9 = 0;
}

struct Unk020520d4 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xf0];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x11c];
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
};

void CActorEffect::func_v24() {
    struct Unk020520d4 *a0 = (struct Unk020520d4 *) this;
    s32 v1;

    a0->mUnk_218 = ((CActor *) a0)->func_v11()->mUnk_00;
    v1 = a0->mUnk_f4 + a0->mUnk_f8;
    a0->mUnk_21c = ((CActor *) a0)->func_v11()->mUnk_04 - v1;
}

void CActorEffectBullet::func_v2(s32 a1) {
    CActorEffect::func_v2(a1);
}

void CActorEffectBullet::func_v3() {
    CActorEffect::func_v3();
}

s32 CActorEffectBullet::func_v22(s32 a1, s32 a2, s32 a3) {
    CActorEffect::func_v22(a1, a2, a3);
}

s32 CActorEffectBullet::func_v23(s32 a1) {
    CActorEffect::func_v23(a1);
}

void CActorEffectBullet::func_v28(void *a1) {
    MIi_CpuCopyFast(a1, (void *) (((s32) this) + 0x224), 0x20);
}
