#include "unk_plain_types.h"
#include "main/code_0203f3b8.h"
#include "main/code_0203ed84.h"
#include "main/code_02012fcc.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0203e000.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02027504.h"
#include "main/code_0203f8f4.h"
#include "unk_virtuals.h"
#include "main/code_0203e6e4.h"
#include "registers.h"
#include "main/code_0205b768.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02068e38.h"
#include "code_02070df0.h"
#include "main/code_0202b3ec.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_02023f64.h"
#include "fx_mtx44.h"
#include "code_02070dfc.h"

inline CCsv2BinData::~CCsv2BinData() {}

void CMapPlacementDataLayerActor::func_v4() {
    void *v1;

    v1 = mUnk_08;
    if (v1 != 0) {
        func_02001124(v1);
        mUnk_08 = 0;
    }
    mUnk_04 = 0;
}

s32 CMapPlacementDataLayerActor::func_0203f5b8(u8 *a1, struct UnkU8x2 *a2, s32 a3) {
    u8 *v1 = a1;
    s32 v2;
    s32 v4;
    u16 *v5;
    s32 v6;
    s32 v7;
    u16 b4;
    s32 b12;
    s32 b8;

    MI_CpuCopy8(v1, &b12, 4);
    v1 += 4;
    mUnk_08 = (struct Unk020400f8B *) func_020010ec(b12 * sizeof(struct Unk020400f8B), 4);
    mUnk_04 = b12;
    MIi_CpuClear16(0, mUnk_08, b12 * sizeof(struct Unk020400f8B));
    for (v2 = 0; v2 < b12; v2++) {
        for (v4 = 0; v4 < a3; v4++) {
            b8 = 0;
            v6 = a2[v4].mUnk_01;
            switch (v6) {
                case 1:
                    b8 = *v1;
                    break;
                case 2:
                    MI_CpuCopy8(v1, &b4, 2);
                    b8 = b4;
                    break;
                case 4:
                    MI_CpuCopy8(v1, &b8, 4);
                    break;
            }
            v7 = a2[v4].mUnk_00;
            v1 = v1 + a2[v4].mUnk_01;
            switch (v7) {
                case 0:
                    mUnk_08[v2].mUnk_00 = b8;
                    break;
                case 1:
                    mUnk_08[v2].mUnk_02 = b8;
                    break;
                case 2:
                    mUnk_08[v2].mUnk_04 = b8;
                    break;
                case 3:
                    mUnk_08[v2].mUnk_05 = b8;
                    break;
                case 4:
                    mUnk_08[v2].mUnk_06 = b8;
                    break;
                case 5:
                    mUnk_08[v2].mUnk_08 = b8;
                    break;
                case 6:
                    mUnk_08[v2].mUnk_0a = b8;
                    break;
                case 7:
                    mUnk_08[v2].mUnk_0c = b8;
                    break;
                case 8:
                    mUnk_08[v2].mUnk_0e = b8;
                    break;
                case 9:
                    mUnk_08[v2].mUnk_10 = b8;
                    break;
                case 0xa:
                    mUnk_08[v2].mUnk_12 = b8;
                    break;
                case 0xb:
                    mUnk_08[v2].mUnk_14 = b8;
                    break;
                case 0xc:
                    mUnk_08[v2].mUnk_16 = b8;
                    break;
                case 0xd:
                    mUnk_08[v2].mUnk_18 = b8;
                    break;
                case 0xe:
                    mUnk_08[v2].mUnk_1a = b8;
                    break;
                case 0xf:
                    mUnk_08[v2].mUnk_1c = b8;
                    break;
            }
        }
    }
    return 1;
}

UnkStruct_0203f8b4::UnkStruct_0203f8b4() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
}

UnkStruct_0203f8b4::~UnkStruct_0203f8b4() {
    func_0203fa74((struct Unk0203f8f4Z *) this);
}

s32 func_0203f8b4(struct Unk0203f8f4Z *a0, s32 a1) {
    func_0203fa74(a0);
    data_020aa2d4->func_v0(a0->mUnk_0c, a1, 0, 0);
    return 1;
}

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
            if (ArchiveLoadFromMemory((NNSFndArchive *) (&b212), "MPK", a0->mUnk_18) != 0) {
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
                    if (ArchiveLoadFromMemory((NNSFndArchive *) b108, "MLY", v2) != 0) {
                        if (ArchiveLoadFromMemory((NNSFndArchive *) (&b4), "MLG",
                                                  NNS_FndGetArchiveFileByIndex((NNSFndArchive *) b108, 0)) != 0) {
                            v8 = b4.mUnk_60->mUnk_08;
                            a0->mUnk_08 = v8;
                            a0->mUnk_04 = (struct Unk0203fb18Y **) AllocArray(v8 * 0x4);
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
        FreeArray(v4);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_08 = 0;
    ((CBinaryFile *) a0->mUnk_0c)->func_02002150();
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

s32 CMapPlacementDataLayerShadow::func_v0() {
    return 0xa;
}

s32 CMapPlacementDataLayerStartPoint::func_v0() {
    return 5;
}

