#include "ov003/code_020db134.h"
#include "main/code_02000b98.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"
#include "ov003/code_020da4c8.h"
#include "main/code_02055370.h"
#include "main/code_0205d0e8.h"
#include "main/code_0201071c.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020d0c58.h"
#include "main/code_02022000.h"
#include "ov003/code_020d9970.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "main/code_02003060.h"

typedef s32 (*FN)(...);

struct Unk020db134Rect {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08;
    s32 mUnk_0c;
};

struct Unk020db134Item {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x3fc];
};

struct Unk020db134 {
    /* 000 */ u8 pad_00[0x4c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xa4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x2d4];
    /* 3d0 */ Unk020db134Item mUnk_3d0[4];
};

void CCapturePichuSupport::func_v2(s32 a1) {
    s32 v1;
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
    s32 v12;
    s64 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 sp0[8];

    v1 = (s32) this;
    func_0200eb58((struct Unk0200eb58X *) (s32) ((u8 *) &data_ov003_0211e4dc));
    ((CCaptureActor *) v1)->CCaptureActor::func_v2(a1);
    v2 = v1 + 0x1fc;
    ((UnkVirtuals *) v2)->func_v2(a1);
    v3 = *(s32 *) ((u8 *) v1 + 0x1f8);
    func_ov003_020f8dd4((struct Unkov003_020f8dd4 *) v1, *(s8 *) ((u8 *) v3 + 0x4a) << 0xc,
                        *(s8 *) ((u8 *) v3 + 0x4b) << 0xc);
    v4 = *(s32 *) ((u8 *) v1 + 0x1e4);
    switch (v4) {
        case 1:
            ((s32(*)(...)) func_ov003_020db440)(v1);
            break;
        case 2:
        case 3:
            ((s32(*)(...)) func_ov003_020db6d4)(v1);
            break;
        case 4:
            ((s32(*)(...)) func_ov003_020db620)(v1);
            break;
    }
    if (*(s32 *) ((u8 *) v1 + 0x4c) < 0x60000) {
        v5 = v1;
        v6 = ((UnkVirtuals *) v5)->func_v11();
        v7 = *(s32 *) ((u8 *) v6);
        v8 = *(s32 *) ((u8 *) v6 + 4);
        *(s32 *) ((u8 *) sp0) = v7;
        *(s32 *) ((u8 *) sp0 + 4) = v8;
        *(s32 *) ((u8 *) sp0) = v7 + *(s32 *) ((u8 *) v1 + 0x44);
        v9 = v1 + 0x1434;
        *(s32 *) ((u8 *) sp0 + 4) = v8 + *(s32 *) ((u8 *) v1 + 0x48);
        ((UnkVirtuals *) v9)->func_v10((s32) sp0);
        v10 = ((struct Unk020db134 *) v1)->mUnk_f4 + ((struct Unk020db134 *) v1)->mUnk_f8;
        v10 = 0x100000 - (v10 + ((struct Unk020db134 *) v1)->mUnk_4c);
        v11 = *(s32 *) ((u8 *) v1 + 0x1608);
        v12 = (s32) ((((s64) v10 << 0xc) / 0x100000));
        v13 = (s64) v11 * v12;
        v14 = (s32) ((v13 + 0x800) >> 12);
        *(s32 *) ((u8 *) v1 + 0x1594) = v14;
        *(s32 *) ((u8 *) v1 + 0x1598) = v14;
    }
    v15 = v1 + 0x1434;
    ((UnkVirtuals *) v15)->func_v2(a1);
    for (s32 i = 0; i < 4; i++) {
        if (((struct Unk020db134 *) v1)->mUnk_3d0[i].mUnk_0f != 0) {
            ((UnkVirtuals *) &((struct Unk020db134 *) v1)->mUnk_3d0[i])->func_v10(a1);
            if (i != 3) {
                Unk020db134Rect r;
                r.mUnk_00 = 0;
                r.mUnk_04 = 0;
                r.mUnk_08 = 0x100000;
                r.mUnk_0c = 0xc0000;
                func_02055e5c((struct Unk02055e5c *) &((struct Unk020db134 *) v1)->mUnk_3d0[i],
                              (struct Unk02055e5cB *) &r);
            }
        }
    }
}

struct Unkov003_020db318C {
    /* 00 */ struct Unkov003_020db318F *mUnk_00;
    /* 04 */ u8 pad_04[0x408];
};

struct Unkov003_020db318 {
    /* 0000 */ u8 pad_00[0x1e8];
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ u8 pad_1ec[0x10];
    /* 01fc */ struct Unkov003_020db318E *mUnk_1fc;
    /* 0200 */ u8 pad_200[0x1d0];
    /* 03d0 */ struct Unkov003_020db318C mUnk_3d0;
    /* 07dc */ u8 pad_7dc[0xc58];
    /* 1434 */ struct Unkov003_020db318G *mUnk_1434;
};

struct Unkov003_020db318E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020db318F {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov003_020db318G {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void CCapturePichuSupport::func_v3() {
    struct Unkov003_020db318 *a0 = (struct Unkov003_020db318 *) this;
    s32 v1;
    struct Unkov003_020db318G **v2;
    struct Unkov003_020db318E **v3;
    s32 v5;
    struct Unkov003_020db318C *v6;

    v1 = (a0->mUnk_1e8 & 0x10) != 0;
    if (v1 == 0) {
        ((CCaptureActor *) a0)->CCaptureActor::func_v3();
    }
    v2 = &a0->mUnk_1434;
    ((UnkVirtuals *) v2)->func_v3();
    v3 = &a0->mUnk_1fc;
    ((UnkVirtuals *) v3)->func_v3();
    struct Unkov003_020db318C *v4 = &a0->mUnk_3d0;
    v5 = 0;
    for (; v5 < 4; v5++) {
        v6 = v4;
        ((UnkVirtuals *) v6)->func_v12();
        v4++;
    }
}

struct Unk02054708_3 {
    /* 00 */ struct Unkov003_020db71c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x7d];
    /* 85 */ u8 mUnk_85;
    /* 86 */ u8 pad_86[0x386];
};

struct Unk02013b3c_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov003_020db394_3 {
    /* 0000 */ struct Unkov003_020db504_2 *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 pad_18[0xc];
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0x88];
    /* 00b0 */ u8 mUnk_b0[0x40];
    /* 00f0 */ struct Unk02013b3c_3 mUnk_f0;
    /* 0120 */ u8 pad_120[0x4];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0xba];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ u16 mUnk_1f0;
    /* 01f2 */ u16 mUnk_1f2;
    /* 01f4 */ u16 mUnk_1f4;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ u8 pad_1f8[0x1d8];
    /* 03d0 */ struct Unk02054708_3 mUnk_3d0[4];
    /* 1400 */ u8 pad_1400[0x24];
    /* 1424 */ s32 mUnk_1424;
    /* 1428 */ u8 pad_1428[0x4];
    /* 142c */ s32 mUnk_142c;
    /* 1430 */ s32 mUnk_1430;
};

struct Unk0205f3c4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x24];
};

struct Unkov003_020db504_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
};

struct Unkov003_020db394Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08;
};

void func_ov003_020db394(struct Unkov003_020db394_3 *a0, s32 a1, s32 a2) {
    a0->mUnk_14 = 0x1000;
    ((UnkVirtuals *) a0)->func_v5(8, 0);
    func_02010968(a0, 0x6000);
    ((UnkVirtuals *) a0)->func_v9(0x80000, 0x60000);
    a0->mUnk_1f0 = 0;
    a0->mUnk_1ec = 0x1e;
    a0->mUnk_1f4 = 1;
    a0->mUnk_1430 = 0x1000;
    a0->mUnk_1e4 = 1;
    a0->mUnk_142c =
        ((struct Unk0205f3c4_2 * (*) (...)) func_0205f3c4)(
            ((u8 *) &data_020bd41c), (*((struct Unkov003_020db394Z * *(*) (...)) func_ov003_020d0fc4)())->mUnk_08)
            ->mUnk_06;
    a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0x10) | 1;
}

void func_ov003_020db440(struct Unkov003_020db394_3 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_1e8 & 8) != 0) {
        a0->mUnk_1e4 = 3;
        func_ov003_020db504(a0);
        return;
    }
    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_24 == 0;
            if (v2 != 1) {
                return;
            }
            ((UnkVirtuals *) a0)->func_v5(0x10, 0);
            a0->mUnk_1ec = 0x1e;
            a0->mUnk_1f4 = 5;
            break;
        case 5:
            v3 = a0->mUnk_1ec - 1;
            a0->mUnk_1ec = v3;
            if (v3 > 0) {
                return;
            }
            a0->mUnk_1e0 = 1;
            func_ov003_020db6ac((struct Unkov003_020db394 *) a0);
            break;
    }
}

void func_ov003_020db4ec(struct Unkov003_020db394 *a0) {
    a0->mUnk_1e8 = a0->mUnk_1e8 | 2;
    func_ov003_020db504((struct Unkov003_020db394_3 *) a0);
}

struct Unkov002_0210b5bc_41 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_42 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_42 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_42 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_55 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8C_42 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_42 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_55 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_42 mUnk_148;
};

struct Unk02057ec8F_42 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_42 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_42 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_55 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_42 mUnk_148;
};

struct Unkov003_020e3874F_41 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_41 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_42 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_42 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_42 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_55 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_42 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_55 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_47 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_42 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_42 {
    /* 000 */ struct Unkov002_020ec5d8_42 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_41 *mUnk_108;
    /* 10c */ struct Unk020b617c_41 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_41 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_42 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_45 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_41 *mUnk_08;
    /* 0c */ struct Unk020b617c_41 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_45 mUnk_58[1];
};

struct Unk02013d90_47 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_51 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_51 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_51 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_49 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_49 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_49 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_49 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_49 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_51 mUnk_1f8;
};

struct Unk020b617c_41 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_45 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_42 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_47 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_47 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_49 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_42 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_42 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_41 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_42 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_42 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_41 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_42 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_42 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_41 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov003_020db504Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02021c60(...);

void func_ov003_020db504(struct Unkov003_020db394_3 *a0) {
    s32 v1;
    struct Unkov003_020db504Z sp0;

    if ((a0->mUnk_1e8 & 1) == 0) {
        return;
    }
    data_020b617c.func_020220ac(0x1aa, 0);
    data_020b617c.func_020220ac(0x1ab, 0);
    data_020b617c.func_020220ac(0x1ac, 0);
    data_020b617c.func_020220ac(0x1ad, 0);
    switch (a0->mUnk_1e4) {
        case 1:
            a0->mUnk_1e8 = a0->mUnk_1e8 | 8;
            break;
        case 2:
        case 3:
            func_02021c60(&data_020b617c, 0x7f, 0x1e);
            func_ov003_020dbfcc((struct Unkov003_020dbfccV *) a0);
            sp0.mUnk_00 = 0x40000;
            sp0.mUnk_04 = 0xe0000;
            ((UnkVirtuals *) a0)->func_v12(&sp0, 0x2000);
            a0->mUnk_14 = 0x1000;
            ((UnkVirtuals *) a0)->func_v5(2, 0);
            a0->mUnk_1f4 = 6;
            a0->mUnk_1e4 = 4;
            break;
    }
}

struct Unkov003_020db620 {
    /* 000 */ struct Unkov003_020db620B *mUnk_00;
    /* 004 */ u8 pad_04[0xec];
    /* 0f0 */ struct Unk02013d90_47 mUnk_f0;
    /* 110 */ u8 pad_110[0xd4];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ u16 mUnk_1f4;
};

struct Unkov003_020db620B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
};

void func_ov003_020db620(struct Unkov003_020db620 *a0) {
    s32 v1;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 6:
            if (*(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) <= 0xa0000) {
                return;
            }
            func_02013d90((struct Unk02013d90_24 *) &a0->mUnk_f0, 0x20000, 0x1e, 0);
            a0->mUnk_1f4 = 7;
            break;
        case 7:
            if (((UnkVirtuals *) a0)->func_v13() != 0) {
                return;
            }
            a0->mUnk_1e8 = a0->mUnk_1e8 & ~0xb;
            a0->mUnk_1e4 = 0;
            break;
    }
}

void func_ov003_020db6ac(struct Unkov003_020db394 *a0) {
    a0->mUnk_1e4 = 3;
    a0->mUnk_1ec = 0;
    a0->mUnk_1424 = 0;
    a0->mUnk_1f4 = 1;
}

void func_ov003_020db6d4(struct Unkov003_020db394 *a0) {
    s32 v1;

    v1 = a0->mUnk_1f0;
    switch (v1) {
        case 0:
            ((s32(*)(...)) func_ov003_020db71c)(a0);
            break;
        case 1:
            ((s32(*)(...)) func_ov003_020db958)(a0);
            break;
        case 2:
            ((s32(*)(...)) func_ov003_020dbab0)(a0);
            break;
        case 3:
            ((s32(*)(...)) func_ov003_020dbc04)(a0);
            break;
    }
}

struct Unkov003_020db71cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[5];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020db71cY {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_020db71cX {
    /* 00 */ struct Unkov003_020db71cY *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[257];
};

struct Unkov003_020db71cW {
    /* 0000 */ struct Unkov003_020db71cZ *mUnk_00;
    /* 0004 */ s32 pad_04[4];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[118];
    /* 01f0 */ u16 mUnk_1f0;
    /* 01f2 */ u16 mUnk_1f2;
    /* 01f4 */ u16 mUnk_1f4;
    /* 01f6 */ u16 mUnk_1f6;
    /* 01f8 */ s32 pad_1f8[118];
    /* 03d0 */ struct Unkov003_020db71cX mUnk_3d0[4];
    /* 1400 */ s32 pad_1400[9];
    /* 1424 */ s32 mUnk_1424;
};

struct Unkov003_020db71cV {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
};

struct Unkov003_020db71cU {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_020db71cT {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020db71cS {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
};

struct Unkov003_020db71c_108 {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov003_020db71cS mUnk_0c[1];
};

s32 func_0202208c(...);

// non-matching: frame, regs, order
void func_ov003_020db71c(struct Unkov003_020db71cW *a0) {
    s32 v1;
    struct Unkov003_020db71cX *v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020db71cV *v5;
    struct Unkov003_020db71cT *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov003_020db71cU *v6;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unkov003_020db71cU sp0;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            func_0202208c(((u8 *) &data_020b617c), 0x1aa);
            a0->mUnk_14 = 0x1000;
            ((UnkVirtuals *) a0)->func_v5(0x80, 0);
            v2 = &a0->mUnk_3d0[a0->mUnk_1f0];
            ((UnkVirtuals *) v2)->func_v6(a0, 0);
            a0->mUnk_1f4 = 2;
        case 2: {
            if (func_02054708((struct Unk02054708 *) &a0->mUnk_3d0[a0->mUnk_1f0]) != 0) {
                v4 = 0x400000;
                func_02012f04((struct Unk02012f04_2 *) &sp0, (struct Unk02012f04B_2 *) (*(s32 *) &data_ov003_0211e22c));
                v5 = (struct Unkov003_020db71cV *) func_02012f54((struct Unk02012f04_2 *) &sp0);
                if (v5) {
                    v6 = &sp0;
                    do {
                        v7 = (Unkov003_020db71cT *) (((UnkVirtuals *) a0)->func_v11());
                        v8 = v5->mUnk_1d4;
                        v9 = v5->mUnk_1d8;
                        v10 = v8 - v7->mUnk_00;
                        v11 = v9 - v7->mUnk_04;
                        v12 = v5->mUnk_1dc;
                        sp0.mUnk_08 = v8;
                        sp0.mUnk_0c = v9;
                        sp0.mUnk_10 = v12;
                        v13 = func_02003108(v10, v11);
                        if (v13 < v4) {
                            v4 = v13;
                            a0->mUnk_1f6 = FX_Atan2Idx(v11, v10);
                        }
                        v5 = (struct Unkov003_020db71cV *) func_02012f54((struct Unk02012f04_2 *) v6);
                    } while (v5);
                }
                if (v4 >= 0x400000) {
                    return;
                }
                a0->mUnk_3d0[a0->mUnk_1f0].mUnk_04 = a0->mUnk_1f6;
                return;
            }
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_020220ac(0x1aa, 0);
            v14 = a0->mUnk_1f0;
            v15 = v14 + 1;
            v16 = a0->mUnk_1f2;
            if (v15 >= v16) {
                a0->mUnk_1424 = (*(struct Unkov003_020db71c_108 **) &data_ov003_0211e538)->mUnk_0c[v14].mUnk_00;
                a0->mUnk_1f4 = 4;
                return;
            }
            a0->mUnk_1f0 = v15;
            func_ov003_020db6ac((struct Unkov003_020db394 *) a0);
            break;
        }
        case 4:
            a0->mUnk_14 = 0x1000;
            ((UnkVirtuals *) a0)->func_v5(1, 0);
            v3 = a0->mUnk_1424 - 1;
            a0->mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec((struct Unkov003_020db394 *) a0);
            return;
    }
}

struct Unkov003_020db958Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020db958Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_020db958X {
    /* 00 */ struct Unkov003_020db958Y *mUnk_00;
    /* 04 */ s32 pad_04[258];
};

struct Unkov003_020db958W {
    /* 0000 */ struct Unkov003_020db958Z *mUnk_00;
    /* 0004 */ s32 pad_04[4];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[118];
    /* 01f0 */ u16 mUnk_1f0;
    /* 01f2 */ u16 mUnk_1f2;
    /* 01f4 */ u16 mUnk_1f4;
    /* 01f6 */ u8 pad_1f6[0x1da];
    /* 03d0 */ struct Unkov003_020db958X mUnk_3d0[4];
    /* 1400 */ s32 pad_1400[9];
    /* 1424 */ s32 mUnk_1424;
};

struct Unkov003_020db958V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
};

struct Unkov003_020db958U {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov003_020db958V mUnk_0c[1];
};

void func_ov003_020db958(struct Unkov003_020db958W *a0) {
    s32 v1;
    struct Unkov003_020db958X *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            ((s32(*)(...)) func_0202208c)(((u8 *) &data_020b617c), 0x1ab);
            a0->mUnk_14 = 0x1800;
            ((UnkVirtuals *) a0)->func_v5(0x80, 0);
            v2 = &a0->mUnk_3d0[a0->mUnk_1f0];
            ((UnkVirtuals *) v2)->func_v6(a0, 0);
            a0->mUnk_1f4 = 2;
        case 2: {
            if (func_02054708((struct Unk02054708 *) &a0->mUnk_3d0[a0->mUnk_1f0]) != 0) {
                return;
            }
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_020220ac(0x1ab, 0);
            v4 = a0->mUnk_1f0;
            v5 = v4 + 1;
            v6 = a0->mUnk_1f2;
            if (v5 >= v6) {
                a0->mUnk_1424 = (*(struct Unkov003_020db958U **) &data_ov003_0211e538)->mUnk_0c[v4].mUnk_00;
                a0->mUnk_1f4 = 4;
                return;
            }
            a0->mUnk_1f0 = v5;
            func_ov003_020db6ac((struct Unkov003_020db394 *) a0);
            break;
        }
        case 4:
            a0->mUnk_14 = 0x1000;
            ((UnkVirtuals *) a0)->func_v5(1, 0);
            v3 = a0->mUnk_1424 - 1;
            a0->mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec((struct Unkov003_020db394 *) a0);
            return;
    }
}

struct Unkov003_020dbab0Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020dbab0Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020dbab0X {
    /* 00 */ struct Unkov003_020dbab0Y *mUnk_00;
    /* 04 */ s32 pad_04[258];
};

struct Unkov003_020dbab0W {
    /* 0000 */ struct Unkov003_020dbab0Z *mUnk_00;
    /* 0004 */ s32 pad_04[4];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[67];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0xca];
    /* 01f0 */ u16 mUnk_1f0;
    /* 01f2 */ u16 mUnk_1f2;
    /* 01f4 */ u16 mUnk_1f4;
    /* 01f6 */ u8 pad_1f6[0x1da];
    /* 03d0 */ struct Unkov003_020dbab0X mUnk_3d0[4];
    /* 1400 */ s32 pad_1400[9];
    /* 1424 */ s32 mUnk_1424;
};

struct Unkov003_020dbab0V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
};

struct Unkov003_020dbab0U {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov003_020dbab0V mUnk_0c[1];
};

void func_ov003_020dbab0(struct Unkov003_020dbab0W *a0) {
    s32 v1;
    struct Unkov003_020dbab0X *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            ((s32(*)(...)) func_0202208c)(((u8 *) &data_020b617c), 0x1ac);
            a0->mUnk_14 = 0x2000;
            ((UnkVirtuals *) a0)->func_v5(0x80, 0);
            v2 = &a0->mUnk_3d0[a0->mUnk_1f0];
            ((UnkVirtuals *) v2)->func_v2(a0, a0->mUnk_124);
            a0->mUnk_1f4 = 2;
        case 2: {
            if (func_02054708((struct Unk02054708 *) &a0->mUnk_3d0[a0->mUnk_1f0]) != 0) {
                return;
            }
            ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_020220ac(0x1ac, 0);
            v4 = a0->mUnk_1f0;
            v5 = v4 + 1;
            v6 = a0->mUnk_1f2;
            if (v5 >= v6) {
                a0->mUnk_1424 = (*(struct Unkov003_020dbab0U **) &data_ov003_0211e538)->mUnk_0c[v4].mUnk_00;
                a0->mUnk_1f4 = 4;
                return;
            }
            a0->mUnk_1f0 = v5;
            func_ov003_020db6ac((struct Unkov003_020db394 *) a0);
            break;
        }
        case 4:
            a0->mUnk_14 = 0x1000;
            ((UnkVirtuals *) a0)->func_v5(1, 0);
            v3 = a0->mUnk_1424 - 1;
            a0->mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec((struct Unkov003_020db394 *) a0);
            return;
    }
}

struct Unkov003_020dbc04Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020dbc04Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_020dbc04X {
    /* 00 */ struct Unkov003_020dbc04Y *mUnk_00;
    /* 04 */ s32 pad_04[258];
};

struct Unkov003_020dbc04W {
    /* 0000 */ struct Unkov003_020dbc04Z *mUnk_00;
    /* 0004 */ s32 pad_04[4];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[118];
    /* 01f0 */ u16 mUnk_1f0;
    /* 01f2 */ u8 pad_1f2[0x2];
    /* 01f4 */ u16 mUnk_1f4;
    /* 01f6 */ u8 pad_1f6[0x1da];
    /* 03d0 */ struct Unkov003_020dbc04X mUnk_3d0[4];
    /* 1400 */ s32 pad_1400[9];
    /* 1424 */ s32 mUnk_1424;
};

struct Unkov003_020dbc04V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[3];
};

struct Unkov003_020dbc04U {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov003_020dbc04V mUnk_0c[1];
};

void func_ov003_020dbc04(struct Unkov003_020dbc04W *a0) {
    s32 v1;
    struct Unkov003_020dbc04X *v2;
    s32 v3;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            ((s32(*)(...)) func_0202208c)(((u8 *) &data_020b617c), 0x1ad);
            a0->mUnk_14 = 0x1000;
            ((UnkVirtuals *) a0)->func_v5(0x400, 0);
            v2 = &a0->mUnk_3d0[a0->mUnk_1f0];
            ((UnkVirtuals *) v2)->func_v6(a0, 0);
            a0->mUnk_1f4 = 2;
            break;
        case 2:
            if (func_02054708((struct Unk02054708 *) &a0->mUnk_3d0[a0->mUnk_1f0]) != 0) {
                return;
            }
            a0->mUnk_1424 = (*(struct Unkov003_020dbc04U **) &data_ov003_0211e538)->mUnk_0c[a0->mUnk_1f0].mUnk_00;
            a0->mUnk_1f4 = 4;
            break;
        case 4:
            a0->mUnk_14 = 0x1000;
            ((UnkVirtuals *) a0)->func_v5(1, 0);
            v3 = a0->mUnk_1424 - 1;
            a0->mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec((struct Unkov003_020db394 *) a0);
            break;
    }
}
