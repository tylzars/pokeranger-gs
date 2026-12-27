#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "main/code_0200b4c0.h"
#include "code_02069274.h"
#include "code_02069ec0.h"
#include "code_0206a564.h"
#include "code_02070df0.h"
#include "code_02070e08.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_0200ab40.h"
#include "main/code_0200c14c.h"
#include "main/code_02010000.h"
#include "code_02076170.h"
#include "code_020792f0.h"
#include "code_02070dfc.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"

s32 CG2DCell::func_0200b4c0(s32 a1, struct Unk0200b91c *a2, s32 a3, s32 a4, struct Unk020031ac *a5, s32 a6) {
    MtxFx22 v1;
    MtxFx22 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    GXOamAttr *v13;
    struct Unk0200b4c0B *v14;

    v4 = 0;
    func_0200b908();
    if (mUnk_00 != 0) {
        struct Unk020031ac v3 = *a5;

        MTX_Identity22_(&v1);
        v5 = 0;
        v6 = 0;
        v7 = mUnk_70;
        v8 = mUnk_74;
        v9 = mUnk_78;
        switch (mUnk_04) {
            case 1:
                v10 = mUnk_08;
                break;
            case 2:
                v10 = **mUnk_10;
                switch (mUnk_2c->mUnk_04 & 0xff) {
                    case 0:
                        break;
                    case 1:
                        v7 = MUL_FIXED12_ROUNDED(v7, mUnk_50);
                        v8 = MUL_FIXED12_ROUNDED(v8, mUnk_54);
                        v9 += mUnk_5c;
                    case 2:
                        v3.mUnk_00 += mUnk_58 << 12;
                        v3.mUnk_04 += mUnk_5a << 12;
                        break;
                }
                break;
            default:
                return 0;
        }
        if (v7 != 0x1000 || v8 != 0x1000 || v9 != 0) {
            v5 = 1;
            func_02070dfc(&v1, FX_SinCosTable_[(v9 >> 4) * 2], FX_SinCosTable_[(v9 >> 4) * 2 + 1]);
            v2 = v1;
            func_02070e08(&v1, &v1, 0x1000000LL / v7, 0x1000000LL / v8);
            func_02070e08(&v2, &v2, v7, v8);
            if (v9 != 0 || v7 > 0x1000 || v8 > 0x1000) {
                v6 = 1;
            }
        }
        if (v5 != 0) {
            v13 = &a2->mUnk_00[a3];
            v4 = mUnk_00->func_0200af00(a1, v10, v13, a4 - a3, &v3, &v2, a6, v6, mUnk_7c, mUnk_80, mUnk_84);
            v14 = &((struct Unk0200b4c0B *) a2)[a6];
            v14->mUnk_06 = v1._[0] >> 4;
            v14->mUnk_0e = v1._[1] >> 4;
            v14->mUnk_16 = v1._[2] >> 4;
            v14->mUnk_1e = v1._[3] >> 4;
        } else {
            v13 = &a2->mUnk_00[a3];
            v4 = mUnk_00->func_0200ad34(a1, v10, v13, a4 - a3, &v3, mUnk_7c, mUnk_80, mUnk_84);
        }
        mUnk_6b = v5 != 0;
        mUnk_6a = v4;
        v11 = 0;
        for (v12 = 0; v12 < v4; v12++, v13++) {
            switch (v13->mUnk_00_14) {
                case 0:
                    switch (v13->mUnk_00_30) {
                        case 0:
                            v11 += 1;
                            break;
                        case 1:
                            v11 += 4;
                            break;
                        case 2:
                            v11 += 16;
                            break;
                        case 3:
                            v11 += 64;
                            break;
                    }
                    break;
                case 1:
                case 2:
                    switch (v13->mUnk_00_30) {
                        case 0:
                            v11 += 2;
                            break;
                        case 1:
                            v11 += 4;
                            break;
                        case 2:
                            v11 += 8;
                            break;
                        case 3:
                            v11 += 32;
                            break;
                    }
                    break;
            }
        }
        if (v6 != 0) {
            v11 <<= 2;
        }
        mUnk_68 = v11;
    }
    return v4;
}

s32 CG2DCell::func_0200b874(s32 a1) {
    mUnk_04 = 1;
    mUnk_08 = a1;
    return 1;
}

s32 CG2DCell::func_0200b888(s32 a1, s32 a2, s32 a3) {
    struct UnkStruct_0200ab40 *v1;

    mUnk_04 = 2;
    mUnk_08 = a1;
    v1 = mUnk_00;
    NNS_G2dInitCellAnimation((struct NNSG2dCellAnimation *) &mUnk_10,
                             NNS_G2dGetAnimSequenceByIdx(v1->mUnk_54.mUnk_18, (u16) a1), v1->mUnk_38.mUnk_18);
    if (a2 >= 0) {
        mUnk_18 = 0;
        mUnk_6c = a2;
    } else {
        mUnk_18 = 1;
        mUnk_6c = -a2;
    }
    mUnk_28 = a3;
    return 1;
}

s32 CG2DCell::func_0200b8f8() {
    mUnk_04 = 0;
    return 1;
}

void CG2DCell::func_0200b908() {
    mUnk_6b = 0;
    mUnk_68 = 0;
    mUnk_6a = 0;
}

s32 func_0200b91c(void *a0, s32 a1, struct Unk0200b91c *a2, void *a3) {
    s32 v1;

    v1 =
        ((CG2DCell *) a0)->func_0200b300(a1, a2->mUnk_00, a2->mUnk_400, 0x80 - a2->mUnk_410, (struct Unk020031ac *) a3);
    a2->func_0200ba70(v1);
    return v1;
}

s32 CG2DCell::func_0200b95c(s32 a1, struct Unk0200b91c *a2, void *a3) {
    s32 v1;
    s32 v2;

    v1 = func_0200b4c0(a1, a2, a2->mUnk_400, 0x80 - a2->mUnk_410, (struct Unk020031ac *) a3, a2->mUnk_404);
    a2->func_0200ba70(v1);
    v2 = mUnk_6b;
    if (v2 != 0) {
        a2->func_0200ba8c(v2);
    }
    return v1;
}

Unk0200b91c::Unk0200b91c() {
    mUnk_410 = 0;
    mUnk_414 = 0;
    func_0200ba24(1);
}

Unk0200b91c::~Unk0200b91c() {
    func_0200ba24(1);
}

void Unk0200b91c::func_0200b9f8(s32 a1) {
    mUnk_408 = a1;
    func_0200ba08();
}

void Unk0200b91c::func_0200ba08() {
    mUnk_410 = 0;
    mUnk_414 = 0;
    func_0200ba24(1);
}

void Unk0200b91c::func_0200ba24(s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = 0x80;
    if (a1 == 0) {
        v1 -= mUnk_410;
    }
    v2 = 0;
    if (v1 > 0) {
        do {
            *(u16 *) ((u8 *) this + (v2 * 0x8)) = 0x200;
            v2++;
        } while (v2 < v1);
    }
    mUnk_400 = 0;
    mUnk_404 = 0;
    mUnk_40c = 1;
}

s32 Unk0200b91c::func_0200ba70(s32 a1) {
    mUnk_400 = mUnk_400 + a1;
    mUnk_40c = 1;
    return mUnk_400;
}

s32 Unk0200b91c::func_0200ba8c(s32 a1) {
    mUnk_404 = mUnk_404 + a1;
    mUnk_40c = 1;
    return mUnk_404;
}

void Unk0200b91c::func_0200baa8() {
    if (mUnk_40c == 0) {
        return;
    }
    func_020098a0(mUnk_408, this, 0, 0x400);
    mUnk_40c = 0;
}

void Unk0200b91c::func_0200badc() {
    if (mUnk_40c == 0) {
        return;
    }
    DC_StoreRange(this, 0x400);
}

s32 Unk0200b91c::func_0200baf8(struct UnkU8x4 *a1, s32 a2, s32 a3) {
    a1->mUnk_02 = a2;
    a1->mUnk_03 = a3;
    a1->mUnk_00 = 0x80 - mUnk_410 - a2;
    a1->mUnk_01 = 0x20 - mUnk_414 - a3;
    mUnk_410 = mUnk_410 + a2;
    mUnk_414 = mUnk_414 + a3;
    return 1;
}

void Unk0200b91c::func_0200bb40() {
    mUnk_410 = 0;
    mUnk_414 = 0;
}

struct Unk0200b91c data_020aa7d4[2];
