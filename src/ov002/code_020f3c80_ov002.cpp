#include "ov002/code_020f3c80_ov002.h"
#include "code_02070df0.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02012fe8.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020f489c.h"
#include "main/code_020422a4.h"
#include "main/code_02044308.h"
#include "main/code_02012314.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_02022580.h"

struct Unkov002_020f3c80Z {
    /* 00 */ s32 pad_00[53];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f3c80Y {
    /* 000 */ struct Unkov002_020f3c80Z *mUnk_00;
    /* 004 */ s32 pad_04[533];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[2];
    /* 864 */ u32 mUnk_864;
    /* 868 */ s32 pad_868[47];
    /* 924 */ u32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ s32 pad_92c[1];
    /* 930 */ s32 mUnk_930;
    /* 934 */ s32 pad_934[4];
    /* 944 */ s32 mUnk_944;
    /* 948 */ u32 mUnk_948;
};

struct Unkov002_020f3c80X {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ s32 mUnk_1df4[1];
};

struct Unkov002_020f3c80W {
    /* 00 */ struct Unkov002_020f3c80X *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_020f40bc(...);
s32 func_ov002_020f3dc4(...);

const s16 data_ov002_0211fadc[3] = {0x14, 0, 0x14};
const s16 data_ov002_0211fae2[3] = {3, 4, 4};

void func_ov002_020f3c80(struct Unkov002_020f3c80Y *a0, struct Unkov002_020f3dc4X **a1) {
    s32 v1;
    u32 v2;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 0:
            v2 = (*(struct Unkov002_020f3c80W *) &data_020bd32c)
                     .mUnk_00->mUnk_1df4[(*(struct Unkov002_020f3c80W *) &data_020bd32c).mUnk_04];
            if (v2 < a0->mUnk_864) {
                return;
            }
            a0->mUnk_944 = v2;
            func_ov002_020f40bc(a0, a0->mUnk_924);
            ((UnkVirtuals *) a0)->func_v53(1, a0->mUnk_930);
        case 1:
            if (((u32(*)(...)) func_ov002_020f3d9c)(a0) < a0->mUnk_924) {
                if (((u32(*)(...)) func_ov002_020f3d9c)(a0) <= a0->mUnk_948) {
                    return;
                }
                func_ov002_020f3dc4(a0, a1);
                return;
            }
            ((UnkVirtuals *) a0)->func_v53(2, -1);
            return;
        case 2:
            if (((u32(*)(...)) func_ov002_020f3d9c)(a0) < a0->mUnk_928) {
                return;
            }
            a0->mUnk_944 = (*(struct Unkov002_020f3c80W *) &data_020bd32c)
                               .mUnk_00->mUnk_1df4[(*(struct Unkov002_020f3c80W *) &data_020bd32c).mUnk_04];
            func_ov002_020f40bc(a0, a0->mUnk_924);
            ((UnkVirtuals *) a0)->func_v53(1, a0->mUnk_930);
            return;
    }
}

s32 func_ov002_020f3d9c(void *a0) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + 0x1df4) -
           *(s32 *) ((u8 *) a0 + 0x944);
}

struct Unkov002_020f3c80_2 {
    /* 000 */ struct Unkov002_020f3c80B *mUnk_00;
    /* 004 */ u8 pad_04[0x81c];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ u8 pad_830[0x28];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x8];
    /* 864 */ u32 mUnk_864;
    /* 868 */ s32 mUnk_868;
    /* 86c */ u8 pad_86c[0xb8];
    /* 924 */ u32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u16 mUnk_92c;
    /* 92e */ u8 pad_92e[0x2];
    /* 930 */ s32 mUnk_930;
    /* 934 */ s32 mUnk_934;
    /* 938 */ s32 mUnk_938;
    /* 93c */ s32 mUnk_93c;
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ u32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
};

struct Unkov002_020f3c80B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xa4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f3dc4B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f3dc4Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 pad_30[22];
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f3dc4Y {
    /* 000 */ struct Unkov002_020f3dc4Z *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
};

struct Unkov002_020f3dc4X_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f3dc4W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f3dc4V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f3dc4U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f3dc4T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f3dc4Pt {
    s32 x, y;
    ~Unkov002_020f3dc4Pt() {}
};

static inline BOOL func_ov002_020f3dc4_inline(const s32 *r, const Unkov002_020f3dc4Pt &p) {
    if (p.x >= r[0] && p.x < r[0] + r[2] && p.y >= r[1] && p.y < r[1] + r[3]) {
        return TRUE;
    }
    return FALSE;
}
s32 func_ov002_020f3dc4(struct Unkov002_020f3c80_2 *a0, struct Unkov002_020f3dc4B **a1) {
    struct Unkov002_020f3dc4Y *v1;
    struct Unkov002_020f3dc4X_2 *v2;
    struct Unkov002_020f3dc4W *v3;
    s32 v4;
    s32 v5;
    struct Unkov002_020f3dc4V *v6;
    s32 v7;
    s32 v8;
    struct Unkov002_020f3dc4U *v14;
    struct Unkov002_020f3dc4T *v15;
    s32 v16;
    s32 v17;

    v1 = (Unkov002_020f3dc4Y *) (((UnkVirtuals *) a1)->func_v11(-1));
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = (Unkov002_020f3dc4X_2 *) (((UnkVirtuals *) a0)->func_v11());
    v3 = (Unkov002_020f3dc4W *) (((UnkVirtuals *) v1)->func_v11());
    v4 = v3->mUnk_00 - v2->mUnk_00;
    v5 = v3->mUnk_04 - v2->mUnk_04;
    v6 = (Unkov002_020f3dc4V *) (((UnkVirtuals *) a0)->func_v11());
    Unkov002_020f3dc4Pt q;
    q.x = v6->mUnk_00 + (MUL_FIXED12_ROUNDED(a0->mUnk_934, v4) + MUL_FIXED12_ROUNDED(a0->mUnk_93c, v5));
    q.y = v6->mUnk_04 + (MUL_FIXED12_ROUNDED(a0->mUnk_938, v4) + MUL_FIXED12_ROUNDED(a0->mUnk_940, v5));
    s32 v13 = func_ov002_020f3dc4_inline(&a0->mUnk_820, q);
    if (v13 != 0) {
        v14 = (Unkov002_020f3dc4U *) (((UnkVirtuals *) a0)->func_v11());
        v15 = (Unkov002_020f3dc4T *) (((UnkVirtuals *) v1)->func_v11());
        v16 = v15->mUnk_00 - v14->mUnk_00;
        v17 = v15->mUnk_04 - v14->mUnk_04;
        if (v16 == 0 && v17 == 0) {
            v16 = 0x1000;
            v16 = -v16;
        }
        if (((UnkVirtuals *) v1)->func_v34(v16, v17, 0x14, a0->mUnk_94c, 0x1e, 0x10) != 0) {
            func_ov002_020ee218(a0, 0x1d);
        }
        return 1;
    }
    return 0;
}

void func_ov002_020f3fb0(struct Unkov002_020f3fb0Z *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;
    u32 v2;
    s32 v3;

    func_ov002_020ee100((struct Unkov002_020ee100Y *) a0, a1, a2, a3, a4, a5, a6);
    a0->mUnk_944 = 0;
    a0->mUnk_924 = a0->mUnk_860;
    a0->mUnk_928 = a0->mUnk_85c + a0->mUnk_860;
    v1 = a0->mUnk_86c;
    v2 = v1 << 0x10;
    a0->mUnk_92c = v2 / 0x168;
    v3 = (u16) -a0->mUnk_92c >> 4 << 1;
    func_02070dfc(a0->mUnk_934, data_0209cb44[v3], data_0209cb44[v3 + 1]);
    a0->mUnk_948 = data_ov002_0211fadc[a0->mUnk_868];
    a0->mUnk_94c = data_ov002_0211fae2[a0->mUnk_868];
}

s32 func_ov002_020f4098(struct Unkov002_020f4098Z *a0, s32 a1, s32 a2) {
    if (a0->mUnk_858 != a1) {
        a0->mUnk_858 = a1;
        func_ov002_020ee218(a0, a2);
    }
    return 0;
}

struct Unk02012ae0_28 {
    /* 00 */ struct Unk02029964 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unk02012ae0E ***mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
};

struct Unkov002_02105abc_27 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x24];
    /* 3c */ u8 mUnk_3c[0x4];
};

struct Unkov003_0211e4dc_47 {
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

struct Unk02029a00_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a30_28 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk02029a60B_28 {
    /* 00 */ struct Unk02029a60C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unk0202a2e0_27 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02001fa4_28 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x18];
    /* 030 */ u8 mUnk_30[0xc];
    /* 03c */ struct Unk02029a00_27 mUnk_3c[1];
    /* 044 */ u8 pad_44[0x4];
    /* 048 */ u8 mUnk_48[0x18];
    /* 060 */ u8 mUnk_60[0x18];
    /* 078 */ struct Unkov002_02105abc_27 mUnk_78;
    /* 0b8 */ u8 pad_b8[0x4c];
    /* 104 */ struct Unk02029a30_28 mUnk_104[22];
    /* 1b4 */ struct Unk020b617c *mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ u8 pad_1bc[0x8];
    /* 1c4 */ struct Unk02029a60B_28 mUnk_1c4[4];
    /* 1e4 */ u8 pad_1e4[0x4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x8];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ struct Unk0202a2e0_27 mUnk_240;
    /* 248 */ u8 pad_248[0x18];
    /* 260 */ struct Unkov003_0211e4dc_47 mUnk_260;
    /* 298 */ struct Unk02012ae0_28 mUnk_298;
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ s32 mUnk_2b0[1];
};

struct Unk0202815c_12 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ struct Unk02001fa4_28 mUnk_400;
};

struct Unk020b6468_12 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_12 mUnk_e8;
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

struct Unk02023088_6 {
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

struct Unkov002_020f40bcZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020f40bcY {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x4];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[10];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

struct Unk02023088_6 *func_02023088(...);
s32 func_02023a98(...);

void func_ov002_020f40bc(struct Unkov002_020f3c80_2 *a0, s32 a1) {
    s32 v1;
    struct Unkov002_020f40bcZ *v2;
    s32 v3;
    struct Unkov002_020f40bcY sp0;

    func_02023088(&sp0);
    v1 = a0->mUnk_868;
    switch (v1) {
        case 0:
            a0->mUnk_930 = 0x1e2;
            sp0.mUnk_02 = 0x27;
            break;
        case 1:
            a0->mUnk_930 = -1;
            sp0.mUnk_02 = 0x28;
            break;
        case 2:
            a0->mUnk_930 = 0x1e2;
            sp0.mUnk_02 = 0x2a;
            break;
    }
    v2 = (Unkov002_020f40bcZ *) (((UnkVirtuals *) a0)->func_v11());
    sp0.mUnk_34 = v2->mUnk_00;
    v3 = v2->mUnk_04;
    sp0.mUnk_04 = a1;
    sp0.mUnk_38 = v3;
    sp0.mUnk_0a = a0->mUnk_92c;
    func_02023a98(&data_020b6468, &sp0);
}

void func_ov002_020f4178(struct Unkov002_020f3c80 *a0) {
    func_ov002_020f4190(a0);
}

void func_ov002_020f4184(struct Unkov002_020f3c80 *a0) {
    func_ov002_020f4190(a0);
}

struct Unkov002_020f4190X {
    /* 0000 */ s32 pad_00[1917];
    /* 1df4 */ s32 mUnk_1df4[1];
};

struct Unkov002_020f4190W {
    /* 00 */ struct Unkov002_020f4190X *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov002_020f4190(struct Unkov002_020f3c80 *a0) {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;

    v1 = a0->mUnk_864;
    v2 = *(s32 *) (((*(struct Unkov002_020f4190W *) &data_020bd32c).mUnk_04 << 2) +
                   (s32) (*(struct Unkov002_020f4190W *) &data_020bd32c).mUnk_00 + 0x1df4);
    if (v2 > v1) {
        v3 = (u32) (v2 - v1) % a0->mUnk_928;
        a0->mUnk_944 = v2 - v3;
        v4 = a0->mUnk_924;
        if (v3 < v4) {
            ((s32(*)(...)) func_ov002_020f40bc)(a0, v4 - v3);
            ((UnkVirtuals *) a0)->func_v53(1, -1);
            return;
        }
        ((UnkVirtuals *) a0)->func_v53(2, -1);
        return;
    }
    ((UnkVirtuals *) a0)->func_v53(0, -1);
}

struct Unk020a20ec_11 {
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

struct Unk02052a1c_27 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_27 {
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
    /* 088 */ struct Unk02052a1c_27 mUnk_88;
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
    /* 194 */ struct Unkov003_0211e4dc_47 *mUnk_194;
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
    /* 1e8 */ struct Unkov003_0211e4dc_47 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec_11 *mUnk_240;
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

struct Unkov003_020f7a00_11 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov003_020f7ae0 *mUnk_04;
};

struct Unk0204f340_11 {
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
    /* b0 */ struct Unkov003_020f7a00_11 mUnk_b0;
    /* b8 */ u8 pad_b8[0x11c];
};

struct Unk0204f1f8_11 {
    /* 000 */ void *mUnk_00;
    /* 004 */ struct Unk0204f340_11 mUnk_04;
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

struct Unk02010448_10 {
    /* 0000 */ struct Unk020a20ec_11 *mUnk_00;
    /* 0004 */ u8 pad_04[0x1d0];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f1f8_11 mUnk_1d8;
    /* 05b0 */ u8 pad_5b0[0x30];
    /* 05e0 */ struct Unk020a20ec_11 *mUnk_5e0;
    /* 05e4 */ u8 pad_5e4[0x180];
    /* 0764 */ struct Unk020a20ec_11 *mUnk_764;
    /* 0768 */ u8 pad_768[0x88];
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ u8 pad_7f4[0x410];
    /* 0c04 */ struct Unkov002_020fb1d8B **mUnk_c04;
    /* 0c08 */ struct Unk02052da4_27 mUnk_c08;
    /* 1014 */ u8 pad_1014[0x260];
    /* 1274 */ struct Unk020a20ec_11 *mUnk_1274;
    /* 1278 */ u8 pad_1278[0x10a8];
    /* 2320 */ struct Unk02001fa4_28 mUnk_2320;
    /* 25d4 */ u8 pad_25d4[0x668];
    /* 2c3c */ struct Unk020a20ec_11 *mUnk_2c3c;
    /* 2c40 */ u8 pad_2c40[0x1d0];
    /* 2e10 */ struct Unk020a20ec_11 *mUnk_2e10;
    /* 2e14 */ u8 pad_2e14[0x88c];
    /* 36a0 */ struct Unk0204f1f8_11 mUnk_36a0;
    /* 3a78 */ struct Unk020a20ec_11 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0x1d0];
    /* 3c4c */ struct Unk020a20ec_11 *mUnk_3c4c;
    /* 3c50 */ u8 pad_3c50[0x1d0];
    /* 3e20 */ struct Unk020a20ec_11 *mUnk_3e20;
};

struct Unk02010448_10 *func_ov002_020f4238(struct Unk02010448_10 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_11 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    return a0;
}

struct Unk02010448_10 *func_ov002_020f4260(struct Unk02010448_10 *a0) {
    func_020103f4((void **) &a0->mUnk_5e0);
    ((struct Unk0204f1f8_11 * (*) (...)) func_0204f1f8)(&a0->mUnk_1d8);
    func_02010448((void **) a0);
    func_0200119c(a0);
    return a0;
}

struct Unkov002_020f4290Z {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[115];
    /* 1d4 */ void *mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[390];
    /* 7f0 */ void *mUnk_7f0;
    /* 7f4 */ s32 pad_7f4[15];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[9];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[6];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 pad_875[0xaf];
    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

extern u8 data_ov002_02123b7c[];
extern u8 data_ov002_02123bec[];
extern u8 data_ov002_02123c5c[];
s32 func_ov002_020ed9e8(...);

struct Unkov002_020f4290Z *func_ov002_020f4290(struct Unkov002_020f4290Z *a0) {
    func_ov002_020ed9e8(a0);
    a0->mUnk_00 = data_ov002_02123b7c;
    a0->mUnk_1d4 = data_ov002_02123bec;
    a0->mUnk_7f0 = data_ov002_02123c5c;
    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
        a0->mUnk_830 = a0->mUnk_830 & ~2;
    }
    a0->mUnk_874 = a0->mUnk_874 & ~1;
    a0->mUnk_924 = 1;
    a0->mUnk_928 = -1;
    a0->mUnk_858 = -1;
    a0->mUnk_92c = 0;
    return a0;
}

void func_ov002_020f4308(struct Unk01ff8050B **a0, s32 a1) {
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
        case 3:
            v1 = 6;
            break;
    }
    (*a0)->mUnk_d4(a0, v1, -1);
}

struct Unkov002_020f4358B {
    /* 00 */ u8 pad_00[0x78];
    /* 78 */ s32 (*mUnk_78)(...);
};

void UnkStruct_020f4290::func_v2(s32 a1) {
    struct Unkov002_020f4358B **a0 = (struct Unkov002_020f4358B **) this;
    ::func_0201046c((struct Unk0201046cY *) a0, a1);
    ((UnkVirtuals *) a0)->func_v30(a1);
}

struct Unkov002_020d3894B_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e3c00C_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d1d4_17 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ struct Unkov002_020d3894C **mUnk_14;
    /* 18 */ struct Unkov002_020d3894B_17 mUnk_18;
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
    /* 70 */ struct Unkov002_020e3c00C_17 mUnk_70;
};

struct Unkov002_0211fb68B_14 {
    /* 00 */ struct Unkov002_02118414 *mUnk_00[8];
};

struct Unk02012e70_16 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 *mUnk_14;
    /* 18 */ s32 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 *mUnk_20;
};

struct Unk0203fdd8_16 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020400b0 **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_020f4d20_14 {
    /* 000 */ u8 pad_00[0xdf4];
    /* df4 */ s32 mUnk_df4;
    /* df8 */ u8 pad_df8[0x4];
    /* dfc */ struct Unkov003_0211e4dc_47 mUnk_dfc;
    /* e34 */ struct Unkov003_0211e4dc_47 mUnk_e34;
    /* e6c */ u8 pad_e6c[0x38];
    /* ea4 */ struct Unkov003_0211e4dc_47 mUnk_ea4;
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
    /* f38 */ struct Unk020c15a8 *mUnk_f38;
    /* f3c */ struct Unk020c15a8 *mUnk_f3c;
    /* f40 */ struct Unk020c15a8 *mUnk_f40;
};

struct Unkov002_020f162cC_14 {
    /* 000 */ u8 pad_00[0x184];
    /* 184 */ struct Unk020b617c *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ u8 mUnk_18c[0x20];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ u8 pad_1b8[0x4];
    /* 1bc */ s32 mUnk_1bc;
};

struct Unkov002_020f6de4_13 {
    /* 0000 */ u8 pad_00[0xd04];
    /* 0d04 */ struct Unkov002_020f4d20_14 mUnk_d04;
    /* 1c48 */ struct Unk020c15a8 *mUnk_1c48;
    /* 1c4c */ struct Unkov002_02129980 *mUnk_1c4c;
    /* 1c50 */ u8 pad_1c50[0x18];
    /* 1c68 */ s32 mUnk_1c68;
    /* 1c6c */ u16 mUnk_1c6c;
    /* 1c6e */ s16 mUnk_1c6e;
    /* 1c70 */ s16 mUnk_1c70;
    /* 1c72 */ s16 mUnk_1c72;
    /* 1c74 */ u16 mUnk_1c74;
    /* 1c76 */ u8 pad_1c76[0x2];
    /* 1c78 */ struct Unk0203fdd8_16 mUnk_1c78;
    /* 1c84 */ u8 pad_1c84[0x80];
    /* 1d04 */ struct Unkov002_020f162cC_14 mUnk_1d04;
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
    /* 2000 */ struct Unk02012e70_16 mUnk_2000;
};

struct Unkov002_020f4670_14 {
    /* 000 */ u8 pad_00[0x698];
    /* 698 */ s32 mUnk_698;
};

struct Unkov002_021260e0_14 {
    /* 0000 */ struct Unkov002_0211fb68B_14 mUnk_00;
    /* 0020 */ u8 pad_20[0x90];
    /* 00b0 */ struct Unk0200d1d4_17 mUnk_b0;
    /* 0128 */ struct Unkov002_020d9e58B **mUnk_128;
    /* 012c */ struct Unkov002_0211ab24 *mUnk_12c;
    /* 0130 */ u8 pad_130[0x1cc];
    /* 02fc */ struct Unkov002_020f6de4_13 mUnk_2fc;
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
    /* 5000 */ struct Unkov002_020f4670_14 mUnk_5000;
};

struct Unkov002_021298b0_5 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_020ec880B_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_20 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020f4380 {
    /* 000 */ struct Unkov002_020f4380B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1c];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x7dc];
    /* 804 */ struct Unkov002_020ec880B_20 mUnk_804;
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
    /* 85c */ u8 pad_85c[0x18];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 pad_875[0xab];
    /* 920 */ struct Unkov002_020f4380C *mUnk_920;
};

struct Unkov002_020f4380B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xa4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov002_020f4380C {
    /* 00 */ u8 pad_00[0xd];
    /* 0d */ u8 mUnk_0d;
    /* 0e */ s8 mUnk_0e;
    /* 0f */ s8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
};

extern struct Unkov002_021260e0_14 *data_ov002_021260e0;

// non-matching: size, frame: 36 bytes smaller (0x234 vs 0x258); 71 words differ (first +0x0)
s32 func_ov002_020f4380(struct Unkov002_020f4380 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_020f4380C *v5;
    s32 v6;
    s32 v7;
    struct Unkov002_020f4380C *v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unkov002_021260e0_14 *v16;
    s32 v17;
    s32 v18;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_24 == 0;
            if (v2 != 0) {
                ((UnkVirtuals *) a0)->func_v53(2, -1);
            }
            break;
        case 3:
            v3 = a0->mUnk_24 == 0;
            if (v3 != 0) {
                ((UnkVirtuals *) a0)->func_v53(4, -1);
            }
            break;
        case 5:
            v4 = a0->mUnk_24 == 0;
            if (v4 != 0) {
                ((UnkVirtuals *) a0)->func_v53(6, -1);
            }
            break;
    }
    v5 = a0->mUnk_920;
    v6 = v5->mUnk_11 << 0xc;
    v7 = v5->mUnk_10 << 0xc;
    v8 = a0->mUnk_920;
    v9 = v5->mUnk_11 << 0xc;
    v10 = v9 + (v9 >> 0x1f);
    v11 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v5->mUnk_0f << 0xc) - (v10 >> 1);
    v12 = v8->mUnk_10 << 0xc;
    v13 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11(v10)) + (v8->mUnk_0e << 0xc) - v12 / 2;
    v14 = v8->mUnk_0d;
    a0->mUnk_820 = v13;
    a0->mUnk_824 = v11;
    a0->mUnk_828 = v7;
    a0->mUnk_82c = v6;
    a0->mUnk_834 = v14;
    v15 = a0->mUnk_920->mUnk_0d;
    a0->mUnk_840 = v13;
    a0->mUnk_844 = v11;
    a0->mUnk_848 = v7;
    a0->mUnk_84c = v6;
    a0->mUnk_854 = v15;
    v16 = data_ov002_021260e0;
    v17 = v16->mUnk_b0.mUnk_70.mUnk_00;
    v18 = v16->mUnk_b0.mUnk_70.mUnk_04;
    if (((s32(*)(...)) func_02003228)(v17 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11())) < 0xc0000) {
        if (((s32(*)(...)) func_02003228)(v18 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4)) < 0xa0000) {
            ((s32(*)(...)) func_ov002_020ec880)(((struct Unkov002_021298b0_5 *) &data_ov002_021298b0), &a0->mUnk_804,
                                                1);
        }
    }
    if (v1 != a0->mUnk_858) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~1;
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_850 = a0->mUnk_850 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~2;
        return 1;
    }
    return 0;
}

s32 func_ov002_020f45d8(struct Unkov002_020eddf0Z **a0, s32 a1) {
    if (func_ov002_020eddf0(a0, -1) == 0) {
        return 0;
    }
    func_ov002_020f4670((struct Unkov002_020f460cY *) a0, a1);
    return 1;
}

struct Unkov002_020eddf0 {
    /* 000 */ struct Unkov002_020eddf0B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x828];
    /* 830 */ s32 mUnk_830;
    /* 834 */ u8 pad_834[0x1c];
    /* 850 */ s32 mUnk_850;
    /* 854 */ u8 pad_854[0x4];
    /* 858 */ s32 mUnk_858;
    /* 85c */ u8 pad_85c[0x18];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 pad_875[0xaf];
    /* 924 */ u16 mUnk_924;
};

struct Unkov002_020eddf0B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0xa0];
    /* d0 */ s32 (*mUnk_d0)(...);
    /* d4 */ s32 (*mUnk_d4)(...);
};

s32 func_ov002_020f460c(struct Unkov002_020eddf0 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 3:
        case 4:
        case 5:
        case 6:
            return 0;
    }
    ((s32(*)(...)) func_ov002_020f4670)(a0, a1);
    ((UnkVirtuals *) a0)->func_v53(5, -1);
    return 1;
}

struct Unk0204b7b4B_9 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_9 mUnk_0c[1];
};

struct Unk020b99f8_9 {
    /* 000 */ struct Unk020a4cdc_11 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_10 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk020b8878_4 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s16 mUnk_08;
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x205];
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 pad_214[0x2];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u8 pad_21a[0xa];
};

struct Unk020a4cdc_11 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

struct Unkov002_020f4670Z {
    /* 00 */ s32 pad_00[10];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 pad_2c[22];
    /* 84 */ s32 (*mUnk_84)(...);
};

void func_ov002_020f4670(struct Unkov002_020eddf0 *a0, s32 a1) {
    struct Unkov002_020f4670_14 *v4;
    s32 v5;
    struct Unkov002_021260e0_14 *v2;
    struct Unk020b99f8_9 *v1;
    s32 v3;

    struct Unkov002_020f4670Z **v7;

    v1 = (*(struct Unk020b99f8_9 **) &data_020b99f8);
    v2 = (*(struct Unkov002_021260e0_14 **) &data_ov002_021260e0);
    v3 = ((s32(*)(...)) func_020443e8)(v1, ((struct Unk020b8878_4 *) &data_020b8878)[a1].mUnk_08) - 1;
    if (v3 < 0) {
        v3 = 0;
    }
    v5 = v2->mUnk_5000.mUnk_698;
    v7 = ((struct Unkov002_020f4670Z * *(*) (...)) func_02012dd0)(v5, ((UnkStruct_020422a4 *) v1)->vfunc_74());
    ((UnkVirtuals *) v7)->func_v10(((UnkVirtuals *) a0)->func_v11());
    ((UnkVirtuals *) v7)->func_v33(v3);
    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
        a0->mUnk_830 = a0->mUnk_830 & ~2;
    }
    a0->mUnk_874 = a0->mUnk_874 & ~1;
    if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
        a0->mUnk_850 = a0->mUnk_850 & ~2;
    }
    a0->mUnk_874 = a0->mUnk_874 & ~2;
}

s32 func_ov002_020f4760(s32 a0, s32 a1) {
    switch (a1) {
        case 2:
        case 4:
        case 6:
            return 1;
    }
    return 0;
}

s32 func_ov002_020f4780(struct Unkov002_020f4780Z *a0) {
    s32 v1;

    v1 = a0->mUnk_858;
    switch (v1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            return 1;
    }
    return 0;
}

s32 func_ov002_020f47bc(struct Unkov002_020f47bcZ *a0) {
    if (func_ov002_020ede30((struct Unkov002_020ede30Z **) a0, -1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~1;
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_850 = a0->mUnk_850 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~2;
        return 1;
    }
    return 0;
}

s32 func_ov002_020f482c(struct Unkov002_020f482cZ *a0) {
    if (func_ov002_020ede70((struct Unkov002_020ede70Z **) a0, -1) != 0) {
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_830 = a0->mUnk_830 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~1;
        if ((u32) (a0->mUnk_04 << 0x1f) >> 0x1f != 0) {
            a0->mUnk_850 = a0->mUnk_850 & ~2;
        }
        a0->mUnk_874 = a0->mUnk_874 & ~2;
        return 1;
    }
    return 0;
}
