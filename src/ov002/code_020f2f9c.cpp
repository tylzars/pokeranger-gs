#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"

struct Unkov002_020f2f9cB {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020f2f9c(struct Unkov002_020f2f9cB **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

s32 func_ov002_020f2fc4(void) {
    return 0;
}

void func_ov002_020f2fcc(void) {}

void func_ov002_020f2fd0(void *a0, struct Unkov002_020f3188X *a1) {
    func_ov002_020f2fdc(a0, a1);
}

struct Unkov002_020f2fdcZ {
    /* 00 */ s32 pad_00[53];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f2fdcY {
    /* 000 */ struct Unkov002_020f2fdcZ *mUnk_00;
    /* 004 */ s32 pad_04[533];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[1];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u32 mUnk_864;
    /* 868 */ s32 pad_868[47];
    /* 924 */ s32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

struct Unkov002_020f2fdcX {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ s32 mUnk_1df4[1];
};

struct Unkov002_020f2fdcW {
    /* 00 */ struct Unkov002_020f2fdcX *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f331c(...);
s32 func_ov002_020f3188(...);

void func_ov002_020f2fdc(struct Unkov002_020f2fdcY *a0, struct Unkov002_020f3188X *a1) {
    s32 v1;
    u32 v2;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 0:
            v2 = (*(struct Unkov002_020f2fdcW *) &data_020bd32c)
                     .mUnk_00->mUnk_1df4[(*(struct Unkov002_020f2fdcW *) &data_020bd32c).mUnk_04];
            if (v2 < a0->mUnk_864) {
                return;
            }
            a0->mUnk_924 = v2;
            func_ov002_020f331c(a0, 0x2c, 0x1e);
            ((UnkVirtuals *) a0)->func_v53(1, -1);
            break;
        case 1:
            if (((u32(*)(...)) func_ov002_020f3160)(a0) < 0x1e) {
                return;
            }
            func_ov002_020f331c(a0, 0x2d, a0->mUnk_860);
            ((UnkVirtuals *) a0)->func_v53(2, -1);
            break;
        case 2:
            if (((u32(*)(...)) func_ov002_020f3160)(a0) < a0->mUnk_928) {
                func_ov002_020f3188(a0, a1, a0->mUnk_928 - ((u32(*)(...)) func_ov002_020f3160)(a0));
                return;
            }
            if (a0->mUnk_930 == 1) {
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_020220ac(0x1df, 0);
            }
            ((UnkVirtuals *) a0)->func_v53(3, -1);
            break;
        case 3:
            if (((u32(*)(...)) func_ov002_020f3160)(a0) < a0->mUnk_92c) {
                return;
            }
            a0->mUnk_924 = (*(struct Unkov002_020f2fdcW *) &data_020bd32c)
                               .mUnk_00->mUnk_1df4[(*(struct Unkov002_020f2fdcW *) &data_020bd32c).mUnk_04];
            func_ov002_020f331c(a0, 0x2c, 0x1e);
            ((UnkVirtuals *) a0)->func_v53(1, -1);
            break;
    }
}

s32 func_ov002_020f3160(void *a0) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x1df4) -
           *(s32 *) ((u8 *) a0 + 0x924);
}

void func_ov002_020f32bc(struct Unkov002_020f32bcZ *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;

    func_ov002_020ee100((struct Unkov002_020ee100Y *) a0, a1, a2, a3, a4, a5, a6);
    v1 = a0->mUnk_860 + 0x1e;
    a0->mUnk_928 = v1;
    a0->mUnk_92c = v1 + a0->mUnk_85c;
    a0->mUnk_930 = 0;
}

s32 func_ov002_020f3308(struct Unkov002_020ee09c *a0, s32 a1) {
    if (a0->mUnk_858 != a1) {
        a0->mUnk_858 = a1;
    }
    return 0;
}

struct Unkov002_020f2fdc {
    /* 000 */ struct Unkov002_020f2fdcB *mUnk_00;
    /* 004 */ u8 pad_04[0x81c];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ u8 pad_830[0x28];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x4];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ u8 pad_86c[0xb8];
    /* 924 */ s32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

struct Unkov002_020f3188 {
    /* 0000 */ struct Unkov002_020f3188B *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f10];
    /* 1f14 */ s32 mUnk_1f14;
};

struct Unkov002_020f3188B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov002_020f3188Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f3188Y_2 {
    /* 000 */ struct Unkov002_020f3188Z *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
};

struct Unkov002_020f3188X_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct RPoint_150 {
    s32 x, y;
};
struct RRect_150 {
    s32 x, y, w, h;
    BOOL has(RPoint_150 *p) {
        if (p->x >= x && p->x < x + w && p->y >= y && p->y < y + h) {
            return TRUE;
        }
        return FALSE;
    }
};
s32 func_ov002_020f3188(struct Unkov002_020f2fdc *a0, struct Unkov002_020f3188 *a1, s32 a2) {
    s32 v1;
    struct Unkov002_020f3188Y_2 *v2;
    struct Unkov002_020f3188X_2 *v3;
    s32 v8;

    v1 = a2;
    v2 = (Unkov002_020f3188Y_2 *) (((UnkVirtuals *) a1)->func_v11(-1, a2));
    if (v2->mUnk_7f4 == 3) {
        return 0;
    }
    v3 = (Unkov002_020f3188X_2 *) (((UnkVirtuals *) v2)->func_v11());
    v8 = ((RRect_150 *) &a0->mUnk_820)->has((RPoint_150 *) &v3->mUnk_00);
    if (v8 != 0 && a1->mUnk_1f14 == 1) {
        if (v1 < 0x1e) {
            v1 = 0x1e;
        }
        if (((UnkVirtuals *) v2)->func_v34(0, 0, v1, 2, v1, 0x800) != 0) {
            if (((UnkVirtuals *) a1)->func_v22(-1) != 0) {
                func_ov002_020ee218(a0, 0x1df);
                a0->mUnk_930 = 1;
            }
        }
        return 1;
    }
    return 0;
}

struct Unk02012ae0_42 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_41 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_65 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02029a00_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_42 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_42 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_41 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_41 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_42 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_42 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_41 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_65 mUnk_260;
    /* 298 */ struct Unk02012ae0_42 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_20 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_42 mUnk_400;
};

struct Unk020b6468_20 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_20 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk02023088_11 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unkov002_020f2fdcB {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xa4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f331cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f331cY {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2e];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[11];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x12];
};

extern struct Unk020b6468_20 data_020b6468;
struct Unk02023088_11 *func_02023088(...);
s32 func_02023a98(...);

void func_ov002_020f331c(struct Unkov002_020f2fdc *a0, s32 a1, s32 a2) {
    struct Unkov002_020f331cZ *v1;
    s32 v2;
    struct Unkov002_020f331cY sp0;

    func_02023088(&sp0);
    v1 = (Unkov002_020f331cZ *) (((UnkVirtuals *) a0)->func_v11());
    sp0.mUnk_34 = v1->mUnk_00;
    v2 = v1->mUnk_04;
    sp0.mUnk_02 = a1;
    sp0.mUnk_04 = a2;
    sp0.mUnk_38 = v2;
    sp0.mUnk_68 = a0->mUnk_868;
    func_02023a98(&data_020b6468, &sp0);
}

void func_ov002_020f3380(struct Unkov002_020ee09c *a0) {
    func_ov002_020f33a4(a0);
}

void func_ov002_020f338c(struct Unkov002_020ee09c *a0) {
    func_ov002_020f33a4(a0);
}

void func_ov002_020f3398(struct Unkov002_020ee09c *a0) {
    func_ov002_020f33a4(a0);
}

struct Unkov002_020f33a4X {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ s32 mUnk_1df4[1];
};

struct Unkov002_020f33a4W {
    /* 00 */ struct Unkov002_020f33a4X *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020f33a4(struct Unkov002_020ee09c *a0) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;

    v1 = a0->mUnk_864;
    v2 = *(s32 *) (((*(struct Unkov002_020f33a4W *) &data_020bd32c).mUnk_04 << 2) +
                   (s32) (*(struct Unkov002_020f33a4W *) &data_020bd32c).mUnk_00 + 0x1df4);
    if (v2 > v1) {
        v3 = (u32) (v2 - v1) % a0->mUnk_92c;
        a0->mUnk_924 = v2 - v3;
        if (v3 < 0x1e) {
            ((s32(*)(...)) func_ov002_020f331c)(a0, 0x2c, 0x1e - v3);
            ((UnkVirtuals *) a0)->func_v53(1, -1);
            return;
        }
        v4 = a0->mUnk_928;
        if (v3 < v4) {
            ((s32(*)(...)) func_ov002_020f331c)(a0, 0x2d, v4 - v3);
            ((UnkVirtuals *) a0)->func_v53(2, -1);
            return;
        }
        ((UnkVirtuals *) a0)->func_v53(3, -1);
        return;
    }
    ((UnkVirtuals *) a0)->func_v53(0, -1);
}

struct Unk020a20ec_20 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unk02052a1c_43 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_43 {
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
    /* 088 */ struct Unk02052a1c_43 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_65 *mUnk_194;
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
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_65 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_20 *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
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

struct Unkov003_020f7a00_18 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_18 {
    /* 00 */ struct Unk0204f340B *mUnk_00;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x5];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x6];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x48];
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 mUnk_70;
    /* 71 */ u8 pad_71[0xf];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2f];
    /* b0 */ struct Unkov003_020f7a00_18 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_18 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_18 mUnk_04;
    /* 1d8 */ u8 pad_1d8[0x1d4];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ struct Unk0204f230 *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk02010448_17 {
    /* 0000 */ struct Unk020a20ec_20 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_18 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_20 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_20 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_43 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_20 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_42 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_20 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_20 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_18 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_20 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_20 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_20 *mUnk_3e20;
};

struct Unk02010448_17 *func_ov002_020f3484(struct Unk02010448_17 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_18 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_17 *func_ov002_020f34ac(struct Unk02010448_17 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_18 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020f34dcZ {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 pad_04[116];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[390];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ s32 pad_7f4[76];
    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
};

extern u8 data_ov002_021237f0[];
extern u8 data_ov002_02123860[];
extern u8 data_ov002_021238d0[];
s32 func_ov002_020ed9e8(...);

struct Unkov002_020f34dcZ *func_ov002_020f34dc(struct Unkov002_020f34dcZ *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_021237f0;
    a0->mUnk_1d4 = data_ov002_02123860;
    a0->mUnk_7f0 = data_ov002_021238d0;
    a0->mUnk_924 = 0;
    a0->mUnk_928 = 0;
    return a0;
}

s32 UnkStruct_020f34dc::func_v2(s32 a1) {
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) this) + 0x78))(this, a1);
}

s32 func_ov002_020f3534(void) {
    return 0;
}

void func_ov002_020f353c(void) {}

struct Unkov002_0210b5bc_28 {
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

struct Unk0208cfc4_29 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_34 {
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

struct Unk02057ec8E_29 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_29 *mUnk_0c;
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

struct Unk02057ec8C_29 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_29 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_34 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_29 mUnk_148;
};

struct Unk02057ec8F_29 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_29 *mUnk_0c;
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

struct Unk02057ec8D_29 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_34 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_29 mUnk_148;
};

struct Unkov003_020e3874B_29 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_28 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_29 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_29 mUnk_430;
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

struct Unk02057ec8_29 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_34 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_30 {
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

struct Unk02057ec8B_29 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_34 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_35 {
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

struct Unk02058a20G_28 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_29 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_29 {
    /* 000 */ struct Unkov002_020ec5d8_29 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_28 *mUnk_108;
    /* 10c */ struct Unk020b617c_28 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_31 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_32 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_28 *mUnk_08;
    /* 0c */ struct Unk020b617c_28 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_34 mUnk_58[1];
};

struct Unk02013d90_34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020f1e6c_34 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_34 {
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
    /* 07c */ struct Unkov003_020f1e6c_34 mUnk_7c[1];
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

struct Unk0204f2c4_34 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_34 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_43 mUnk_1f8;
};

struct Unk020b617c_28 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_65 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_34 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_31 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_34 mUnk_f0;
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
    /* 0148 */ struct Unk020114d4_35 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_34 mUnk_1d8;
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
    /* 0808 */ struct Unkov002_020ec880B_32 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_32 mUnk_824;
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
    /* 0870 */ struct Unk020b617c_28 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4_29 mUnk_904;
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
    /* 0c08 */ struct Unk02056300_30 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_29 mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8_29 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_29 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_28 mUnk_2230;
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

struct Unkov002_020f3540 {
    /* 000 */ struct Unkov002_020f3690 *mUnk_00;
    /* 004 */ u8 pad_04[0x20];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x34];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x44];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x6ec];
    /* 828 */ s32 mUnk_828;
    /* 82c */ u8 pad_82c[0x2c];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u32 mUnk_85c;
    /* 860 */ s32 mUnk_860;
    /* 864 */ s32 mUnk_864;
    /* 868 */ u8 pad_868[0xbc];
    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

struct Unkov002_020f3540B {
    /* 0000 */ struct Unkov002_020f3690B *mUnk_00;
    /* 0004 */ u8 pad_04[0x1df0];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ u8 pad_1df8[0x3c4];
    /* 21bc */ s32 mUnk_21bc;
};

struct Unkov002_020f3690 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xa4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f3690B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f3540Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f3540Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f3690(...);

void func_ov002_020f3540(struct Unkov002_020f3540 *a0, struct Unkov002_020f3540B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    struct Unkov002_020f3540Z **v5;
    struct Unkov002_020f3540Y *v6;
    s32 v7;

    v1 = a0->mUnk_858;
    v2 = a1->mUnk_21bc;
    switch (v1) {
        case 0:
            v3 = a0->mUnk_928;
            switch (v3) {
                case 0:
                    v4 = a0->mUnk_924 + v2;
                    a0->mUnk_924 = v4;
                    if (v4 >= a0->mUnk_85c) {
                        v5 = (Unkov002_020f3540Z **) (((UnkVirtuals *) a1)->func_v11(-1));
                        v6 = (Unkov002_020f3540Y *) (((UnkVirtuals *) v5)->func_v11());
                        func_02013a88(&a0->mUnk_b0, FX_Atan2Idx(v6->mUnk_04 - a0->mUnk_930, v6->mUnk_00 - a0->mUnk_92c),
                                      a0->mUnk_860 << 0xc);
                        ((UnkStruct_020b617c *) ((struct Unk020b617c_28 *) &data_020b617c))->func_0202208c(0x1c2);
                        a0->mUnk_928 = 1;
                    }
                    break;
                case 1:
                    if (func_ov002_020f3690(a0, a1) == 1) {
                        a0->mUnk_928 = 0;
                        a0->mUnk_924 = 0;
                        ((UnkVirtuals *) a0)->func_v53(1, 0x1c3);
                    }
                    break;
            }
            break;
        case 1:
            v7 = a0->mUnk_24 == 0;
            if (v7 != 0) {
                ((UnkVirtuals *) a0)->func_v53(0, -1);
                ((UnkVirtuals *) a0)->func_v10(&a0->mUnk_92c);
            }
            break;
    }
    func_0201046c((struct Unk0201046cY *) a0, v2);
}

struct Unkov002_020f3690Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f3690Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f3690X {
    /* 000 */ struct Unkov002_020f3690Y *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[2];
    /* 800 */ s32 mUnk_800;
};

struct Unkov002_020f3690W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f3690V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f3690U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f3690T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f3690(struct Unkov002_020f3540 *a0, struct Unkov002_020f3540B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov002_020f3690Z *v4;
    struct Unkov002_020f3690X *v5;
    struct Unkov002_020f3690W *v6;
    struct Unkov002_020f3690V *v7;
    s32 v8;
    s32 v10;
    s32 v11;
    struct Unkov002_020f3690U *v12;
    struct Unkov002_020f3690T sp1c;
    u8 sp14[8];

    v1 = a1->mUnk_1df4;
    v2 = a0->mUnk_828;
    v3 = v2 / 2;
    if (v1 != 0) {
        v4 = (Unkov002_020f3690Z *) (((UnkVirtuals *) a0)->func_v11());
        sp1c.mUnk_00 = v4->mUnk_00 + a0->mUnk_134;
        sp1c.mUnk_04 = v4->mUnk_04 + a0->mUnk_138;
        if ((s32) ((UnkStruct_020f8854 *) v1)
                ->func_ov002_020f88ac((const Unk020031ac *) ((UnkVirtuals *) a0)->func_v11(),
                                      (const Unk020031ac *) &sp1c, v3, 0, (Unk020031ac *) sp14, 0, 0, 1) != 0) {
            ((UnkVirtuals *) a0)->func_v10(sp14);
            return 1;
        }
    }
    v5 = (Unkov002_020f3690X *) (((UnkVirtuals *) a1)->func_v11(-1));
    v6 = (Unkov002_020f3690W *) (((UnkVirtuals *) a0)->func_v11());
    v7 = (Unkov002_020f3690V *) (((UnkVirtuals *) v5)->func_v11());
    v8 = v7->mUnk_00 - v6->mUnk_00;
    s32 v9 = v7->mUnk_04 - v6->mUnk_04;
    v10 = v3 + v5->mUnk_800;
    if (func_02003108(v8, v9) <= v10) {
        a0->mUnk_b0 = 6;
        a0->mUnk_ec = 0;
        a0->mUnk_e8 = 0;
        if (v5->mUnk_7f4 != 3) {
            v11 = a0->mUnk_864;
            if (((UnkVirtuals *) v5)->func_v34(v8, v9, 0x14, v11, 0x1e, 0x10) != 0) {
                func_ov002_020ee218(a0, 0x1d);
            }
        }
        return 1;
    }
    v12 = (Unkov002_020f3690U *) (((UnkVirtuals *) a0)->func_v11());
    return func_02003108(v12->mUnk_00 - a0->mUnk_92c, v12->mUnk_04 - a0->mUnk_930) > 0x200000;
}

struct Unkov002_020f3874 {
    /* 000 */ struct Unkov002_020f3874B *mUnk_00;
    /* 004 */ u8 pad_04[0x928];
    /* 92c */ s32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

struct Unkov002_020f3874B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f3874Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020f3874(struct Unkov002_020f3874 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    struct Unkov002_020f3874Z *v1;

    ((s32(*)(...)) func_ov002_020ee100)(a0, a1, a2, a3, a4, a5, a6);
    v1 = (Unkov002_020f3874Z *) (((UnkVirtuals *) a0)->func_v11());
    a0->mUnk_92c = v1->mUnk_00;
    a0->mUnk_930 = v1->mUnk_04;
}

struct Unk02010448_17 *func_ov002_020f38c0(struct Unk02010448_17 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_18 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_17 *func_ov002_020f38e8(struct Unk02010448_17 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_18 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020f3918Z {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 pad_04[116];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[390];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ s32 pad_7f4[76];
    /* 924 */ s32 mUnk_924;
};

extern u8 data_ov002_0212391c[];
extern u8 data_ov002_0212398c[];
extern u8 data_ov002_021239fc[];

struct Unkov002_020f3918Z *func_ov002_020f3918(struct Unkov002_020f3918Z *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_0212391c;
    a0->mUnk_1d4 = data_ov002_0212398c;
    a0->mUnk_7f0 = data_ov002_021239fc;
    a0->mUnk_924 = 0;
    return a0;
}

struct Unkov002_020f3958B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020f3958(struct Unkov002_020f3958B **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

s32 func_ov002_020f3980(void) {
    return 0;
}

void func_ov002_020f3988(void) {}

void func_ov002_020f398c(struct Unkov002_020f3998Z *a0, struct Unkov002_020f39b0X **a1) {
    func_ov002_020f3998(a0, a1);
}

void func_ov002_020f3998(struct Unkov002_020f3998Z *a0, struct Unkov002_020f39b0X **a1) {
    if (a0->mUnk_858 != 0) {
        return;
    }
    func_ov002_020f39b0((struct Unkov002_020f39b0Y *) a0, a1);
}

struct Unkov002_020f39b0Z_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f39b0Y_2 {
    /* 000 */ struct Unkov002_020f39b0Z_2 *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
};

struct Unkov002_020f39b0X_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f39b0W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f39b0V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 28 bytes smaller (0x138 vs 0x154); 30 words differ (first +0x0)
s32 func_ov002_020f39b0(struct Unkov002_020f39b0Y *a0, struct Unkov002_020f39b0X **a1) {
    struct Unkov002_020f39b0Y_2 *v1;
    struct Unkov002_020f39b0X_2 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov002_020f39b0W *v8;
    s32 v9;
    s32 v10;
    struct Unkov002_020f39b0V *v11;
    s32 v12;
    s32 v13;
    s32 v14;

    v1 = (Unkov002_020f39b0Y_2 *) (((UnkVirtuals *) a1)->func_v11(-1));
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = (Unkov002_020f39b0X_2 *) (((UnkVirtuals *) v1)->func_v11());
    v3 = a0->mUnk_820;
    v4 = v2->mUnk_00;
    if (v4 >= v3 && v4 < v3 + a0->mUnk_828) {
        v5 = a0->mUnk_824;
        v6 = v2->mUnk_04;
        v7 = v6 >= v5 && v6 < v5 + a0->mUnk_82c;
    } else {
        v7 = 0;
    }
    if (v7 != 0) {
        v8 = (Unkov002_020f39b0W *) (((UnkVirtuals *) v1)->func_v11());
        v9 = v8->mUnk_04;
        v10 = v8->mUnk_00;
        v11 = (Unkov002_020f39b0V *) (((UnkVirtuals *) a0)->func_v11());
        v12 = v10 - v11->mUnk_00;
        v10 = v12;
        v13 = v9 - v11->mUnk_04;
        v9 = v13;
        v14 = a0->mUnk_864;
        if (v12 == 0 && v13 == 0) {
            v10 = -0x1000;
        }
        if (((UnkVirtuals *) v1)->func_v34(v10, v9, 0x14, v14, 0x1e, 0x10) != 0) {
            func_ov002_020ee218(a0, 0x1d);
        }
        return 1;
    }
    return 0;
}

struct Unkov002_020f3b04 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x838];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ u8 pad_858[0x1c];
    /* 874 */ u8 mUnk_874;
};

void func_ov002_020f3b04(struct Unkov002_020f3b04 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    ((s32(*)(...)) func_ov002_020ee100)(a0, a1, a2, a3, a4, a5, a6);
    v3 = a2 << 0xc;
    v1 = a3 << 0xc;
    v2 = a0->mUnk_848;
    v4 = a0->mUnk_84c;
    v5 = a0->mUnk_844 + v4 / 2;
    a0->mUnk_840 = a0->mUnk_840 + v2 / 2 - v3 / 2;
    a0->mUnk_844 = v5 - v1 / 2;
    a0->mUnk_848 = v3;
    a0->mUnk_84c = v1;
    a0->mUnk_854 = 0;
    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
        a0->mUnk_850 = a0->mUnk_850 | 2;
    }
    a0->mUnk_874 = a0->mUnk_874 | 2;
}

struct Unk02010448_17 *func_ov002_020f3bb0(struct Unk02010448_17 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_18 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_17 *func_ov002_020f3bd8(struct Unk02010448_17 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_18 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020eef28_8 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x618];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ u8 pad_7f4[0x64];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0xc8];
    /* 924 */ u16 mUnk_924;
};

extern u8 data_ov002_02123a44[];
extern u8 data_ov002_02123ab4[];
extern u8 data_ov002_02123b24[];

struct Unkov002_020eef28_8 *func_ov002_020f3c08(struct Unkov002_020eef28_8 *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02123a44;
    a0->mUnk_1d4 = data_ov002_02123ab4;
    a0->mUnk_7f0 = data_ov002_02123b24;
    return a0;
}

struct Unkov002_020f3c40B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void func_ov002_020f3c40(struct Unkov002_020f3c40B **a0, s32 a1) {
    func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

s32 func_ov002_020f3c68(void) {
    return 0;
}

void func_ov002_020f3c70(void) {}

void func_ov002_020f3c74(void *a0, struct Unkov002_020f3dc4X **a1) {
    func_ov002_020f3c80(a0, a1);
}
