#include "unk_plain_types.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f230.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02103d64.h"
#include "main/code_02003060.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "g3_inlines.h"
#include "main/code_0202b3ec.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "main/code_020646d4.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_021106e4.h"
#include "code_02070dfc.h"
#include "main/code_0205167c.h"
#include "fx_mtx44.h"
#include "ov003/code_0210eac0_types.h"

CActor *CSkyEnemyObjectManage::func_v8() {
    return new CSkyEnemyObject;
}

void CSkyEnemyObjectManage::func_ov003_0210f6e0(Unkov003_02122cd8 *a1) {
    s32 v1;
    u32 v2;
    CSkyEnemyObject *v3;

    if (mUnk_08 == 0) {
        return;
    }
    v1 = 7;
    v2 = 0;
    for (; v2 < mUnk_04; v2++) {
        v3 = (CSkyEnemyObject *) func_02012934(0, 1);
        func_ov003_0210fc8c((Unkov003_02111e08B *) v3, (void *) a1);
        v3->mUnk_128 = 1;
        v3->mUnk_130 = 0xb00;
        v3->mUnk_148.mUnk_8a = v1;
        v1++;
        if (v1 >= 0x20) {
            v1 = 7;
        }
        v3->mUnk_1e8 |= 8;
        v3->func_v7();
        v3->mUnk_08 = v2 | 0x10000000;
    }
}

void CSkyEnemyObjectManage::func_v6(s32 a1) {
    u32 v1;
    CActor *v2;
    CActor *v3;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = (CActor *) mUnk_08[v1];
            if (v2 && v2->mUnk_04_0) {
                mUnk_14 = (u16) v2->mUnk_08;
                v3 = (CActor *) mUnk_08[v1];
                v3->func_v2(1);
            }
        }
    }
    mUnk_14 = -1;
}

struct Unkov003_0210f810Y {
    /* 00 */ struct UnkS32x3 mUnk_00;
};

static inline void func_ov003_0210f810_inline_b(CSkyEnemyObject *a0, struct Unkov003_0210f810Y a1) {
    a0->mUnk_1dc.x = a1.mUnk_00.mUnk_00;
    a0->mUnk_1dc.y = a1.mUnk_00.mUnk_04;
    a0->mUnk_1dc.z = a1.mUnk_00.mUnk_08;
}

void *func_ov003_0210f810(Unk02012dd0Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    CSkyEnemyObject *v1;
    struct Unkov003_02100a38_2 *v2;
    s32 v3;
    struct Unkov003_0210f810Y *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unkov003_0210f810Y sp10;
    struct Unkov003_0210f810Y sp4;

    v1 = (CSkyEnemyObject *) ((CActorManage *) a0)->func_02012dd0(a1);
    if (v1) {
        v2 = (*(Unkov003_02123148_3 *) &data_ov003_02123148).mUnk_00;
        ((CSkyShadow *) v1)->func_ov003_0210a90c((Unkov003_0211e4dc *) &v2->mUnk_18.mUnk_274.mUnk_b7c, a2, a7, 5);
        v1->mUnk_1e8 = 0;
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x88 | 0x2000000;
        v1->func_v5(1, 0);
        v1->func_v7();
        v1->mUnk_76c = 0;
        v1->mUnk_a00 = 0xb00;
        if (v2->mUnk_2250 == 0) {
            v3 = (a5 >> 0xc) * 0x1980;
            sp10.mUnk_00.mUnk_00 = a3 / 0x100 * 0x2200 - 0x1100000;
            sp10.mUnk_00.mUnk_04 = a4;
            sp10.mUnk_00.mUnk_08 = v3 / 0xc0 - 0xcc0 << 0xc;
        } else {
            v1->mUnk_a30.mUnk_1e8 = v1->mUnk_a30.mUnk_1e8 | 0x80000000;
            v1->mUnk_1e8 = v1->mUnk_1e8 | 0x100;
            sp10.mUnk_00.mUnk_00 = a3 - 0x80000;
            sp10.mUnk_00.mUnk_04 = 0x60000 - a4;
            sp10.mUnk_00.mUnk_08 = -a5;
        }
        v1->mUnk_740.x = sp10.mUnk_00.mUnk_00;
        v1->mUnk_740.y = sp10.mUnk_00.mUnk_04;
        v1->mUnk_740.z = sp10.mUnk_00.mUnk_08;
        func_ov003_0210f810_inline_b(v1, sp10);
        v1->mUnk_22c = func_ov003_02100968((Unkov003_02100394 *) v1->mUnk_1d8, (Unk0207178c *) &sp10);
        switch (a6) {
            case 0:
                v1->mUnk_1e8 = v1->mUnk_1e8 | 1;
                v1->mUnk_1d4 = 8;
                break;
            case 1:
                v1->mUnk_a00 = 0xc00;
                v1->mUnk_1e8 = v1->mUnk_1e8 | 1;
                v1->mUnk_1d4 = 9;
                v1->mUnk_1e8 = (v1->mUnk_1e8 & ~0x80) | 4;
                v1->mUnk_1f4 = 0x10000;
                break;
            case 2:
                v1->func_v9(a3, a4);
                if (a5 != 0) {
                    v5 = a5 + (0xa646e000 >> 0xc);
                    v6 = v1->mUnk_230;
                    v7 = (s32) ((0xa646e000 / (s64) v5));
                    v8 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
                    v1->mUnk_214 = v8;
                    v1->mUnk_148.mUnk_18 = v8;
                    v1->mUnk_148.mUnk_1c = v8;
                }
                v1->mUnk_1d4 = 1;
                break;
            case 3:
                v1->func_v9(a3, a4);
                if (a5 != 0) {
                    v9 = a5 + (0xa646e000 >> 0xc);
                    v10 = v1->mUnk_230;
                    v11 = (s32) ((0xa646e000 / (s64) v9));
                    v12 = (s32) (((s64) v10 * v11 + 0x800) >> 12);
                    v1->mUnk_214 = v12;
                    v1->mUnk_148.mUnk_18 = v12;
                    v1->mUnk_148.mUnk_1c = v12;
                }
                v1->mUnk_1e8 = v1->mUnk_1e8 | 0x40000000;
                v1->mUnk_1d4 = 0xb;
                break;
            case 4:
                v1->mUnk_1e8 = v1->mUnk_1e8 | 1;
                v1->mUnk_1d4 = 0;
                break;
            case 5:
                v1->func_v6();
                v1->func_v5(1, 0);
                v1->mUnk_a00 = 0xc00;
                v1->mUnk_1e8 = 0;
                v1->mUnk_1e8 = v1->mUnk_1e8 | 0x88 | 0x43000000;
                v1->mUnk_1d4 = 0xd;
                break;
            case 6:
                v1->mUnk_1e8 = v1->mUnk_1e8 | 1 | 0x8000;
                v1->mUnk_1d4 = 0;
                break;
        }
    }
    return v1;
}

struct Unk020c15a8_4 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0200e470_6 **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk0200e470_6 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unk0200e470_6 *mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ u8 mUnk_3c[0x10];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x3c0];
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

struct Unk02001fa4_7 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8_4 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_6 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_7 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

void func_ov003_0210fb5c(Unk020c15a8_4 *a0) {
    u32 v1 __attribute__((aligned(4)));
    struct Unk0200e470_6 *v2;

    v1 = 0;
    if (v1 >= a0->mUnk_04) {
        return;
    }
    do {
        v2 = a0->mUnk_08[v1];
        if ((*(u32 *) &v2->mUnk_1e8 & 0x8000000) != 0) {
            v2->mUnk_1e8 = (v2->mUnk_1e8 | 1 | 0x42000000) & 0xc79fffff;
            v2->mUnk_1d4 = 0xd;
            v2->mUnk_13c = 0x1f;
            ((CActor *) v2)->func_v6();
        }
        if ((*(u32 *) &v2->mUnk_1e8 & 0x4000) != 0) {
            data_020b6468.func_02025fc4(0xfb, 0, 0);
            data_020b6468.func_02025fc4(0xfc, 0, 0);
            data_020b6468.func_02025fc4(0xfa, 0, 0);
        }
        v1++;
    } while (v1 < a0->mUnk_04);
}

// non-matching: size, frame

CSkyEnemyObjectManage data_ov003_021263fc;
