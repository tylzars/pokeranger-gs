#include "main/code_0205ea50.h"
#include "ov002/code_020d9e58.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_02105db8.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02003060.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020e9be0.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"

struct Unkov002_020d9e58Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020d9e58(Unkov002_021260e0 *a0, struct Unkov002_020d9e58Y a1) {
    s32 top = a1.mUnk_04;
    if (a0->mUnk_2fc.mUnk_1fbe == 1) {
        Unk020031ac pos = *((CActor *) a0->mUnk_128)->func_v11();
        pos.mUnk_04 -= 0xc000;
        s32 dist = func_02003108(a1.mUnk_00 - pos.mUnk_00, top - pos.mUnk_04);
        return dist >= ((CFieldContext *) a0)->func_ov002_020d9ef4() / 2 << 0xc;
    }
    return 0;
}

s32 CFieldContext::func_ov002_020d9ef4() {
    s32 v2;

    v2 = 0x58;
    s32 v1 = 0;
    while (v1 < data_020bd32c.func_0205cbb4(-1)) {
        if ((u32) (data_020bd32c.func_0205cc5c(v1, -1) - 0x69) <= 1) {
            v2 += 0x20;
        }
        v1++;
    }
    return v2;
}

struct Unkov003_02115bac_31 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_30 {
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
    /* 028 */ struct Unkov003_02115bac_31 mUnk_28;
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

struct Unk02012ae0_53 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_53 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unk02029a00_52 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02001fa4_53 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_52 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_53 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unkov002_020d9e58Y mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ Unkov003_0211e4dc mUnk_260;
    /* 298 */ struct Unk02012ae0_53 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unkov002_020ffae4_10 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov002_020ffbe0 *mUnk_04;
};

struct Unkov002_020d4140_6 {
    /* 0000 */ struct Unkov002_020d8200 *mUnk_00;
    /* 0004 */ u8 pad_04[0x124];
    /* 0128 */ struct Unk020b617c *mUnk_128;
    /* 012c */ struct Unk020b617c *mUnk_12c;
    /* 0130 */ struct Unkov002_020ea270 mUnk_130;
    /* 0c3c */ u8 pad_c3c[0x11c0];
    /* 1dfc */ Unkov003_0211e4dc mUnk_1dfc;
    /* 1e34 */ Unkov003_0211e4dc mUnk_1e34;
    /* 1e6c */ Unkov003_0211e4dc mUnk_1e6c;
    /* 1ea4 */ Unkov003_0211e4dc mUnk_1ea4;
    /* 1edc */ Unkov003_0211e4dc mUnk_1edc;
    /* 1f14 */ s32 mUnk_1f14;
    /* 1f18 */ u8 pad_1f18[0x18];
    /* 1f30 */ s32 mUnk_1f30;
    /* 1f34 */ u8 pad_1f34[0x4];
    /* 1f38 */ struct Unk020c15a8_30 *mUnk_1f38;
    /* 1f3c */ struct Unk020c15a8_30 *mUnk_1f3c;
    /* 1f40 */ s32 mUnk_1f40;
    /* 1f44 */ struct Unkov002_02129960B **mUnk_1f44;
    /* 1f48 */ struct Unkov002_02129980 *mUnk_1f48;
    /* 1f4c */ u8 pad_1f4c[0x4c];
    /* 1f98 */ struct Unkov002_02105924 mUnk_1f98;
    /* 1fa0 */ u8 mUnk_1fa0[0x18];
    /* 1fb8 */ u8 mUnk_1fb8[0x18];
    /* 1fd0 */ struct Unk02001fa4_53 mUnk_1fd0;
    /* 2284 */ u8 pad_2284[0x2c];
    /* 22b0 */ s32 mUnk_22b0;
    /* 22b4 */ s32 mUnk_22b4;
    /* 22b8 */ u16 mUnk_22b8;
    /* 22ba */ u8 pad_22ba[0x2];
    /* 22bc */ struct Unkov002_020ffae4_10 mUnk_22bc;
    /* 22c4 */ Unkov003_0211e4dc mUnk_22c4;
    /* 22fc */ struct Unkov002_020d4f3cB *mUnk_22fc;
    /* 2300 */ u8 pad_2300[0x20];
    /* 2320 */ s32 mUnk_2320;
    /* 2324 */ s32 mUnk_2324;
    /* 2328 */ s32 mUnk_2328;
    /* 232c */ u8 pad_232c[0x1c];
    /* 2348 */ struct Unk0200bb78 **mUnk_2348;
    /* 234c */ struct Unkov002_020d4140C *mUnk_234c;
    /* 2350 */ struct Unkov002_020d4140C *mUnk_2350;
    /* 2354 */ u8 pad_2354[0x4];
    /* 2358 */ u8 mUnk_2358;
    /* 2359 */ u8 pad_2359[0x3];
    /* 235c */ struct Unk0200bb78 *mUnk_235c;
    /* 2360 */ struct Unk0200bb78 *mUnk_2360;
    /* 2364 */ struct Unk0200bb78 *mUnk_2364;
    /* 2368 */ struct Unkov002_020d4140C *mUnk_2368;
    /* 236c */ struct Unk0200bb78 **mUnk_236c;
    /* 2370 */ struct Unk0200bb78 **mUnk_2370;
    /* 2374 */ struct Unk0200bb78 **mUnk_2374;
    /* 2378 */ struct Unk020b617c *mUnk_2378;
    /* 237c */ struct Unkov002_0210dc74B **mUnk_237c;
    /* 2380 */ u8 pad_2380[0x3320];
    /* 56a0 */ u8 mUnk_56a0[0x4];
};

void func_ov002_020d9f5c(struct Unkov002_020d4140_6 *a0, s32 a1) {
    Unk020bd32c *v1;
    struct Unk020c15a8_30 *v2;
    s32 v3;
    CFieldTargetObject *v4;
    s32 v5;

    v1 = &data_020bd32c;
    if (((Unk020bd32c *) v1)->func_0205d200((s32) a0->mUnk_1f30) == 0) {
        return;
    }
    v2 = a0->mUnk_1f3c;
    v3 = 0;
    for (; v3 < v2->mUnk_0c; v3++) {
        v4 = (CFieldTargetObject *) func_02012dd0((struct Unk02012dd0Z *) v2, v3);
        if (v4 && (a1 == 0 || (v4->mUnk_920->mUnk_12 & 0x20) == 0)) {
            v5 = ((Unk020bd32c *) v1)->func_0205d2a4(a0->mUnk_1f30, v3);
            switch (v5) {
                case 0:
                default:
                    v4->func_v35(-1);
                    break;
                case 1:
                    v4->func_v39();
                    break;
                case 2:
                    v4->func_v40();
                    break;
            }
            if (v1->func_0205d360(a0->mUnk_1f30, v3) != 0) {
                v4->func_v7();
            } else {
                v4->func_v6();
            }
        }
        v2 = a0->mUnk_1f3c;
    }
}

void CFieldTargetObject::func_v7() {
    UnkStruct_02051784 *v2;

    mUnk_04_0 = 0;
    for (s32 v1 = 0; v1 < 4; v1++) {
        v2 = mUnk_5b0[v1];
        if (v2) {
            v2->func_v23(0);
        }
    }
    mUnk_830 = mUnk_830 & ~2;
    mUnk_850 = mUnk_850 & ~2;
}

s32 CFieldContext::func_ov002_020da0e0() {
    CFieldActorManage *v1;

    v1 = mUnk_1f40;
    return !v1 ? 1 : v1->mUnk_0c;
}

void CFieldContext::func_v35(s32 a1) {
    CFieldUpper *v1;

    v1 = mUnk_1f48;
    if (v1 == 0) {
        return;
    }
    ((CFieldUpper *) v1)->func_ov002_021068a8(1, 0, 1, a1);
}

s32 CFieldContext::func_ov002_020da124() {
    return (s32) mUnk_2348;
}

s32 CFieldContext::func_ov002_020da130(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = (s32) mUnk_2348;
    v2 = 0;
    if (v1 != 0) {
        v2 = a1 * 0xac00 + (v1 + 0xb400);
    }
    return v2;
}

s32 func_ov002_020da150(Unkov002_020d94d0 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2348;
    v2 = 0;
    if (v1 != 0) {
        v2 = v1 + 0x56800;
        if (a1 != 0) {
            v2 += 0xc800;
        }
    }
    return v2;
}

s32 CFieldContext::func_ov002_020da178() {
    return 0xac00;
}

s32 CFieldContext::func_ov002_020da180(s32 a1) {
    return a1 == 0 ? 0xc800 : 0x4800;
}

void *CFieldContext::func_ov002_020da190(s32 a1) {
    s32 v1;

    v1 = (s32) mUnk_234c;
    return (void *) (v1 != 0 ? v1 + a1 * 0x864 : 0);
}

CFieldActor *CFieldContext::func_ov002_020da1b0(s32 a1) {
    s32 v1;

    v1 = (s32) mUnk_2350;
    return (CFieldActor *) (v1 != 0 ? v1 + a1 * 0xa28 : 0);
}
