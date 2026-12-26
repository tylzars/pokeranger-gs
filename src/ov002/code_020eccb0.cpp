#include "unk_plain_types.h"
#include "ov002/code_020eccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f162c.h"
#include "ov002/code_020f22d8.h"
#include "ov002/code_020f2f9c.h"
#include "ov002/code_020f3c80_ov002.h"
#include "ov002/code_020f5544.h"
#include "main/code_02045bb4.h"
#include "main/code_0204b960.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_0210dc4c.h"
#include "main/code_0205ea50.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f7514.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0201071c.h"
#include "ov002/code_020d6408.h"
#include "fx_mtx44.h"
#include "ov002/code_02120384.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020e9044.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "ov002/code_02105db8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020667e0.h"
#include "main/code_02062d28.h"

void Unkov002_020ecc38::func_ov002_020eccb0() {
    if (mUnk_00 == 0) {
        return;
    }
    delete[] mUnk_00;
    mUnk_00 = 0;
}

void Unkov002_020ecc38::func_ov002_020eccd4() {
    mUnk_08 = 0;
    mUnk_0c = mUnk_04 - 1;
    mUnk_10 = 0;
}

s32 Unkov002_020ecc38::func_ov002_020eccf0(CFieldButtonable *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    CFieldButtonable *v4;
    CFieldButtonable *v5;

    v1 = 0;
    if (a2 != 0) {
        v2 = mUnk_08;
        if (v2 <= mUnk_0c) {
            mUnk_08 = v2 + 1;
            v1 = 1;
            mUnk_00[v2] = a1;
        }
    } else {
        v3 = mUnk_0c;
        if (v3 >= mUnk_08) {
            mUnk_0c = v3 - 1;
            v1 = 1;
            mUnk_00[v3] = a1;
        }
    }
    if (v1 != 0) {
        v4 = mUnk_10;
        v5 = 0;
        for (; v4; v4 = v4->mUnk_08) {
            if (v4->mUnk_0c <= a1->mUnk_0c) {
                break;
            }
            v5 = v4;
        }
        a1->mUnk_08 = v4;
        if (!v5) {
            mUnk_10 = a1;
        } else {
            v5->mUnk_08 = a1;
        }
    }
    return 0;
}

void Unkov002_020ecc38::func_ov002_020ecd9c(CFieldContext *a1) {
    Unkov002_020ecc38 *v1 __attribute__((aligned(4)));
    struct Unkov002_020ecd9cW *v2;
    u16 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u16 v7;
    u16 v8;
    u16 v9;
    u16 v10;
    CFieldButtonable *v11;
    IFieldButtonInputListener *v12;
    s32 v13;
    Unkov002_020ecc38 *v14;

    v1 = this;
    v2 = (struct Unkov002_020ecd9cW *) gChapterProgress.func_0200148c();
    v3 = v2->mUnk_06 & 0x2fff;
    v7 = v2->mUnk_04 & 0x2fff;
    v8 = v2->mUnk_08 & 0x2fff;
    v9 = v2->mUnk_0a & 0x2fff;
    v10 = v3 | v7 | v8 | v9;
    if (v10 != 0) {
        for (v11 = v1->mUnk_10; v11 && v10 != 0; v11 = v11->mUnk_08) {
            v12 = v11->mUnk_04;
            if (v12) {
                v13 = v12->func_v0(v10);
                if (v13 != 0) {
                    if ((v3 & v13) != 0) {
                        v3 &= ~v12->func_v1(a1, v3);
                    }
                    if ((v7 & v13) != 0) {
                        v7 = (u16) (v7 & ~v12->func_v2(a1, v7));
                    }
                    if ((v8 & v13) != 0) {
                        v12->func_v3(a1, v7);
                        v8 = (u16) (v8 & ~v13);
                    }
                    if ((v9 & v13) != 0) {
                        v9 = (u16) (v9 & ~v12->func_v4(a1, v7));
                    }
                }
                v10 = v3 | v7 | v8 | v9;
            }
        }
    }
    v14 = v1;
    v14->mUnk_08 = 0;
    v14->mUnk_10 = 0;
}

CActor *CFieldTargetObjectManage::func_v8() {
    return new CFieldTargetObject();
}

CFieldTargetObject *CFieldTargetObjectManage::func_ov002_020ecf5c(s32 a1) {
    switch (a1) {
        case 0:
        case 32:
            return new CFieldTargetObject();
        case 1:
            return (CFieldTargetObject *) new CFieldTargetObjectSwitchPress();
        case 2:
            return (CFieldTargetObject *) new CFieldTargetObjectSwitchOnce();
        case 3:
        case 33:
            return (CFieldTargetObject *) new CFieldTargetObjectDoorCoupledWithSwitch();
        case 4:
            return (CFieldTargetObject *) new CFieldTargetObjectBossZone();
        case 5:
            return (CFieldTargetObject *) new CFieldTargetObjectThunderBar();
        case 6:
            return (CFieldTargetObject *) new CFieldTargetObjectMine();
        case 7:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRock();
        case 8:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRockGround();
        case 9:
            return new CFieldTargetObjectStayRock();
        case 10:
            return new CFieldTargetObjectStayRockForAction();
        case 11:
            return (CFieldTargetObject *) new CFieldTargetObjectClumbleFloor();
        case 12:
            return (CFieldTargetObject *) new CFieldTargetObjectPokeSwitch();
        case 13:
            return (CFieldTargetObject *) new CFieldTargetObjectRaikouJump();
        case 28:
            return (CFieldTargetObject *) new CFieldTargetObjectSuikunJump();
        case 14:
            return (CFieldTargetObject *) new CFieldTargetObjectDropItem1P();
        case 15:
            return (CFieldTargetObject *) new CFieldTargetObjectDropItem3P();
        case 16:
            return (CFieldTargetObject *) new CFieldTargetObjectDropItem5P();
        case 17:
            return (CFieldTargetObject *) new CFieldTargetObjectSplinterFloor();
        case 18:
            return (CFieldTargetObject *) new CFieldTargetObjectFlyingPlate();
        case 19:
            return (CFieldTargetObject *) new CFieldTargetObjectFallFloor();
        case 20:
            return (CFieldTargetObject *) new CFieldTargetObjectElectricFloor();
        case 21:
            return (CFieldTargetObject *) new CFieldTargetObjectStayRockExplosion();
        case 22:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRockPlayer();
        case 23:
            return (CFieldTargetObject *) new CFieldTargetObjectThrowRock();
        case 24:
            return (CFieldTargetObject *) new CFieldTargetObjectMagmaFloor();
        case 25:
            return (CFieldTargetObject *) new CFieldTargetObjectSpout();
        case 26:
            return (CFieldTargetObject *) new CFieldTargetObjectTreasureBox();
        case 27:
            return (CFieldTargetObject *) new CFieldTargetObjectTreasureEffect();
        case 29:
            return (CFieldTargetObject *) new CFieldTargetObjectFallIcicle();
        case 30:
            return (CFieldTargetObject *) new CFieldTargetObjectFallVertical();
        case 31:
            return new CFieldTargetObject();
        default:
            return new CFieldTargetObject();
    }
}

CFieldTargetObject *CFieldTargetObjectManage::func_ov002_020ed510(s32 a1) {
    CFieldTargetObject *v1 = 0;

    if (mUnk_08 != 0) {
        for (u32 i = 0; i < mUnk_04; i++) {
            if (mUnk_08[i] == 0) {
                mUnk_08[i] = func_ov002_020ecf5c(a1);
                v1 = GetUnk08(i);
                mUnk_0c++;
                break;
            }
        }
    }
    return v1;
}

void CFieldTargetObjectManage::func_ov002_020ed57c(struct Unk01ff8050B **a1) {
    s32 v1;
    u32 v2;
    CFieldTargetObject *v4;
    u16 v5;
    s32 v6;
    struct Unk0204df28 *v7;
    struct Unk0204df28 *v8;
    s32 v9;

    if (!mUnk_08) {
        return;
    }
    v1 = 0;
    v2 = 0;
    CCommuFieldUpper *v3 = data_020b99f4;
    for (; v2 < mUnk_04; v2++) {
        v4 = (CFieldTargetObject *) mUnk_08[v2];
        if (v4 && v4->mUnk_04_0 != 0) {
            v5 = v4->mUnk_08;
            v4->func_v29(((CCommuDataManager *) ((s32) a1))->func_02043e98((s32) v5));
            v6 = v4->mUnk_876;
            if (v6 == 3 || v6 == 0x20) {
                v7 = v3->func_0204c220(v1);
                v7->mUnk_00 = v4->func_v11()->mUnk_00 >> 0xc;
                v8 = v3->func_0204c220(v1);
                v8->mUnk_02 = v4->func_v11()->mUnk_04 >> 0xc;
                v9 = v1;
                if (v4->mUnk_876 == 0x20) {
                    v3->func_0204c220(v9)->mUnk_04 = 0x1000;
                } else {
                    v3->func_0204c220(v9)->mUnk_04 = v5;
                }
                v1++;
            }
        }
    }
    v3->func_0204c234(v1);
}

void CFieldTargetObjectManage::func_ov002_020ed6c0(s32 a1, class CFieldContext *a2, CCommuDataManager *a3) {
    u32 v1;
    CFieldTargetObject *v2;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = GetUnk08(v1);
            if (v2 && v2->mUnk_04_0 != 0) {
                v2->func_v49(a2, (s32) a3);
            }
        }
    }
    func_v6(a1);
}

void CFieldTargetObject::func_v49(CFieldContext *a1, s32 a2) {}

void CFieldTargetObjectManage::func_ov002_020ed750(s32 a1, class CFieldContext *a2, CCommuDataManager *a3) {
    u32 v1;
    CFieldTargetObject *v2;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = GetUnk08(v1);
            if (v2 && v2->mUnk_04_0 != 0) {
                v2->func_v50(a2, a3->func_02043e98((u16) v2->mUnk_08), (s32) a3);
            }
        }
    }
    func_v6(a1);
}

void CFieldTargetObject::func_v50(CFieldContext *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectManage::func_ov002_020ed7fc(struct UnkStruct_020d3894 *a1) {
    u32 v1;
    CFieldTargetObject *v2;

    if (!mUnk_08) {
        return;
    }
    v1 = 0;
    while (v1 < mUnk_04) {
        v2 = GetUnk08(v1);
        v1++;
        if (v2) {
            v2->mUnk_7c0 = a1;
        }
    }
}

void CFieldTargetObject::func_v51() {}

CFieldTargetObjectManage data_ov002_021298fc;

struct func_ov002_020eeb10_R {
    s32 v[4];
};

struct func_ov002_020eeb10_M {
    struct func_ov002_020eeb10_R r;
    s32 a;
    s32 b;
};
