#include "ov002/code_020f5544.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020ed988.h"
#include "main/code_02012314.h"
#include "main/code_0204e55c.h"
#include "ov002/code_02101bac.h"
#include "unk_virtuals.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0201071c.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "main/code_02003ca0.h"
#include "main/code_0205c000.h"

struct Unkov002_020f4d20_10 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ Unkov003_0211e4dc mUnk_dfc;
    /* e34 */ Unkov003_0211e4dc mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ Unkov003_0211e4dc mUnk_ea4;
    /* edc */ u8 pad_edc[0x38];
    /* f14 */ s32 mUnk_f14;
    /* f18 */ s32 mUnk_f18;
    /* f1c */ s32 mUnk_f1c;
    /* f20 */ u8 pad_f20[0x4];
    /* f24 */ s32 mUnk_f24;
    /* f28 */ s32 mUnk_f28;
    /* f2c */ s32 mUnk_f2c;
    /* f30 */ s32 mUnk_f30;
    /* f34 */ s32 mUnk_f34;
    /* f38 */ struct Unk020c15a8_11 *mUnk_f38;
    /* f3c */ struct Unk020c15a8_11 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8_11 *mUnk_f40;
};

struct Unkov002_020f6de4_9 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_10 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8_11 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ Unkov002_020f162cC mUnk_1d04;
    /* 1ec4 */ s32 mUnk_1ec4;
    /* 1ec8 */ u8 pad_1ec8[0x4];
    /* 1ecc */ s32 mUnk_1ecc;
    /* 1ed0 */ s32 mUnk_1ed0;
    /* 1ed4 */ s32 mUnk_1ed4;
    /* 1ed8 */ s32 mUnk_1ed8;
    /* 1edc */ s32 mUnk_1edc;
    /* 1ee0 */ u8 pad_1ee0[0xdc];
    /* 1fbc */ u16 mUnk_1fbc;
    /* 1fbe */ u16 mUnk_1fbe;
    /* 1fc0 */ u8 pad_1fc0[0x40];
    /* 2000 */ struct Unk02012e70 mUnk_2000;
};

struct Unk0200d1d4_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ Unk020031ac mUnk_18;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ Unk020031ac mUnk_70;
};

struct Unkov002_021260e0_10 {
    /* 0000 */ Unkov002_0211fb68B mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_11 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_9 mUnk_2fc;
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ s16 mUnk_232c;
    /* 232e */ u8 pad_232e[0x2];
    /* 2330 */ s32 mUnk_2330;
    /* 2334 */ s32 mUnk_2334;
    /* 2338 */ s32 mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ s32 mUnk_2344;
    /* 2348 */ u8 pad_2348[0x4];
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ u8 pad_2350[0x8];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x2b];
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 pad_2388[0x4];
    /* 238c */ s32 mUnk_238c;
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ u8 pad_2398[0x8];
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ u8 pad_23a4[0x90];
    /* 2434 */ struct Unkov002_020f51d0B *mUnk_2434;
    /* 2438 */ u8 pad_2438[0x2bc8];
    /* 5000 */ struct Unkov002_020f4670 mUnk_5000;
};

struct Unk020c15a8_11 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ Unkov003_02115bac mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unkov002_020f489c {
    /* 000 */ struct Unkov002_020f489cB *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x84c];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0xc];
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ u8 pad_870[0xb4];
    /* 924 */ s32 mUnk_924;
    /* 928 */ u8 pad_928[0x4];
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020f5544Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[507];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[43];
    /* 8a4 */ s32 mUnk_8a4;
};

s32 data_ov002_02123c90[7] = {0x1ee, 0x1f0, 0x1f1, 0x1ef, 0x1ec, 0x1ed, 0x1eb};

s32 func_ov002_020f5544(struct Unkov002_020f489c *a0) {
    u32 v1;
    struct Unk020c15a8_11 *v2;
    struct Unkov002_020f5544Z *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = (*(struct Unkov002_021260e0_10 **) &data_ov002_021260e0)->mUnk_2fc.mUnk_d04.mUnk_f40;
    for (; v1 < v2->mUnk_0c; v1++) {
        v3 = (struct Unkov002_020f5544Z *) func_02012dd0((struct Unk02012dd0Z *) v2, v1);
        if (v3 && (u32) (v3->mUnk_04 << 0x1f) >> 0x1f != 0) {
            v4 = v3->mUnk_7f4;
            if (v4 == 9) {
                v5 = v3->mUnk_8a4;
                v6 = a0->mUnk_08;
                if (v5 == v6) {
                    return v1;
                }
            }
        }
    }
    return -1;
}

s32 CFieldTargetObjectTreasureBox::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

CFieldTargetObjectTreasureBox::~CFieldTargetObjectTreasureBox() {}

CFieldTargetObjectTreasureEffect::CFieldTargetObjectTreasureEffect() {}

struct Unkov002_020f5670 {
    /* 00 */ struct Unkov002_020f5670B *mUnk_00;
    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_020f5670B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov002_020f5670(struct Unkov002_020f5670 *a0, s32 a1) {
    s32 v1;

    func_0201046c((struct Unk0201046cY *) a0, a1);
    v1 = a0->mUnk_24 == 0;
    if (v1 == 0) {
        return v1;
    }
    return ((UnkVirtuals *) a0)->func_v7();
}

s32 CFieldTargetObjectTreasureEffect::func_v30(s32 a1) {
    return 0;
}

extern s32 data_ov002_02123c90[];

s32 CFieldTargetObjectTreasureEffect::func_v33(s32 a1) {
    struct Unkov002_021260e0_10 *v1;
    s32 v2;

    ((CActor *) this)->func_v6();
    ::func_02010938((Unk02010938 *) this);
    ((CActor *) this)->func_v5(0x20 << a1, 0);
    v1 = (*(struct Unkov002_021260e0_10 **) &data_ov002_021260e0);
    v2 = func_ov002_020d8a9c((struct Unkov002_020d8a9cZ *) v1,
                             (struct Unkov002_020d8a9cY *) ((CActor *) this)->func_v11(), 0x30, 0x60, 0x260);
    if (v2 > 0) {
        data_020b617c.func_0202209c(data_ov002_02123c90[a1], v2);
    }
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::func_v34(s32 a1) {
    return 0;
}

s32 CFieldTargetObjectTreasureEffect::func_v35(s32 a1) {
    return 0;
}

void CFieldTargetObjectTreasureEffect::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectTreasureEffect::func_v49(void *a1, s32 a2) {}

s32 CFieldTargetObjectTreasureEffect::func_v53(s32 a1, s32 a2) {
    return 0;
}

CFieldTargetObjectTreasureEffect::~CFieldTargetObjectTreasureEffect() {}

CFieldTargetObjectFallIcicle::CFieldTargetObjectFallIcicle() : mUnk_924(0) {}

s32 CFieldTargetObjectFallIcicle::func_v30(s32 a1) {
    s32 v1;

    v1 = ((CFieldTargetObject *) this)->CFieldTargetObject::func_v30(a1);
    if (v1 == 0) {
        return v1;
    }
    if (mUnk_858 == 2) {
        mUnk_928 = 0;
    }
    return v1;
}

void CFieldTargetObjectFallIcicle::func_v50(void *a1, s32 a2, s32 a3) {}

struct Unkov002_020f5834D {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
};

struct Unkov002_020f5834 {
    /* 000 */ struct Unkov002_020f5834C *mUnk_00;
    /* 004 */ u8 pad_04[0xf0];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x724];
    /* 820 */ struct Unkov002_020f5834D mUnk_820;
    /* 830 */ u8 pad_830[0x2c];
    /* 85c */ u32 mUnk_85c;
    /* 860 */ u32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ s32 mUnk_86c;
    /* 870 */ u8 pad_870[0xb4];
    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_020f5834F {
    /* 000 */ u8 pad_00[0x1bc];
    /* 1bc */ s32 mUnk_1bc;
};

struct Unkov002_020f5834B {
    /* 0000 */ struct Unkov002_020f5834E *mUnk_00;
    /* 0004 */ u8 pad_04[0x1ffc];
    /* 2000 */ struct Unkov002_020f5834F mUnk_2000;
};

struct Unkov002_020f5834C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x54];
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ u8 pad_90[0x8];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unkov002_020f5834E {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x48];
    /* 78 */ s32 (*mUnk_78)(...);
};

struct Unkov002_020f5834Z {
    /* 00 */ s32 pad_00[34];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f5834W {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f5834_108 {
    /* 00 */ struct Unkov002_020f5834D mUnk_00;
};

struct P020f5834 {
    s32 x, y;
};
struct R020f5834 {
    s32 x, y, w, h;
};
static inline void sub020f5834(P020f5834 &p, CActor *a) {
    P020f5834 *q = (P020f5834 *) a->func_v11();
    p.x -= q->x;
    p.y -= q->y;
}
static inline s32 func_ov002_020f5834_inline(struct Unkov002_020f5834F *f) {
    return f->mUnk_1bc;
}

void CFieldTargetObjectFallIcicle::func_v49(void *a1, s32 a2) {
    struct Unkov002_020f5834 *a0 = (struct Unkov002_020f5834 *) this;
    struct Unkov002_020f5834B *p1 = (struct Unkov002_020f5834B *) a1;
    struct Unkov002_020f5834Z **v20;
    s32 v19;
    s32 v18;
    s32 v17;
    Unk020031ac *v16;
    s32 v15;
    s32 v13;
    s32 v12;
    Unk020031ac *v11;
    struct Unkov002_020f5834W **v10;
    CFieldPlayer *v9;
    s32 v8;
    Unk020031ac *v7;
    struct Unkov002_020f5834W **v6;
    Unk020031ac *v5;
    u32 v4;
    u32 v3;
    s32 v2;
    struct Unkov002_020f5834F *v1;
    struct Unkov002_020f5834_108 sp14;

    v1 = &p1->mUnk_2000;
    v2 = func_ov002_020f5834_inline(v1);
    v3 = ((CFieldContext *) p1)->func_v30();
    UnkStruct_020b617c *pD = &data_020b617c;
    if (a0->mUnk_928 == 0) {
        if (v3 > a0->mUnk_85c) {
            v4 = a0->mUnk_924;
            if (v4 < a0->mUnk_860) {
                a0->mUnk_924 = v4 + 1;
            } else {
                v5 = (((CActor *) a0)->func_v11());
                v6 = (Unkov002_020f5834W **) ((CFieldContext *) p1)->func_v11(-1);
                v7 = (((CActor *) v6)->func_v11());
                if (func_02003108(v7->mUnk_00 - v5->mUnk_00, v7->mUnk_04 - v5->mUnk_04) <= a0->mUnk_86c << 0xc) {
                    a0->mUnk_924 = 0;
                    a0->mUnk_928 = 1;
                    a0->mUnk_f4 = a0->mUnk_864 << 0xc;
                    ((CFieldTargetObject *) a0)->func_v35(-1);
                    pD->func_0202208c(0x1c2);
                }
            }
        }
    }
    if (a0->mUnk_928 == 0) {
        return;
    }
    if (((CFieldTargetObject *) a0)->func_v38() != 0) {
        return;
    }
    v8 = (a0->mUnk_f4 + a0->mUnk_f8 >> 0xc) - a0->mUnk_868 * v2;
    if (v8 <= 0) {
        a0->mUnk_f4 = 0;
        ((CFieldTargetObject *) a0)->func_v33(0x1e5);
        return;
    }
    a0->mUnk_f4 = v8 << 0xc;
    if (v8 >= 0x20) {
        return;
    }
    v9 = ((CFieldContext *) p1)->func_v11(-1);
    if (v9->mUnk_83c == 1 && v9->mUnk_840 != 0) {
        return;
    }
    P020f5834 p = *(P020f5834 *) ((CFieldContext *) p1)->func_v11(-1)->func_v11();
    sub020f5834(p, (CActor *) a0);
    v19 = func_02003108(p.x, p.y);
    R020f5834 r = *(R020f5834 *) &a0->mUnk_820;
    if (v19 > r.w >> 1) {
        return;
    }
    v20 = (Unkov002_020f5834Z **) ((CFieldContext *) p1)->func_v11(-1);
    if (((CFieldPlayer *) v20)->func_v34(p.x, p.y, 0x14, 5, 0x1e, 0x10) == 0) {
        return;
    }
    ((CFieldTargetObject *) a0)->func_ov002_020ee218(0x1d);
}

void CFieldTargetObjectFallIcicle::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {

    if (a2 == 0xffff) {
        a2 = 0;
    }
    if (a3 == 0xffff) {
        a3 = 0x100;
    }
    if (a4 == 0xffff) {
        a4 = 0x180;
    }
    if (a5 == 0xffff) {
        a5 = 4;
    }
    if (a6 == 0xffff) {
        a6 = 0x40;
    }
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_7c4 = 0x4cc;
    mUnk_7c8 = 0x4cc;
    mUnk_928 = 0;
    if (data_020bd32c.func_0205c3a4_inline()->mUnk_1df4 <= (u32) mUnk_85c) {
        mUnk_924 = mUnk_860;
    } else {
        mUnk_924 = 0;
    }
}

void CFieldTargetObjectFallIcicle::func_v3() {
    if (mUnk_928 == 0) {
        return;
    }
    CFieldTargetObject::func_v3();
}

struct Unkov002_020edc20_2 {
    /* 000 */ struct Unkov002_020edc20B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1c];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x104];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020efc54B_2 *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ Unkov002_020ec880B mUnk_804;
    /* 814 */ u8 pad_814[0xc];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ u8 pad_838[0x8];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c[6];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0xa8];
    /* 920 */ struct Unkov002_020edc20C *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020efc54B_2 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 CFieldTargetObjectFallIcicle::func_v53(s32 a1, s32 a2) {
    struct Unkov002_020edc20_2 *a0 = (struct Unkov002_020edc20_2 *) this;
    s32 v1;
    s32 v2;
    struct Unkov002_020efc54B_2 **v3;
    struct Unkov002_020efc54B_2 **v4;

    v1 = ((CFieldTargetObject *) a0)->CFieldTargetObject::func_v53(a1, a2);
    if (v1 != 0) {
        v2 = a0->mUnk_858;
        switch (v2) {
            case 0:
                if ((a0->mUnk_875 & 8) == 0) {
                    v3 = &a0->mUnk_5e0;
                    ((CActor *) v3)->func_v6();
                }
                break;
            case 1:
            case 2:
                if ((a0->mUnk_875 & 8) == 0) {
                    v4 = &a0->mUnk_5e0;
                    ((CActor *) v4)->func_v7();
                }
                break;
            case 4:
                break;
        }
    }
    return v1;
}

CFieldTargetObjectFallIcicle::~CFieldTargetObjectFallIcicle() {}

CFieldTargetObjectFallVertical::CFieldTargetObjectFallVertical() : mUnk_924(0), mUnk_928(0) {}

s32 CFieldTargetObjectFallVertical::func_v30(s32 a1) {
    s32 v1;

    v1 = ((CFieldTargetObject *) this)->CFieldTargetObject::func_v30(a1);
    if (v1 == 0) {
        return v1;
    }
    if (mUnk_858 == 2) {
        mUnk_92c = 0;
    }
    return v1;
}

void CFieldTargetObjectFallVertical::func_v50(void *a1, s32 a2, s32 a3) {}

static inline BOOL func_ov002_020f5d08_inline(s32 a) {
    return (a & 2) != 0;
}

void CFieldTargetObjectFallVertical::func_v49(void *a0, s32 a2) {
    CFieldContext *a1 = (CFieldContext *) a0;
    s32 b = a1->mUnk_21bc;
    if (mUnk_928 > 0) {
        mUnk_928--;
    }
    switch (mUnk_858) {
        case 0: {
            if (mUnk_928 > 0) {
                return;
            }
            Unk020031ac *c = a1->func_v11(-1)->func_v11();
            if (func_02003108(c->mUnk_00 - mUnk_934.mUnk_00, c->mUnk_04 - mUnk_934.mUnk_04) > mUnk_86c << 12) {
                return;
            }
            mUnk_924 = mUnk_85c;
            mUnk_928 = mUnk_860;
            mUnk_93c = mUnk_864 << 12;
            func_v53(4, -1);
            break;
        }
        case 4: {
            if (mUnk_924 > 0) {
                mUnk_924--;
                return;
            }
            mUnk_92c = 1;
            func_v9(mUnk_934.mUnk_00, mUnk_934.mUnk_04 - mUnk_93c);
            func_v53(2, -1);
            Unk0200327cB d = mUnk_820;
            if (d.mUnk_08 == 0) {
                return;
            }
            mUnk_830 |= 2;
            func_ov002_020ee218(0xa1);
            break;
        }
        case 2: {
            mUnk_93c -= mUnk_868 * b << 12;
            func_v9(mUnk_934.mUnk_00, mUnk_934.mUnk_04 - mUnk_93c);
            Unk020031ac e = data_ov002_021260e0->mUnk_120;
            if (func_v11()->mUnk_04 - e.mUnk_04 > 0xa0000) {
                mUnk_92c = 0;
                mUnk_830 &= ~2;
                func_v53(0, -1);
                return;
            }
            if (!func_ov002_020f5d08_inline(mUnk_830)) {
                return;
            }
            CFieldPlayer *f = a1->func_v11(-1);
            if (f->mUnk_83c == 1 && f->mUnk_840 != 0) {
                return;
            }
            Unk020031ac g = *a1->func_v11(-1)->func_v11();
            Unk020031ac *h = func_v11();
            g.mUnk_00 -= h->mUnk_00;
            g.mUnk_04 -= h->mUnk_04;
            s32 i = func_02003108(g.mUnk_00, g.mUnk_04);
            Unk0200327cB j = mUnk_820;
            if (i > j.mUnk_08 >> 1) {
                return;
            }
            mUnk_830 &= ~2;
            if (a1->func_v11(-1)->func_v34(0, 0x1000, 0x14, 2, 0x1e, 0x10) == 0) {
                return;
            }
            func_ov002_020ee218(0x1d);
            break;
        }
    }
}

void CFieldTargetObjectFallVertical::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    Unk020031ac *v3;
    CActor *v4;

    if (a2 == 0xffff) {
        a2 = 0;
    }
    if (a3 == 0xffff) {
        a3 = 0x100;
    }
    if (a4 == 0xffff) {
        a4 = 0x180;
    }
    if (a5 == 0xffff) {
        a5 = 4;
    }
    if (a6 == 0xffff) {
        a6 = 0x40;
    }
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    v3 = (func_v11());
    mUnk_934.mUnk_00 = v3->mUnk_00;
    v4 = &mUnk_5e0;
    mUnk_934.mUnk_04 = v3->mUnk_04;
    v4->func_v7();
    if (mUnk_04_0 != 0) {
        mUnk_850 = mUnk_850 & ~2;
    }
    mUnk_874_1 = 0;
    mUnk_830 = mUnk_830 & ~2;
    mUnk_924 = 0;
    mUnk_928 = 0;
    mUnk_92c = 0;
}

void CFieldTargetObjectFallVertical::func_v3() {
    if (mUnk_92c == 0) {
        return;
    }
    CFieldTargetObject::func_v3();
}

void CFieldTargetObjectFallVertical::func_v39() {
    func_v53(0, -1);
}

void CFieldTargetObjectFallVertical::func_v40() {
    func_v53(0, -1);
}

s32 CFieldTargetObjectFallVertical::func_v53(s32 a1, s32 a2) {
    if (mUnk_858 != a1) {
        mUnk_858 = a1;
    }
    return 0;
}

CFieldTargetObjectFallVertical::~CFieldTargetObjectFallVertical() {}
