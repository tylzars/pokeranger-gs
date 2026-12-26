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

extern struct Unk020a483c_2 data_020a483c;

s32 CMapPlacementDataLayerShadow::func_v0() {
    return 0xa;
}

struct Unk020a483c_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

s32 CMapPlacementDataLayerStartPoint::func_v0() {
    return 5;
}

struct Unk020a483c_2 **func_0203fe58(struct Unk020a483c_2 **a0) {
    *a0 = (&data_020a483c);
    ((UnkVirtuals *) a0)->func_v4();
    FreeObject(a0);
    return a0;
}
