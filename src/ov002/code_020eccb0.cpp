#include "ov002/code_020eccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020ef150.h"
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

void func_ov002_020eccb0(void **a0) {
    void *v1;

    v1 = *a0;
    if (v1 == 0) {
        return;
    }
    func_020011b4(v1);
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

void func_ov002_020ecd9c(struct Unkov002_020ecd9cX *a0, struct Unkov002_020d5d8cZ *a1) {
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
    v2 = (struct Unkov002_020ecd9cW *) data_020aa0f4.func_0200148c();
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

s32 CFieldTargetObjectManage::func_v8() {
    return (s32) new CFieldTargetObject();
}

CFieldTargetObject *UnkStruct_020ed510B::func_ov002_020ecf5c(s32 a1) {
    switch (a1) {
        case 0:
        case 32:
            return new CFieldTargetObject();
        case 1:
            return new CFieldTargetObjectSwitchPress();
        case 2:
            return new CFieldTargetObjectSwitchOnce();
        case 3:
        case 33:
            return new CFieldTargetObjectDoorCoupledWithSwitch();
        case 4:
            return new CFieldTargetObjectBossZone();
        case 5:
            return new CFieldTargetObjectThunderBar();
        case 6:
            return new CFieldTargetObjectMine();
        case 7:
            return new CFieldTargetObjectFallRock();
        case 8:
            return new CFieldTargetObjectFallRockGround();
        case 9:
            return new CFieldTargetObjectStayRock();
        case 10:
            return new CFieldTargetObjectStayRockForAction();
        case 11:
            return new CFieldTargetObjectClumbleFloor();
        case 12:
            return new CFieldTargetObjectPokeSwitch();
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
            return new CFieldTargetObjectFallRockPlayer();
        case 23:
            return new CFieldTargetObjectThrowRock();
        case 24:
            return new CFieldTargetObjectMagmaFloor();
        case 25:
            return new CFieldTargetObjectSpout();
        case 26:
            return new CFieldTargetObjectTreasureBox();
        case 27:
            return new CFieldTargetObjectTreasureEffect();
        case 29:
            return new CFieldTargetObjectFallIcicle();
        case 30:
            return new CFieldTargetObjectFallVertical();
        case 31:
            return new CFieldTargetObject();
        default:
            return new CFieldTargetObject();
    }
}

CFieldTargetObject *func_ov002_020ed510(struct UnkStruct_020ed510B *a0, s32 a1) {
    CFieldTargetObject *v1 = 0;

    if (a0->mUnk_08 != 0) {
        for (u32 i = 0; i < a0->mUnk_04; i++) {
            if (a0->mUnk_08[i] == 0) {
                a0->mUnk_08[i] = (s32) ((UnkStruct_020ed510B *) a0)->func_ov002_020ecf5c(a1);
                v1 = (CFieldTargetObject *) a0->mUnk_08[i];
                a0->mUnk_0c++;
                break;
            }
        }
    }
    return v1;
}

struct Unkov002_020ed510_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020ed57c_2 **mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204c220B_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

struct Unk020b99f4_5 {
    /* 00 */ struct Unk02046a30_3 *mUnk_00;
    /* 04 */ struct Unk020b99f8 *mUnk_04;
    /* 08 */ struct Unkov026_020dc350 *mUnk_08;
};

struct Unk02046a30_3 {
    /* 00 */ struct Unk02046a30B *mUnk_00;
    /* 04 */ struct Unk0204be18D *mUnk_04;
};

struct Unkov002_020ed57c_2 {
    /* 000 */ struct Unkov002_020ed57cB *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x7b4];
    /* 7c0 */ s32 mUnk_7c0;
    /* 7c4 */ u8 pad_7c4[0xb2];
    /* 876 */ u16 mUnk_876;
};

struct Unkov002_020ed57cB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x44];
    /* 74 */ s32 (*mUnk_74)(...);
};

void func_ov002_020ed57c(struct Unkov002_020ed510_2 *a0, struct Unk01ff8050B **a1) {
    s32 v1;
    u32 v2;
    struct Unkov002_020ed57c_2 *v4;
    u16 v5;
    s32 v6;
    struct Unk0204c220B_2 *v7;
    struct Unk0204c220B_2 *v8;
    s32 v9;

    if (!a0->mUnk_08) {
        return;
    }
    v1 = 0;
    v2 = 0;
    struct Unk02046a30_3 *v3 = (struct Unk02046a30_3 *) data_020b99f4.mUnk_00;
    for (; v2 < a0->mUnk_04; v2++) {
        v4 = a0->mUnk_08[v2];
        if (v4 && (u32) (v4->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v5 = v4->mUnk_08;
            ((CFieldTargetObject *) v4)->func_v29(func_02043e98((s32) a1, (s32) v5));
            v6 = v4->mUnk_876;
            if (v6 == 3 || v6 == 0x20) {
                v7 = (struct Unk0204c220B_2 *) func_0204c220((struct Unk0204c220Z *) v3, v1);
                v7->mUnk_00 = ((CActor *) v4)->func_v11()->mUnk_00 >> 0xc;
                v8 = (struct Unk0204c220B_2 *) func_0204c220((struct Unk0204c220Z *) v3, v1);
                v8->mUnk_02 = ((CActor *) v4)->func_v11()->mUnk_04 >> 0xc;
                v9 = v1;
                if (v4->mUnk_876 == 0x20) {
                    ((struct Unk0204c220B_2 *) func_0204c220((struct Unk0204c220Z *) v3, v9))->mUnk_04 = 0x1000;
                } else {
                    ((struct Unk0204c220B_2 *) func_0204c220((struct Unk0204c220Z *) v3, v9))->mUnk_04 = v5;
                }
                v1++;
            }
        }
    }
    func_0204c234((struct Unk02046a30 *) v3, v1);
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
    /* 00 */ struct Unkov002_020ed750B *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov002_020ed750D **mUnk_08;
};

struct Unkov002_020ed750B {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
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
                ((CFieldTargetObject *) v2)->func_v50((void *) a2, func_02043e98(a3, (u16) v2->mUnk_08), a3);
            }
        }
    }
    ((CActorManage *) a0)->func_v6(a1);
}

void CFieldTargetObject::func_v50(void *a1, s32 a2, s32 a3) {}

struct Unkov002_020ed510_2 *func_ov002_020ed7fc(struct Unkov002_020ed510_2 *a0, s32 a1) {
    u32 v1;
    struct Unkov002_020ed57c_2 *v2;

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

CFieldTargetObjectManage::~CFieldTargetObjectManage() {}
