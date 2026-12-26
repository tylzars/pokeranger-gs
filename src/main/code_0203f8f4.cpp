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

u8 data_020a4954[4] = "MPK";
u8 data_020a4958[4] = "MLY";
u8 data_020a495c[4] = "MLG";

s32 func_0203f8f4(struct Unk0203f8f4Z *a0) {
    s32 v1;
    s32 v3;
    void *v2;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0203f8f4X b212;
    u8 b108[104];
    struct Unk0203f8f4X b4;
    s32 b0;

    if (a0->mUnk_00 == 0) {
        v1 = a0->mUnk_20 == 5;
        if (v1 != 0) {
            if (ArchiveLoadFromMemory((NNSFndArchive *) (&b212), data_020a4954, a0->mUnk_18) != 0) {
                v2 = 0;
                v3 = b212.mUnk_60->mUnk_08;
                for (v4 = 0; v4 < v3; v4++) {
                    v7 = (s32) NNS_FndGetArchiveFileByIndex((NNSFndArchive *) (&b212), v4);
                    if (v7 != 0) {
                        MIi_CpuCopyFast((void *) v7, (&b0), 4);
                        if (b0 == 0x52594c) {
                            v2 = (void *) (v7 + 4);
                        }
                    }
                }
                if (v2 != 0) {
                    if (ArchiveLoadFromMemory((NNSFndArchive *) b108, data_020a4958, v2) != 0) {
                        if (ArchiveLoadFromMemory((NNSFndArchive *) (&b4), data_020a495c,
                                                  NNS_FndGetArchiveFileByIndex((NNSFndArchive *) b108, 0)) != 0) {
                            v8 = b4.mUnk_60->mUnk_08;
                            a0->mUnk_08 = v8;
                            a0->mUnk_04 = (struct Unk0203fb18Y **) func_02001180(v8 * 0x4);
                            v9 = 0;
                            for (; v9 < a0->mUnk_08; v9++) {
                                a0->mUnk_04[v9] =
                                    func_0203fb18(a0, (s32) NNS_FndGetArchiveFileByIndex((NNSFndArchive *) (&b4), v9));
                            }
                            ArchiveUnload((FSArchive *) (&b4));
                        }
                        ArchiveUnload((FSArchive *) b108);
                    }
                    ArchiveUnload((FSArchive *) (&b212));
                }
            }
            a0->mUnk_00 = 1;
        }
    }
    return a0->mUnk_00;
}

void func_0203fa74(struct Unk0203f8f4Z *a0) {
    s32 v1;
    struct Unk0203fb18Y *v2;
    struct Unk0203fb18Y *v3;
    struct Unk0203fb18Y **v4;

    for (v1 = 0; v1 < a0->mUnk_08; v1++) {
        v2 = a0->mUnk_04[v1];
        if (v2) {
            v2->mUnk_00->mUnk_10(v2);
            v3 = a0->mUnk_04[v1];
            if (v3) {
                if (v3) {
                    v3->mUnk_00->mUnk_08(v3);
                }
                a0->mUnk_04[v1] = 0;
            }
        }
    }
    v4 = a0->mUnk_04;
    if (v4) {
        func_020011b4(v4);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_08 = 0;
    func_02002150((struct Unk02002150Z *) a0->mUnk_0c);
    a0->mUnk_00 = 0;
}

struct Unk0203fb18Y *func_0203fb18(struct Unk0203f8f4Z *a0, s32 a1) {
    struct Unk0203fb18Y *v1;
    s32 v2;
    struct Unk0203fb18Y *v3;
    struct Unk0203fb18Y *v4;
    struct Unk0203fb18Y *v5;
    struct Unk0203fb18Y *v6;
    struct Unk0203fb18Y *v7;
    struct Unk0203fb18Y *v9;
    struct Unk0203fb18Y *v10;
    struct Unk0203fb18Y *v11;
    struct Unk0203fb18Y *v12;
    s32 b0;

    v1 = 0;
    if (a1 != 0) {
        MIi_CpuCopyFast((void *) a1, &b0, 4);
        v2 = b0;
        switch (v2) {
            case 2:
                v1 = (struct Unk0203fb18Y *) new CMapPlacementDataLayerNpc;
                v3 = v1;
                ((CMapPlacementDataLayerNpc *) v3)->func_v3((u8 *) (a1 + 4));
                break;
            case 1:
                v1 = (struct Unk0203fb18Y *) new CMapPlacementDataLayerEnemy;
                v4 = v1;
                ((CMapPlacementDataLayerEnemy *) v4)->func_v3((u8 *) (a1 + 4));
                break;
            case 3:
                v1 = (struct Unk0203fb18Y *) new CMapPlacementDataLayerObject;
                v5 = v1;
                ((CMapPlacementDataLayerObject *) v5)->func_v3((u8 *) (a1 + 4));
                break;
            case 4:
                v1 = (struct Unk0203fb18Y *) new CMapPlacementDataLayerEventRect;
                v6 = v1;
                ((CMapPlacementDataLayerEventRect *) v6)->func_v3((u8 *) (a1 + 4));
                break;
            case 5:
                v1 = (struct Unk0203fb18Y *) new CMapPlacementDataLayerStartPoint;
                v7 = v1;
                ((CMapPlacementDataLayerStartPoint *) v7)->func_v3((u8 *) (a1 + 4));
                break;
            case 6:
                v1 = (struct Unk0203fb18Y *) new CMapPlacementDataLayerRunawayPoint;
                v9 = v1;
                ((CMapPlacementDataLayerRunawayPoint *) v9)->func_v3((u8 *) (a1 + 4));
                break;
            case 9:
                v1 = (struct Unk0203fb18Y *) new CMapPlacementDataLayerWallAttribute;
                v10 = v1;
                ((CMapPlacementDataLayerWallAttribute *) v10)->func_v3((u8 *) (a1 + 4));
                break;
            case 8:
                v1 = (struct Unk0203fb18Y *) new CMapPlacementDataLayerFloorAttribute;
                v11 = v1;
                ((CMapPlacementDataLayerFloorAttribute *) v11)->func_v3((u8 *) (a1 + 4));
                break;
            case 0xa:
                v1 = (struct Unk0203fb18Y *) new CMapPlacementDataLayerShadow;
                v12 = v1;
                ((CMapPlacementDataLayerShadow *) v12)->func_v3((u8 *) (a1 + 4));
                break;
        }
    }
    return v1;
}

void *func_0203fdd8(struct Unk0203f8f4Z *a0, s32 a1) {
    void *v1;
    s32 v2;
    struct Unk0203fb18Y *v3;

    v1 = 0;
    if (a0->mUnk_00 != 0) {
        for (v2 = 0; v2 < a0->mUnk_08; v2++) {
            v3 = a0->mUnk_04[v2];
            if (v3 != 0 && a1 == v3->mUnk_00->mUnk_00(v3)) {
                v1 = a0->mUnk_04[v2];
                break;
            }
        }
    }
    return v1;
}

struct Unk020a483c_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

extern struct Unk020a483c_2 data_020a483c;

struct Unk020a483c_2 **func_0203fe58(struct Unk020a483c_2 **a0) {
    *a0 = (Unk020a483c_2 *) (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    func_0200119c(a0);
    return a0;
}

s32 CMapPlacementDataLayerShadow::func_v0() {
    return 0xa;
}

s32 CMapPlacementDataLayerStartPoint::func_v0() {
    return 5;
}

s32 CMapPlacementDataLayerNpc::func_v3(u8 *a1) {
    func_0203f5b8(a1, (struct Unk0203f5b8X *) data_0209c358, 0xc);
}

s32 CMapPlacementDataLayerNpc::func_v0() {
    return 2;
}

s32 CMapPlacementDataLayerEnemy::func_v3(u8 *a1) {
    func_0203f5b8(a1, (struct Unk0203f5b8X *) data_0209c370, 0xe);
}

s32 CMapPlacementDataLayerEnemy::func_v0() {
    return 1;
}

s32 CMapPlacementDataLayerObject::func_v3(u8 *a1) {
    return func_0203f5b8(a1, (struct Unk0203f5b8X *) data_0209c38c, 0xb);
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
        func_0200119c(v1);
        mUnk_0c = 0;
    }
    mUnk_0c = (struct Unk020401acB *) func_02001180(mUnk_04 * sizeof(struct Unk020401acB));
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

    v1 = ((CMapPlacementDataLayerRunawayPoint *) this)->func_020400f8(a1);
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
        func_0200119c((void *) v1);
        mUnk_0c = 0;
    }
}

void CMapPlacementDataLayerRunawayPoint::func_02040338(s32 a1) {
    if (!mUnk_0c) {
        return;
    }
    func_02040360(((CMapPlacementDataLayerRunawayPoint *) this)->func_020400f8(a1));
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
    func_020403d0(((CMapPlacementDataLayerRunawayPoint *) this)->func_020400f8(a1), a2);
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
    v3 = (a2 - 1) * 0x2d + MATH_Rand16_i(&data_020c20bc, 0x28);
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

const struct Unk0203f5b8X data_0209c358[12] = {{0, 2}, {1, 2}, {2, 1},  {3, 1},  {4, 2},  {5, 2},
                                               {8, 2}, {9, 2}, {10, 2}, {11, 2}, {12, 2}, {7, 1}};

const struct Unk0203f5b8X data_0209c370[14] = {{0, 2}, {1, 2},  {2, 1},  {3, 1},  {4, 2},  {5, 2},  {8, 2},
                                               {9, 2}, {10, 2}, {11, 2}, {12, 2}, {13, 2}, {14, 2}, {15, 2}};

const struct Unk0203f5b8X data_0209c38c[11] = {{0, 2}, {1, 2}, {3, 2},  {4, 2},  {5, 2}, {6, 2},
                                               {8, 2}, {9, 2}, {10, 2}, {11, 2}, {12, 2}};
