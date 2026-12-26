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

void func_ov002_020eccb0(void **a0) {
    void *v1;

    v1 = *a0;
    if (v1 == 0) {
        return;
    }
    FreeArray(v1);
    *a0 = 0;
}

void func_ov002_020eccd4(struct Unkov002_020eccd4 *a0) {
    a0->mUnk_08 = 0;
    a0->mUnk_0c = a0->mUnk_04 - 1;
    a0->mUnk_10 = 0;
}

s32 func_ov002_020eccf0(struct Unkov002_020eccf0 *a0, struct Unkov002_020eccf0B *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020eccf0B *v4;
    struct Unkov002_020eccf0B *v5;

    v1 = 0;
    if (a2 != 0) {
        v2 = a0->mUnk_08;
        if (v2 <= a0->mUnk_0c) {
            a0->mUnk_08 = v2 + 1;
            v1 = 1;
            a0->mUnk_00[v2] = a1;
        }
    } else {
        v3 = a0->mUnk_0c;
        if (v3 >= a0->mUnk_08) {
            a0->mUnk_0c = v3 - 1;
            v1 = 1;
            a0->mUnk_00[v3] = a1;
        }
    }
    if (v1 != 0) {
        v4 = a0->mUnk_10;
        v5 = 0;
        for (; v4; v4 = v4->mUnk_08) {
            if (v4->mUnk_0c <= a1->mUnk_0c) {
                break;
            }
            v5 = v4;
        }
        a1->mUnk_08 = v4;
        if (!v5) {
            a0->mUnk_10 = a1;
        } else {
            v5->mUnk_08 = a1;
        }
    }
    return 0;
}

void func_ov002_020ecd9c(struct Unkov002_020ecd9cX *a0, CFieldContext *a1) {
    struct Unkov002_020ecd9cX *v1 __attribute__((aligned(4)));
    struct Unkov002_020ecd9cW *v2;
    u16 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u16 v7;
    u16 v8;
    u16 v9;
    u16 v10;
    struct Unkov002_020ecd9cY *v11;
    struct Unkov002_020ecd9cZ **v12;
    s32 v13;
    struct Unkov002_020ecd9cX *v14;

    v1 = a0;
    v2 = (struct Unkov002_020ecd9cW *) gChapterProgress.func_0200148c();
    v3 = v2->mUnk_06 & 0x2fff;
    v7 = v2->mUnk_04 & 0x2fff;
    v8 = v2->mUnk_08 & 0x2fff;
    v9 = v2->mUnk_0a & 0x2fff;
    v10 = v3 | v7 | v8 | v9;
    if (v10 != 0) {
        for (v11 = v1->mUnk_10; v11 && v10 != 0; v11 = (struct Unkov002_020ecd9cY *) v11->mUnk_08) {
            v12 = v11->mUnk_04;
            if (v12) {
                v13 = ((IFieldButtonInputListener *) v12)->func_v0(v10);
                if (v13 != 0) {
                    if ((v3 & v13) != 0) {
                        v3 &= ~((IFieldButtonInputListener *) v12)->func_v1((CFieldContext *) a1, v3);
                    }
                    if ((v7 & v13) != 0) {
                        v7 = (u16) (v7 & ~((IFieldButtonInputListener *) v12)->func_v2((CFieldContext *) a1, v7));
                    }
                    if ((v8 & v13) != 0) {
                        ((IFieldButtonInputListener *) v12)->func_v3((CFieldContext *) a1, v7);
                        v8 = (u16) (v8 & ~v13);
                    }
                    if ((v9 & v13) != 0) {
                        v9 = (u16) (v9 & ~((IFieldButtonInputListener *) v12)->func_v4((CFieldContext *) a1, v7));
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

CFieldTargetObject *UnkStruct_020ed510B::func_ov002_020ecf5c(s32 a1) {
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
            return new CFieldTargetObjectRaikouJump();
        case 28:
            return new CFieldTargetObjectSuikunJump();
        case 14:
            return new CFieldTargetObjectDropItem1P();
        case 15:
            return new CFieldTargetObjectDropItem3P();
        case 16:
            return new CFieldTargetObjectDropItem5P();
        case 17:
            return new CFieldTargetObjectSplinterFloor();
        case 18:
            return new CFieldTargetObjectFlyingPlate();
        case 19:
            return new CFieldTargetObjectFallFloor();
        case 20:
            return new CFieldTargetObjectElectricFloor();
        case 21:
            return new CFieldTargetObjectStayRockExplosion();
        case 22:
            return (CFieldTargetObject *) new CFieldTargetObjectFallRockPlayer();
        case 23:
            return new CFieldTargetObjectThrowRock();
        case 24:
            return new CFieldTargetObjectMagmaFloor();
        case 25:
            return new CFieldTargetObjectSpout();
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

CFieldTargetObject *UnkStruct_020ed510B::func_ov002_020ed510(s32 a1) {
    CFieldTargetObject *v1 = 0;

    if (mUnk_08 != 0) {
        for (u32 i = 0; i < mUnk_04; i++) {
            if (mUnk_08[i] == 0) {
                mUnk_08[i] = (CActor *) ((UnkStruct_020ed510B *) this)->func_ov002_020ecf5c(a1);
                v1 = (CFieldTargetObject *) mUnk_08[i];
                mUnk_0c++;
                break;
            }
        }
    }
    return v1;
}

void func_ov002_020ed57c(Unkov002_020ed510 *a0, struct Unk01ff8050B **a1) {
    s32 v1;
    u32 v2;
    Unkov002_020ed57c *v4;
    u16 v5;
    s32 v6;
    Unk0204c220B *v7;
    Unk0204c220B *v8;
    s32 v9;

    if (!a0->mUnk_08) {
        return;
    }
    v1 = 0;
    v2 = 0;
    Unk0204c220Z *v3 = (Unk0204c220Z *) data_020b99f4;
    for (; v2 < a0->mUnk_04; v2++) {
        v4 = a0->mUnk_08[v2];
        if (v4 && (u32) (v4->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v5 = v4->mUnk_08;
            ((CFieldTargetObject *) v4)->func_v29(((UnkStruct_020422a4 *) ((s32) a1))->func_02043e98((s32) v5));
            v6 = v4->mUnk_876;
            if (v6 == 3 || v6 == 0x20) {
                v7 = func_0204c220(v3, v1);
                v7->mUnk_00 = ((CActor *) v4)->func_v11()->mUnk_00 >> 0xc;
                v8 = func_0204c220(v3, v1);
                v8->mUnk_02 = ((CActor *) v4)->func_v11()->mUnk_04 >> 0xc;
                v9 = v1;
                if (v4->mUnk_876 == 0x20) {
                    (func_0204c220(v3, v9))->mUnk_04 = 0x1000;
                } else {
                    (func_0204c220(v3, v9))->mUnk_04 = v5;
                }
                v1++;
            }
        }
    }
    func_0204c234((CCommuFieldUpper *) v3, v1);
}

struct Unkov002_020ed6c0 {
    /* 00 */ struct Unkov002_020ed6c0B *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020ed6c0D **mUnk_08;
};

struct Unkov002_020ed6c0B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_020ed6c0D {
    /* 00 */ struct Unkov002_020ed6c0E *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ed6c0E {
    /* 00 */ u8 pad_00[0xc4];
    /* c4 */ s32 (*mUnk_c4)(...);
};

void func_ov002_020ed6c0(struct Unkov002_020ed6c0 *a0, s32 a1, s32 a2, s32 a3) {
    u32 v1;
    struct Unkov002_020ed6c0D *v2;

    if (a0->mUnk_08) {
        for (v1 = 0; v1 < a0->mUnk_04; v1++) {
            v2 = a0->mUnk_08[v1];
            if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
                ((CFieldTargetObject *) v2)->func_v49((void *) a2, a3);
            }
        }
    }
    ((CActorManage *) a0)->func_v6(a1);
}

void CFieldTargetObject::func_v49(void *a1, s32 a2) {}

struct Unkov002_020ed750 {
    /* 00 */ struct Unkov002_020ed6c0B *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020ed750D **mUnk_08;
};

struct Unkov002_020ed750D {
    /* 00 */ struct Unkov002_020ed750E *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020ed750E {
    /* 00 */ u8 pad_00[0xc8];
    /* c8 */ s32 (*mUnk_c8)(...);
};

void func_ov002_020ed750(struct Unkov002_020ed750 *a0, s32 a1, s32 a2, s32 a3) {
    u32 v1;
    struct Unkov002_020ed750D *v2;

    if (a0->mUnk_08) {
        for (v1 = 0; v1 < a0->mUnk_04; v1++) {
            v2 = a0->mUnk_08[v1];
            if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
                ((CFieldTargetObject *) v2)
                    ->func_v50((void *) a2, ((UnkStruct_020422a4 *) a3)->func_02043e98((u16) v2->mUnk_08), a3);
            }
        }
    }
    ((CActorManage *) a0)->func_v6(a1);
}

void CFieldTargetObject::func_v50(void *a1, s32 a2, s32 a3) {}

Unkov002_020ed510 *func_ov002_020ed7fc(Unkov002_020ed510 *a0, s32 a1) {
    u32 v1;
    Unkov002_020ed57c *v2;

    if (!a0->mUnk_08) {
        return a0;
    }
    v1 = 0;
    while (v1 < a0->mUnk_04) {
        v2 = a0->mUnk_08[v1];
        v1++;
        if (v2) {
            v2->mUnk_7c0 = a1;
        }
    }
    return a0;
}

void CFieldTargetObject::func_v51() {}

CFieldTargetObjectManage data_ov002_021298fc;

CFieldTargetObject::CFieldTargetObject()
    : mUnk_818(0), mUnk_81c(0), mUnk_830(0), mUnk_834(0), mUnk_838(0), mUnk_83c(0), mUnk_850(0), mUnk_854(0),
      mUnk_858(0), mUnk_875(0) {
    mUnk_7f4.mUnk_00 = 0;
    mUnk_7f4.mUnk_04 = 0;
    mUnk_7f4.mUnk_08 = 0;
    mUnk_7f4.mUnk_0c = 0;
    mUnk_804.mUnk_04 = this;
    mUnk_804.mUnk_0c = 0x5000;
    mUnk_81c = this;
    mUnk_83c = this;
    mUnk_7dc &= ~8;
    func_02065940((struct Unk02065940 *) mUnk_87c, mUnk_8a0, 0x20);
    mUnk_874_0 = 0;
    mUnk_874_1 = 0;
}

void CFieldTargetObject::func_v2(s32 a1) {
    CFieldActor::func_v2(a1);
    func_v30(a1);
}

s32 CFieldTargetObject::func_v30(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0205f2b4 *v4;
    s32 v6;
    s32 v5;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    CFieldContext *v15;

    v1 = mUnk_858;
    if (v1 == 1) {
        v2 = mUnk_20.mUnk_04 == 0;
        if (v2 != 0) {
            func_v53(2, -1);
        }
    }
    if (mUnk_858 == 3) {
        v3 = mUnk_20.mUnk_04 == 0;
        if (v3 != 0) {
            func_v53(4, -1);
        }
    }
    v4 = mUnk_920;
    v5 = v4->mUnk_11 << 0xc;
    v6 = v4->mUnk_10 << 0xc;
    v10 = func_v11()->mUnk_04 + (v4->mUnk_0f << 0xc) - v4->mUnk_11 * 0x1000 / 2;
    v12 = func_v11()->mUnk_00 + (mUnk_920->mUnk_0e << 0xc) - (mUnk_920->mUnk_10 << 0xc) / 2;
    v13 = mUnk_920->mUnk_0d;
    mUnk_820.mUnk_00 = v12;
    mUnk_820.mUnk_04 = v10;
    mUnk_820.mUnk_08 = v6;
    mUnk_820.mUnk_0c = v5;
    mUnk_834 = v13;
    v14 = mUnk_920->mUnk_0d;
    mUnk_840.mUnk_00 = v12;
    mUnk_840.mUnk_04 = v10;
    mUnk_840.mUnk_08 = v6;
    mUnk_840.mUnk_0c = v5;
    mUnk_854 = v14;
    v15 = data_ov002_021260e0;
    Unk020031ac p = v15->mUnk_b0.mUnk_70;
    if (func_02003228(p.mUnk_00 - func_v11()->mUnk_00) < 0xc0000) {
        if (func_02003228(p.mUnk_04 - func_v11()->mUnk_04) < 0xa0000) {
            data_ov002_021298b0.func_ov002_020ec880(&mUnk_804, 1);
        }
    }
    return v1 != mUnk_858;
}

void CFieldTargetObject::func_v3() {
    CFieldActor::func_v3();
}

s32 CFieldTargetObject::func_v33(s32 a1) {
    if (func_v52() == 1) {
        return 0;
    }
    return func_v53(1, a1);
}

s32 CFieldTargetObject::func_v34(s32 a1) {
    if (func_v52() == 2) {
        return 0;
    }
    return func_v53(3, a1);
}

s32 CFieldTargetObject::func_v35(s32 a1) {
    return func_v53(0, a1);
}

void CFieldTargetObject::func_v39() {
    func_v53(2, -1);
}

void CFieldTargetObject::func_v40() {
    func_v53(4, -1);
}

void CFieldTargetObject::func_v29(s32 a1) {
    s32 v1;

    switch (a1) {
        case 0:
        default:
            v1 = 0;
            break;
        case 1:
            v1 = 2;
            break;
        case 2:
            v1 = 4;
            break;
    }
    func_v53(v1, -1);
}

void CFieldTargetObject::func_v31(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    mUnk_7f4.mUnk_00 = a1 - a3 << 0xc;
    mUnk_7f4.mUnk_04 = a2 - a3 << 0xc;
    v1 = a3 << 0xd;
    mUnk_7f4.mUnk_08 = v1;
    mUnk_7f4.mUnk_0c = v1;
}

void CFieldTargetObject::func_v32(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = a3 << 0xc;
    mUnk_7f4.mUnk_00 = (a1 << 0xc) - v1 / 2;
    mUnk_7f4.mUnk_04 = (a2 << 0xc) - (a4 << 0xc) / 2;
    mUnk_7f4.mUnk_08 = v1;
    mUnk_7f4.mUnk_0c = (a4 << 0xc);
}

void CFieldTargetObject::func_ov002_020edf6c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 y;
    s32 w;
    s32 x;
    s32 h = a4 << 0xc;
    y = func_v11()->mUnk_04 + (a2 << 0xc) - FX_Mul(h, 0x800);
    w = a3 << 0xc;
    x = func_v11()->mUnk_00 + (a1 << 0xc) - FX_Mul(w, 0x800);

    mUnk_820.mUnk_00 = x;
    mUnk_820.mUnk_04 = y;
    mUnk_820.mUnk_08 = w;
    mUnk_820.mUnk_0c = h;
    mUnk_834 = a5;
    mUnk_840.mUnk_00 = x;
    mUnk_840.mUnk_04 = y;
    mUnk_840.mUnk_08 = w;
    mUnk_840.mUnk_0c = h;
    mUnk_854 = a5;
    func_ov002_020f80bc((struct Unkov002_020f80bc *) &data_ov002_02129918, (struct Unkov002_020f80bcB *) &mUnk_818);
    func_ov002_020f80bc((struct Unkov002_020f80bc *) &data_ov002_02129914, (struct Unkov002_020f80bcB *) &mUnk_838);
}

s32 CFieldTargetObject::func_v36(s32 a1) {
    return a1 == 2 || a1 == 4;
}

s32 CFieldTargetObject::func_v37() {
    return func_v36(mUnk_858);
}

s32 CFieldTargetObject::func_v38() {
    return (u32) (mUnk_858 - 1) <= 3;
}

s32 CFieldTargetObject::func_v52() {
    s32 v1;

    v1 = mUnk_858;
    switch (v1) {
        case 0:
            return 0;
        case 1:
        case 2:
            return 1;
        case 3:
        case 4:
            return 2;
        default:
            return 0;
    }
}

void CFieldTargetObject::func_v0(CFieldActor *a1, s32 a2) {
    a1->func_v0(this, a2);
}

void CFieldTargetObject::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;
    CActor *v2;
    s32 v3;
    CActor *v4;

    mUnk_876 = a1;
    mUnk_85c = a2;
    mUnk_860 = a3;
    mUnk_864 = a4;
    mUnk_868 = a5;
    mUnk_86c = a6;
    a2 = (mUnk_875 & 1) != 0;
    if (mUnk_04_0 != 0) {
        v1 = mUnk_830;
        if (a2 != 0) {
            mUnk_830 = v1 | 2;
        } else {
            mUnk_830 = v1 & ~2;
        }
    }
    mUnk_874_0 = a2;
    if ((mUnk_875 & 2) != 0) {
        mUnk_12c = -0x200;
        v2 = &mUnk_5e0;
        v2->func_v7();
    }
    a2 = (mUnk_875 & 4) != 0;
    if (mUnk_04_0 != 0) {
        v3 = mUnk_850;
        if (a2 != 0) {
            mUnk_850 = v3 | 2;
        } else {
            mUnk_850 = v3 & ~2;
        }
    }
    mUnk_874_1 = a2;
    if ((mUnk_875 & 8) == 0) {
        return;
    }
    v4 = &mUnk_5e0;
    v4->func_v7();
}

void CFieldTargetObject::func_ov002_020ee218(s32 a1) {
    struct Unkov002_020d8a9cZ *v1;
    s32 v2;

    if (a1 < 0) {
        return;
    }
    if (((CFieldTargetObject *) this)->mUnk_7c0 == 0) {
        data_020b617c.func_0202208c(a1);
        return;
    }
    v1 = (struct Unkov002_020d8a9cZ *) data_ov002_021260e0;
    v2 = func_ov002_020d8a9c(v1, (struct Unkov002_020d8a9cY *) ((CFieldTargetObject *) this)->func_v11(), 0x30, 0x60,
                             0x260);
    if (v2 <= 0) {
        return;
    }
    data_020b617c.func_0202209c(a1, v2);
}

s32 CFieldTargetObject::func_v53(s32 a1, s32 a2) {
    if (mUnk_858 != a1) {
        switch (a1) {
            case 0:
                if (func_020109d8(1) != 0) {
                    func_v5(1, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 1:
                if (func_020109d8(2) != 0) {
                    func_v5(2, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 2:
                if (func_020109d8(4) != 0) {
                    func_v5(4, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 3:
                if (func_020109d8(8) != 0) {
                    func_v5(8, 0);
                } else if (func_020109d8(0x10) == 0 && func_020109d8(2) != 0 && mUnk_858 == 0) {
                    func_v5(2, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 4:
                if (func_020109d8(0x10) != 0) {
                    func_v5(0x10, 0);
                } else if (func_020109d8(8) == 0 && func_020109d8(4) != 0) {
                    func_v5(4, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
        }
        mUnk_858 = a1;
        func_ov002_020ee218(a2);
        return 1;
    }
    return 0;
}

s32 CFieldTargetObject::func_v0(s32 a1, s32 a2) {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = mUnk_7f4.mUnk_00;
    s32 v5;
    s32 v6;
    s32 v7;

    if (a1 >= v4 + func_v11()->mUnk_00) {
        v5 = mUnk_7f4.mUnk_00 + mUnk_7f4.mUnk_08;
        if (a1 < v5 + func_v11()->mUnk_00) {
            v3 = 1;
        }
    }
    if (v3 != 0) {
        v6 = mUnk_7f4.mUnk_04;
        if (a2 >= v6 + func_v11()->mUnk_04) {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        v7 = mUnk_7f4.mUnk_04 + mUnk_7f4.mUnk_0c;
        if (a2 < v7 + func_v11()->mUnk_04) {
            v1 = 1;
        }
    }
    return v1;
}

extern u8 data_ov002_02121e80[];

u8 data_ov002_02121e80[12] = {0x54, 0x6f, 0x75, 0x63, 0x68, 0x25, 0x30, 0x33, 0x64, 0, 0, 0};

s32 CFieldTargetObject::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0 &&
        (a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
        (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
        struct Unk0200d140C v1;

        func_0200d140((struct Unk0200d140 *) &a1->mUnk_b0, (struct Unk0200d140B *) func_v11(), &v1);
        struct Unk0200327cB v3 = mUnk_7f4;
        v3.mUnk_00 += v1.mUnk_00;
        v3.mUnk_04 += v1.mUnk_04;
        struct Unk0200327cB v2;
        v2.mUnk_00 = 0x10000;
        v2.mUnk_04 = 0x18000;
        v2.mUnk_08 = 0xe0000;
        v2.mUnk_0c = 0x98000;
        if (func_02003880((struct Unk0200327cD *) &v3, (struct Unk02003880Y *) &v2) != 0) {
            if (mUnk_878 == 0) {
                if (mUnk_858 == 0) {
                    a1->func_ov002_020da430();
                    data_020bd32c.func_0205c4b0(0, (s16) mUnk_870);
                    a1->mUnk_1f48->mUnk_18 = 1;
                    ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(2, 1, 1, 0);
                    func_ov002_020f7764(0x3f0, 0xb4);
                    data_020b617c.func_0202208c(4);
                    data_ov002_021298b0.func_ov002_020ecc30(&mUnk_804);
                }
            } else {
                struct Unk02021700B *v5 = func_02021700(&data_ov002_021260e0->mUnk_2030);
                if (v5 != 0) {
                    char v4[32];

                    *--mUnk_880 = mUnk_08;
                    OS_SPrintf(v4, (const char *) data_ov002_02121e80, mUnk_878);
                    RunNamedFunction(mUnk_87c, v5, v4, 1);
                }
            }
        }
        return 1;
    }
    return 0;
}

s32 CFieldTargetObject::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    struct Unk0205f2b4 *v1;
    CFieldPokemon *v2;
    struct Unk0205f25c *v3;

    if (a1->mUnk_1f14 == 2 && mUnk_04_0 && mUnk_858 != 2 && (v1 = mUnk_920) != 0 &&
        (v2 = (CFieldPokemon *) data_ov002_021261ec.mUnk_7a8) != 0 && (v3 = v2->mUnk_838) != 0 &&
        v3->mUnk_30 == v1->mUnk_13 && v3->mUnk_31 >= v1->mUnk_14) {
        return 1;
    }
    return 0;
}

void CFieldTargetObject::func_v4(CFieldContext *a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = mUnk_858;
    if (v1 == 2 || v1 == 6) {
        return;
    }
    func_ov002_020dabcc((s32(****)(...)) & a1->mUnk_1df8, 1, this);
}

void CFieldTargetObject::func_v5(CFieldContext *a1, s32 a2, s32 a3) {
    if (data_ov002_021298b0.mUnk_14 != &mUnk_804) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
}

s32 CFieldTargetObject::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    if (data_ov002_021298b0.mUnk_14 != &mUnk_804) {
        return 0;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
    return 1;
}

s32 CFieldTargetObject::func_ov002_020ee90c() {
    s32 v1 = mUnk_7f4.mUnk_08;
    if (v1) {
        s32 v2 = mUnk_7f4.mUnk_0c;
        if (v2) {
            if (v1 <= v2) {
                v1 = v2;
            }
            return v1 / 2;
        }
    }
    return 0;
}

struct Unkov002_020ee93cZ {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[531];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[5];
    /* 870 */ s32 mUnk_870;
    /* 874 */ s32 pad_874[1];
    /* 878 */ u16 mUnk_878;
    /* 87a */ u8 pad_87a[0x2];
    /* 87c */ u8 mUnk_87c[0x4];
    /* 880 */ s32 *mUnk_880;
};

s32 func_ov002_020ee93c(struct Unkov002_020ee93cZ *a0, CFieldContext *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 sp4[32];

    v1 = a1->mUnk_1f14;
    if (v1 == 1) {
        v2 = a1->mUnk_1f18;
        if (v2 == 0) {
            if ((a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 ||
                 a1->func_v11(-1)->mUnk_7f4 == 2) &&
                (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
                if (a0->mUnk_878 == 0) {
                    if (a0->mUnk_858 == 0) {
                        a1->func_ov002_020da430();
                        data_020bd32c.func_0205c4b0(0, (s16) a0->mUnk_870);
                        a1->mUnk_1f48->mUnk_18 = 1;
                        ((CFieldUpper *) a1->mUnk_1f48)->func_ov002_021068a8(2, 1, 1, 0);
                        func_ov002_020f7764((CFieldActor *) a0, 0x3f0, 0xb4);
                        data_020b617c.func_0202208c(4);
                    }
                } else {
                    v3 = (s32) func_02021700(&data_ov002_021260e0->mUnk_2030);
                    if (v3 != 0) {
                        a0->mUnk_880 = (a0->mUnk_880 - 1);
                        *a0->mUnk_880 = a0->mUnk_08;
                        OS_SPrintf((char *) sp4, (const char *) &data_ov002_02121e80, a0->mUnk_878);
                        RunNamedFunction((u8 *) a0->mUnk_87c, (struct Unk02021700B *) v3, (void *) sp4, 1);
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}

struct func_ov002_020eeb10_R {
    s32 v[4];
};

struct func_ov002_020eeb10_M {
    struct func_ov002_020eeb10_R r;
    s32 a;
    s32 b;
};

static inline void func_ov002_020eeb10_inline1(struct func_ov002_020eeb10_M *m, struct func_ov002_020eeb10_R *r) {
    s32 b = m->b;
    m->r.v[0] = r->v[0];
    m->r.v[1] = r->v[1];
    m->r.v[2] = r->v[2];
    m->r.v[3] = r->v[3];
    m->b = b;
}

static inline void func_ov002_020eeb10_inline2(void *a0, struct func_ov002_020eeb10_R *r, s32 dx, s32 dy) {
    s32 h = r->v[3];
    s32 w = r->v[2];
    s32 y = ((struct func_ov002_020eeb10_R *) ((CActor *) a0)->func_v11())->v[1] + (dy << 0xc);
    s32 x = ((struct func_ov002_020eeb10_R *) ((CActor *) a0)->func_v11())->v[0] + (dx << 0xc);
    r->v[0] = x - (w >> 1);
    r->v[1] = y - (h >> 1);
    r->v[2] = w;
    r->v[3] = h;
}

void CFieldTargetObject::func_v8(s32 a1, s32 a2, s32 a3) {
    CFieldTargetObject *a0 = this;
    s32 v2;
    s32 v3;
    struct func_ov002_020eeb10_R sp0;

    ((CFieldActor *) a0)->CFieldActor::func_v8(a1, a2, a3);
    Unk0205f2b4 *v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mUnk_0e;
        v3 = v1->mUnk_0f;
    }
    sp0 = ((struct func_ov002_020eeb10_M *) &a0->mUnk_820)->r;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_820), &sp0);
    sp0.v[0] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[0];
    sp0.v[1] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[1];
    s32 w = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[2];
    sp0.v[2] = w;
    s32 h = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[3];
    sp0.v[3] = h;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_840), &sp0);
}

void CFieldTargetObject::func_v9(s32 a1, s32 a2) {
    CFieldTargetObject *a0 = this;
    s32 v2;
    s32 v3;
    struct func_ov002_020eeb10_R sp0;

    ((CFieldActor *) a0)->CFieldActor::func_v9(a1, a2);
    Unk0205f2b4 *v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mUnk_0e;
        v3 = v1->mUnk_0f;
    }
    sp0 = ((struct func_ov002_020eeb10_M *) &a0->mUnk_820)->r;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_820), &sp0);
    sp0.v[0] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[0];
    sp0.v[1] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[1];
    s32 w = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[2];
    sp0.v[2] = w;
    s32 h = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[3];
    sp0.v[3] = h;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_840), &sp0);
}

void CFieldTargetObject::func_v10(struct Unk020031ac *a1) {
    CFieldTargetObject *a0 = this;
    s32 p1 = (s32) a1;
    s32 v2;
    s32 v3;
    struct func_ov002_020eeb10_R sp0;

    ((CFieldActor *) a0)->CFieldActor::func_v10(a1);
    Unk0205f2b4 *v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mUnk_0e;
        v3 = v1->mUnk_0f;
    }
    sp0 = ((struct func_ov002_020eeb10_M *) &a0->mUnk_820)->r;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_820), &sp0);
    sp0.v[0] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[0];
    sp0.v[1] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[1];
    s32 w = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[2];
    sp0.v[2] = w;
    s32 h = ((struct func_ov002_020eeb10_M *) &a0->mUnk_840)->r.v[3];
    sp0.v[3] = h;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_840), &sp0);
}

CFieldTargetObjectSwitchOnce::CFieldTargetObjectSwitchOnce() {}

void CFieldTargetObjectSwitchOnce::func_v2(s32 a1) {
    CActor::func_v2(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectSwitchOnce::func_v30(s32 a1) {
    if (((CFieldTargetObject *) this)->CFieldTargetObject::func_v30(a1) != 0) {
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::func_v33(s32 a1) {
    if (((CFieldTargetObject *) this)->CFieldTargetObject::func_v33(0x1e8) != 0) {
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::func_v34(s32 a1) {
    if (((CFieldTargetObject *) this)->CFieldTargetObject::func_v34(-1) != 0) {
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectSwitchOnce::func_v35(s32 a1) {
    if (((CFieldTargetObject *) this)->CFieldTargetObject::func_v35(-1) != 0) {
        if (mUnk_04_0) {
            mUnk_830 = mUnk_830 | 2;
        }
        mUnk_874_0 = 1;
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSwitchOnce::func_v50(void *a1, s32 a2, s32 a3) {
    s32 p1 = (s32) a1;
    if (a2 == func_v52()) {
        return;
    }
    switch (a2) {
        case 0:
            func_v35(-1);
            break;
        case 1:
            func_v33(-1);
            break;
        case 2:
            func_v34(-1);
            break;
    }
}

void CFieldTargetObjectSwitchOnce::func_v49(void *a1, s32 a2) {
    func_ov002_020ef150((struct Unkov002_020ef150B *) a1);
}
