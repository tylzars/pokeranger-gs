#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020daeac_ov002.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02106254.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_021006d4.h"

u8 data_ov002_021215dc[16] = "sGameOverSea";
u8 data_ov002_021215ec[12] = "sGameOver";

void UnkStruct_02121510::func_v4(UnkStruct_020d3fe4 *a1) {
    func_02012ae0((struct Unk02012ae0_8 *) (struct Unk02012ae0Y *) ((s32) &data_ov002_02126138));
    func_0200e978((struct Unk0200e724Z *) ((s32) ((s32) a1) + 0x1ea4));
    if (*(u8 *) ((u8 *) this + 0x72) != 0) {
        func_02028fb4((struct Unk02028fb4_2 *) (struct Unk02028fb4 *) ((s32) &data_020b6468), 0x7e);
        *(u8 *) ((u8 *) this + 0x72) = 0;
    }
    func_ov002_021068a8((UnkStruct_02106564 *) (*(s32 *) ((u8 *) ((s32) a1) + 0x1f48)), 1, 0, 1, 0);
}

void UnkStruct_02121510::func_v3() {}

UnkStruct_02121510::~UnkStruct_02121510() {}

extern u8 data_ov002_02121580[];

UnkStruct_ov002_020e8af0::UnkStruct_ov002_020e8af0() {
    *(void **) this = data_ov002_02121580;
}

struct Unkov002_020e8b00 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020e8b00B {
    /* 0000 */ struct Unkov002_020e8b00C *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f60];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov003_02115bac_24 {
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

struct Unk020c15a8_23 {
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
    /* 028 */ struct Unkov003_02115bac_24 mUnk_28;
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

struct Unk020bd32c_17 {
    /* 00 */ struct Unkov026_020df464_10 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_020e8b00C {
    /* 00 */ u8 pad_00[0x40];
    /* 40 */ s32 (*mUnk_40)(...);
};

struct Unkov002_020d4140E_9 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140F_10 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_9 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_10 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_10 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_10 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_10 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140E_9 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140F_10 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_10 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_10 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_10 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_9 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_10 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_10 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_10 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_10 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

void func_ov002_020e8b00(struct Unkov002_020e8b00 *a0, struct Unkov002_020e8b00B *a1) {
    struct Unkov026_020df464_10 *v1;
    s32 v2;

    a0->mUnk_04 = 0;
    a0->mUnk_0c = 0;
    a1->mUnk_1f64 = 0xcbaff;
    if ((u32) ((*(struct Unk020bd32c_17 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x17) >> 0x1f ==
        0) {
        func_ov002_020eb058((struct Unkov002_020eb058Z *) ((struct Unk020c15a8_23 *) &data_ov002_0212981c), 1, 1);
        a0->mUnk_08 = 0;
        return;
    }
    func_ov002_020eb058((struct Unkov002_020eb058Z *) ((struct Unk020c15a8_23 *) &data_ov002_0212981c), 0, 1);
    a0->mUnk_08 = 1;
    v1 = (*(struct Unk020bd32c_17 *) &data_020bd32c).mUnk_00;
    v2 = data_020bd32c.mUnk_04;
    v1->mUnk_00[v2] = v1->mUnk_00[v2] & ~0x100;
    a1->mUnk_1f64 = ((UnkVirtuals *) a1)->func_v16() & ~0x20;
    a1->mUnk_1f64 = ((UnkVirtuals *) a1)->func_v16() | 0x10;
}

struct Unkov002_020e8bd0 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020e8bd0B {
    /* 0000 */ struct Unkov002_020e8bd0C *mUnk_00;
    /* 0004 */ u8 pad_04[0x1f14];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ u8 pad_1f20[0x44];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_020e8bd0C {
    /* 00 */ u8 pad_00[0x40];
    /* 40 */ s32 (*mUnk_40)(...);
};

void func_ov002_020e8bd0(struct Unkov002_020e8bd0 *a0, struct Unkov002_020e8bd0B *a1) {
    s32 v1;
    struct Unkov026_020df464_10 *v2;
    s32 v3;

    v1 = a0->mUnk_0c + 1;
    a0->mUnk_0c = v1;
    if (v1 == 2) {
        a1->mUnk_1f64 = ((UnkVirtuals *) a1)->func_v16() | 0x20;
    }
    if (func_ov002_020eb1e8((struct Unkov002_020eb1e8Z *) ((struct Unk020c15a8_23 *) &data_ov002_0212981c)) != 0) {
        return;
    }
    a1->mUnk_1f18 = 1;
    a1->mUnk_1f1c = 0;
    if (a0->mUnk_08 != 0) {
        return;
    }
    v2 = (*(struct Unk020bd32c_17 *) &data_020bd32c).mUnk_00;
    v3 = data_020bd32c.mUnk_04;
    v2->mUnk_00[v3] = v2->mUnk_00[v3] | 0x100;
}

void UnkStruct_020e8af0::func_v3() {}

void UnkStruct_020e8af0::func_v4(UnkStruct_020d3fe4 *a1) {}

extern u8 data_ov002_021215c4[];

UnkStruct_ov002_020e8c68::UnkStruct_ov002_020e8c68() {
    *(void **) this = data_ov002_021215c4;
}

void UnkStruct_020e8c68::func_v0(UnkStruct_020d3fe4 *a1) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) ((s32) a1) + 0x1f48);
    *(s32 *) ((u8 *) v1 + 0x1c) = 0;
    *(s32 *) ((u8 *) v1 + 0x14) = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) ((s32) a1) + 0x1f48) + 0x18) = 0;
    if (func_02022580((s32) &data_020b61b0, 1) != 1 ||
        func_02022664((struct Unk02022610 *) ((s32) &data_020b61b0), 1) != 0) {
        func_02022538((s32) &data_020b61b0, 1, 0xb4, 2);
    }
    func_02022538((s32) &data_020b61b0, 0, 0xb4, 2);
    *(s32 *) ((u8 *) ((s32) a1) + 0x1f64) = 0xcbaff;
    *(s32 *) ((u8 *) ((s32) a1) + 0x21bc) = 2;
}

void UnkStruct_020e8c68::func_v4(UnkStruct_020d3fe4 *a1) {}

struct Unkov002_020e8d18Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e8d18Y {
    /* 0000 */ struct Unkov002_020e8d18Z *mUnk_00;
    /* 0004 */ s32 pad_04[1916];
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ s32 pad_1df8[72];
    /* 1f18 */ s32 mUnk_1f18;
    /* 1f1c */ s32 mUnk_1f1c;
    /* 1f20 */ s32 pad_1f20[230];
    /* 22b8 */ u16 mUnk_22b8;
};

struct Unkov002_020e8d18X {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020e8d18W {
    /* 000 */ struct Unkov002_020e8d18X *mUnk_00;
    /* 004 */ s32 pad_04[508];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 mUnk_7f8;
    /* 7fc */ s32 pad_7fc[14];
    /* 834 */ s32 mUnk_834;
    /* 838 */ s32 mUnk_838;
    /* 83c */ s32 pad_83c[4];
    /* 84c */ s32 mUnk_84c;
};

struct Unkov002_020e8d18V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e8d18U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020e8d18T {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_ov002_021215dc[];
extern u8 data_ov002_021215ec[];

// non-matching: 4 bytes smaller
void func_ov002_020e8d18(s32 a0, struct Unkov002_020e8d18Y *a1) {
    struct Unkov002_020e8d18W *v1;
    struct Unkov002_020e8d18V *v2;
    struct Unkov002_020e8d18U sp8;

    if (*(s32 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x7f4) == 3) {
        v1 = (Unkov002_020e8d18W *) (((UnkVirtuals *) a1)->func_v11(-1));
        v2 = (Unkov002_020e8d18V *) (((UnkVirtuals *) v1)->func_v11());
        sp8.mUnk_00 = v2->mUnk_00 + v1->mUnk_834;
        sp8.mUnk_04 = v2->mUnk_04 + v1->mUnk_838;
        if (v1->mUnk_834 != 0 || v1->mUnk_838 != 0) {
            v1->mUnk_7f8 = 0xe00;
        }
        if (func_020109d8((struct Unk020109d8Z *) v1, v1->mUnk_84c) != 0) {
            func_ov002_0210026c((struct Unkov002_0210026cY *) v1, a1->mUnk_1df4, (struct Unkov002_0210026cX *) (&sp8), v1->mUnk_84c, 1, 1);
        } else {
            func_ov002_0210026c((struct Unkov002_0210026cY *) v1, a1->mUnk_1df4, (struct Unkov002_0210026cX *) (&sp8), 1, 1, 1);
        }
        v1->mUnk_7f4 = 3;
    }
    if (func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) != 0) {
        return;
    }
    if (func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 1) != 0) {
        return;
    }
    if (a1->mUnk_22b8 == 1 ||
        (*(s8 *) ((u8 *) ((UnkVirtuals *) a1)->func_v11(-1) + 0x83c) == 2 &&
         (u32) ((*(struct Unkov002_020e8d18T *) &data_020bd32c)
                    .mUnk_00[(*(struct Unkov002_020e8d18T *) &data_020bd32c).mUnk_04]
                << 0x18) >>
                 0x1f !=
             0)) {
        func_ov002_020d8568((struct Unkov002_020d8568Z *) a1, (u8 *) data_ov002_021215dc, 1, 0);
    } else {
        func_ov002_0210107c((struct Unk020b617c_7 *) ((UnkVirtuals *) a1)->func_v11(-1));
        func_ov002_020d8568((struct Unkov002_020d8568Z *) a1, (u8 *) data_ov002_021215ec, 1, 1);
    }
    a1->mUnk_1f18 = 7;
    a1->mUnk_1f1c = 0;
}

void UnkStruct_020e8c68::func_v3() {}

Unkov002_020e8ef8::Unkov002_020e8ef8() {
    struct Unkov002_020e8ff8 *v1;

    mUnk_00 = 0;
    v1 = &mUnk_04;
    do {
        func_ov002_020e8ff8(v1);
        v1++;
    } while (v1 < (&mUnk_584));
}

struct Unkov002_020e8f30B {
    /* 00 */ struct Unkov002_020e8f30C *mUnk_00;
    /* 04 */ u8 pad_04[0x28];
};

struct Unkov002_020e8f30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov002_020e8f30B mUnk_04;
};

struct Unkov002_020e8f30C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov002_020e8f30(struct Unkov002_020e8f30 *a0) {
    s32 v2;
    struct Unkov002_020e8f30B *v3;

    struct Unkov002_020e8f30B *v1 = &a0->mUnk_04;
    v2 = 0;
    do {
        if ((a0->mUnk_00 & (1 << v2)) != 0) {
            v3 = v1;
            ((UnkVirtuals *) v3)->func_v2();
        }
        v2++;
        v1++;
    } while (v2 < 0x20);
    a0->mUnk_00 = 0;
}

void UnkStruct_020e8ff8::func_v2() {}

void func_ov002_020e8f80(struct Unkov002_020e8ef8 *a0, struct Unk020bd31c *a1) {
    struct Unkov002_020e8ff8 *v1;

    v1 = func_ov002_020e8fa8(a0);
    if (!v1) {
        return;
    }
    ((UnkVirtuals *) v1)->func_v0();
    a1->mUnk_804 = (struct Unk01ff8050B **) v1;
}

struct Unkov002_020e8ff8 *func_ov002_020e8fa8(struct Unkov002_020e8ef8 *a0) {
    s32 m = 1;
    struct Unkov002_020e8ff8 *v1 = 0;
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (!(a0->mUnk_00 & m)) {
            v1 = &(&a0->mUnk_04)[i];
            a0->mUnk_00 |= m;
            break;
        }
        m <<= 1;
    }
    return v1;
}

extern u8 data_ov002_02121648[];
extern u8 data_ov002_02121674[];

void func_ov002_020e8ff8(struct Unkov002_020e8ff8 *a0) {
    a0->mUnk_00 = data_ov002_02121674;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = data_ov002_02121648;
    a0->mUnk_08 = 0;
    a0->mUnk_14 = 0;
}

void UnkStruct_02121648::func_v0() {
    mUnk_14 = 0;
    mUnk_08 = 0;
    (*(s32 *) ((u8 *) this + 0x18)) = 0x1000;
    (*(s32 *) ((u8 *) this + 0x28)) = -1;
}

void UnkStruct_02121648::func_v1(s32 a1, void *a2) {}
