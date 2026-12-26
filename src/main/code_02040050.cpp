#include "unk_plain_types.h"
#include "main/code_0203f8f4.h"
#include "g3_inlines.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02068e38.h"
#include "code_02070df0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "fx_mtx44.h"
#include "code_02070dfc.h"

extern struct Unk020a483c_2 data_020a483c;

struct Unk020a483c_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

s32 CMapPlacementDataLayerObject::func_v3(u8 *a1) {
    return func_0203f5b8(a1, (struct UnkU8x2 *) data_0209c38c, 0xb);
}

struct Unk02040068B *func_02040068(struct Unk02040068 *a0, s32 a1) {
    s32 v2;
    struct Unk02040068B *v4;
    struct Unk02040068B *v3;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mUnk_08;
        v4 = v3;
        do {
            if (a1 == v4->mUnk_0e) {
                return &v3[v2];
            }
            v2++;
            v4++;
        } while (v2 < v1);
    }
    return 0;
}

struct Unk020400b0B *func_020400b0(struct Unk020400b0 *a0, s32 a1) {
    for (s32 i = 0; i < a0->mUnk_04; i++) {
        if (a1 == a0->mUnk_08[i].mUnk_0e) {
            return &a0->mUnk_08[i];
        }
    }
    return 0;
}

s32 CMapPlacementDataLayerRunawayPoint::func_020400f8(s32 a1) {
    s32 v2;
    struct Unk020400f8B *v3;
    s32 v1;

    v1 = mUnk_04;
    v2 = 0;
    if (v1 > 0) {
        v3 = mUnk_08;
        do {
            if (a1 == v3->mUnk_0e) {
                return v2;
            }
            v2++;
            v3++;
        } while (v2 < v1);
    }
    return -1;
}

s32 CMapPlacementDataLayerRunawayPoint::func_v3(u8 *a1) {
    struct Unk020401acB *v1;
    s32 v2;

    if (CMapPlacementDataLayerObject::func_v3(a1) == 0) {
        return 0;
    }
    v1 = mUnk_0c;
    if (v1) {
        FreeObject(v1);
        mUnk_0c = 0;
    }
    mUnk_0c = (struct Unk020401acB *) AllocArray(mUnk_04 * sizeof(struct Unk020401acB));
    for (v2 = 0; v2 < mUnk_04; v2++) {
        func_02040360(v2);
    }
    return 1;
}

s32 CMapPlacementDataLayerRunawayPoint::func_020401ac(s32 a1) {
    s32 v1;
    struct Unk020401acB *v2;
    s32 v3;
    s32 v4;
    struct Unk020401acB *v6;

    v1 = func_020400f8(a1);
    if (v1 < 0) {
        return -1;
    }
    v2 = mUnk_0c;
    if (v2[v1].mUnk_00[0] == 0) {
        v3 = 0;
    } else {
        v3 = data_020c20bc_inline(8);
        v2 = mUnk_0c;
        v6 = &mUnk_0c[v1];
        for (v4 = 0; v4 < 8; v4++) {
            if (v6->mUnk_00[v3 + 1] == 0) {
                v3++;
                break;
            }
            v3 = (v3 + 1) % 8;
        }
        if (v4 >= 8) {
            v3 = -1;
        }
    }
    if (v3 >= 0) {
        v2[v1].mUnk_00[v3] = 1;
        return v3;
    }
    return -1;
}

CMapPlacementDataLayerRunawayPoint::CMapPlacementDataLayerRunawayPoint() : mUnk_0c(0) {}

CMapPlacementDataLayerRunawayPoint::~CMapPlacementDataLayerRunawayPoint() {
    struct Unk020401acB *v1;

    v1 = mUnk_0c;
    if (v1 != 0) {
        FreeObject(v1);
        mUnk_0c = 0;
    }
}

void CMapPlacementDataLayerRunawayPoint::func_02040338(s32 a1) {
    if (!mUnk_0c) {
        return;
    }
    func_02040360(func_020400f8(a1));
}

void CMapPlacementDataLayerRunawayPoint::func_02040360(s32 a1) {
    s32 v1;

    if (mUnk_0c == 0) {
        return;
    }
    if (a1 < 0) {
        return;
    }
    for (v1 = 0; v1 < 9; v1++) {
        mUnk_0c[a1].mUnk_00[v1] = 0;
    }
}

void CMapPlacementDataLayerRunawayPoint::func_020403a0(s32 a1, s32 a2) {
    if (!mUnk_0c) {
        return;
    }
    func_020403d0(func_020400f8(a1), a2);
}

void CMapPlacementDataLayerRunawayPoint::func_020403d0(s32 a1, s32 a2) {
    struct Unk020401acB *v1;

    v1 = mUnk_0c;
    if (!v1) {
        return;
    }
    if (a1 < 0) {
        return;
    }
    v1[a1].mUnk_00[a2] = 0;
}

void func_020403f8(struct Unk020400b0 *a0, s32 a1, s32 a2, s16 *a3, s16 *a4) {
    struct Unk020400b0B *v1;
    s32 v3;
    struct Unk020403f8Y b0;

    v1 = func_020400b0(a0, a1);
    if (!v1) {
        return;
    }
    *a3 = v1->mUnk_00;
    *a4 = v1->mUnk_02;
    if (a2 == 0) {
        return;
    }
    v3 = (a2 - 1) * 0x2d + MATH_Rand16_i(&gRandContext, 0x28);
    u16 r = (v3 << 0x10) / 0x168;
    func_02070dfc(&b0, FX_SinCosTable_[(r >> 4) * 2], FX_SinCosTable_[(r >> 4) * 2 + 1]);
    *a3 += FX_Mul(b0.mUnk_00, 0x10000) >> 12;
    *a4 += FX_Mul(b0.mUnk_04, 0x10000) >> 12;
}

s32 CMapPlacementDataLayerRunawayPoint::func_v0() {
    return 6;
}

s32 CMapPlacementDataLayerObject::func_v0() {
    return 3;
}

const struct UnkU8x2 data_0209c38c[11] = {{0, 2}, {1, 2}, {3, 2},  {4, 2},  {5, 2}, {6, 2},
                                               {8, 2}, {9, 2}, {10, 2}, {11, 2}, {12, 2}};
