#include "types.h"
#include "main/code_02022000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0200e724.h"
#include "ov002/code_021006d4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_020f6224.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

struct Unk02022d24Y_2;
struct Unk02022d24Z_2;
struct Unk020c15a8_25;
struct CFieldContext;
void func_ov002_02105cac(struct CFieldActorManage *a0);

struct Unk02010668_28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_28 *mUnk_2c;
};

struct Unkov002_020d5f14U {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s16 mUnk_24;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28[1];
};

struct Unkov002_020d5f14T {
    /* 00 */ u8 pad_00[0x72];
    /* 72 */ u16 mUnk_72;
    /* 74 */ s32 pad_74[12];
    /* a4 */ struct Unkov002_020d5f14U *mUnk_a4;
};

extern s32 data_ov002_02129918;
s32 func_02021d3c(...);

static inline s32 conv020d5f14(s32 v) {
    switch (v) {
        case 1:
            return 1;
        case 7:
            return 2;
        case 0xa:
            return 3;
    }
    return 0;
}
void CFieldContext::func_v9(struct Unk02022d24Y *a1) {
    struct Unkov002_020d5f14T *p1 = (struct Unkov002_020d5f14T *) a1;
    struct Unkov002_020d5f14U *v1;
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
    struct Unk02010668_28 *v12;
    s32 v13;
    CFieldPlayer *v14;
    CFieldPlayer *v15;
    CFieldPlayer *v16;
    CFieldPlayer *v17;
    CFieldPlayer *v18;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    CMapPlacementDataLayerFloorAttribute *v25;
    CFieldPlayer *v26;
    s32 v27;
    CFieldPlayer *v28;
    CFieldPlayer *v29;
    Unkov026_020df464 *v30;
    s32 v31;
    Unkov026_020df464 *v32;
    s32 v33;
    Unkov026_020df464 *v34;
    s32 v35;

    v1 = p1->mUnk_a4;
    v2 = 0;
    data_ov002_02129918 = v2;
    data_ov002_02129914.mUnk_00 = v2;
    data_ov002_0212991c.mUnk_00 = v2;
    v3 = mUnk_22b8;
    if (v3 == 0xffff || !(conv020d5f14(v3) == conv020d5f14(p1->mUnk_72) && mUnk_21b8 == 0)) {
        if (func_v11(-1)->mUnk_83c < 0) {
            func_ov002_020d8bd0();
            v7 = p1->mUnk_72;
            v8 = -1;
            switch (v7) {
                case 1:
                    break;
                case 0xa:
                    v8 = data_020bd32c.func_0205e3b0();
                    break;
                default:
                    v8 = 0x6b;
                    break;
            }
            v9 = p1->mUnk_72;
            switch (v9) {
                case 1:
                    v10 = 1;
                    break;
                case 7:
                    v10 = 2;
                    break;
                case 0xa:
                    v10 = 3;
                    break;
                default:
                    v10 = 0;
                    break;
            }
            func_ov002_020d8cf8(v10, v8);
            mUnk_21b8 = 0;
        }
    }
    v11 = p1->mUnk_72 != 1
              ? ((u32) (((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f &
                 0xff) != 0
                    ? 0x6ac
                    : 0x6a1
          : ((u32) (((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f &
             0xff) != 0
              ? 0x6ad
              : 0x6a2;
    v12 = (struct Unk02010668_28 *) mUnk_128->mUnk_81c;
    if (v12) {
        v13 = v12->mUnk_00;
        if (v11 != v13) {
            func_0200e920((struct Unk0200e724Z *) &mUnk_1dfc, (struct Unk0200e61cZ *) v12);
            v12 = 0;
        }
    }
    if (!v12) {
        mUnk_128->mUnk_81c = func_0200e724((struct Unk0200e724Z *) &mUnk_1dfc, v11, 0x40b9b, 0xc, 0, 0, 0, 0, 0, 0);
        func_ov002_0210107c(mUnk_128);
        v14 = mUnk_128;
        v14->func_v5(1, 0);
        if (p1->mUnk_72 == 1) {
            func_ov002_020f7724(mUnk_128, 0x1cc, 0x40);
            v16 = mUnk_128;
            v16->mUnk_7b4 = 0;
            v16->mUnk_7b5 = -0x18;
        } else {
            func_ov002_020f7724(mUnk_128, 0x1cc, 0x18);
            v17 = mUnk_128;
            v17->mUnk_7b4 = 0;
            v17->mUnk_7b5 = 0;
        }
    }
    if (p1->mUnk_72 == 1) {
        mUnk_128->mUnk_5e0.func_v7();
    } else {
        ((CFieldActor *) mUnk_128)->func_ov002_020f6cf8();
    }
    data_020b6468.func_02022d24((struct Unk02022d24Y_2 *) p1);
    v20 = v1->mUnk_26;
    if (v20 >= 0) {
        data_020b617c.func_02021cd4(v20 + 0x30);
        data_020b617c.func_0202208c(v1->mUnk_26);
    }
    data_020b617c.func_02021ce4();
    if (v1) {
        v21 = v1->mUnk_24;
        if (v21 >= 0) {
            data_020b617c.func_02021cf0(v21);
        }
        for (v22 = 0; v22 < 0x11; v22++) {
            v23 = v1->mUnk_28[v22];
            if (v23 >= 0) {
                data_020b617c.func_02021cf0(v23 - 0x17);
            }
        }
    } else {
        data_020b617c.func_02021cf0(0x1b5);
    }
    func_ov002_020d6408((struct Unk020d6408G *) p1, 0, 0);
    data_020b617c.func_02021d00();
    data_020b617c.func_02021d0c(-1);
    v24 = func_v11(-1)->mUnk_83c;
    switch (v24) {
        case 0:
            data_020b617c.func_02021d3c(0xe7);
            break;
        case 1:
            data_020b617c.func_02021d3c(0xe6);
            break;
        case 2:
            data_020b617c.func_02021d3c(0xe8);
            break;
        default:
            data_020b617c.func_02021d3c(-1);
            v25 = (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8(
                (struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74, 8);
            if (v25) {
                v26 = mUnk_128;
                v27 = (v25)->func_02040d1c((v25)->func_02040df8((struct Unk02040860 *) v26->func_v11()));
                if (v27 == 0xe || v27 == 0x1f) {
                    v28 = mUnk_128;
                    v28->func_v5(0x40000, 0);
                    v29 = mUnk_128;
                    v29->mUnk_7dc = v29->mUnk_7dc | 4;
                    v30 = (Unkov026_020df464 *) data_020bd32c.mUnk_00;
                    v31 = data_020bd32c.mUnk_04;
                    v30->mUnk_00[v31] = v30->mUnk_00[v31] | 0x200;
                    v32 = (Unkov026_020df464 *) data_020bd32c.mUnk_00;
                    v33 = data_020bd32c.mUnk_04;
                    v32->mUnk_00[v33] = v32->mUnk_00[v33] | 0x8000;
                    v34 = (Unkov026_020df464 *) data_020bd32c.mUnk_00;
                    v35 = data_020bd32c.mUnk_04;
                    v34->mUnk_00[v35] = v34->mUnk_00[v35] | 0x10000;
                }
            }
            break;
    }
    func_ov002_02105cac(mUnk_1f44);
}
