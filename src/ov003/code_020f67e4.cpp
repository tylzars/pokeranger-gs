#include "types.h"
#include "main/code_02023f64.h"
#include "ov003/code_020d00c0_ov003.h"
#include "unk_virtuals.h"
#include "ov003/code_020f67e4.h"

struct Unk02013d90_78 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020fd768C_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x1];
};

struct Unkov003_020f508c_2 {
    /* 0000 */ struct Unkov003_020fd768B *mUnk_00;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0xe4];
    /* 00f0 */ struct Unk02013d90_78 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0xba];
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ u8 pad_1e4[0x4];
    /* 01e8 */ u16 mUnk_1e8;
    /* 01ea */ u16 mUnk_1ea;
    /* 01ec */ s32 mUnk_1ec[9];
    /* 0210 */ u8 pad_210[0x3];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x7];
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 pad_21c[0x2c];
    /* 0248 */ struct Unkov003_020f4d64C *mUnk_248;
    /* 024c */ struct Unkov003_020f2674 *mUnk_24c;
    /* 0250 */ struct Unkov003_020fd768C_4 mUnk_250[117];
    /* 06e2 */ u8 pad_6e2[0x2];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ u8 pad_6e8[0x1a];
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x2534];
    /* 2c38 */ struct Unkov003_020f7efc *mUnk_2c38;
};

struct Unkov003_020e3610_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04[0x8];
};

struct Unkov003_020d114c_17 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x3];
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0xe];
};

struct Unkov003_0211df3c_17 {
    /* 000 */ struct Unkov003_020fe76c_2 *mUnk_00;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 mUnk_05;
    /* 006 */ u8 mUnk_06;
    /* 007 */ u8 mUnk_07;
    /* 008 */ struct Unkov003_020e3610_3 mUnk_08;
    /* 014 */ u8 pad_14[0x24];
    /* 038 */ u8 mUnk_38[0x6];
    /* 03e */ struct Unkov003_020d114c_17 mUnk_3e[7];
    /* 0ca */ u8 pad_ca[0xe];
    /* 0d8 */ u8 mUnk_d8[4];
    /* 0dc */ struct Unkov003_020d0bac *mUnk_dc;
    /* 0e0 */ s32 mUnk_e0[8];
    /* 100 */ u8 mUnk_100[232];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unk020c20bc_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020fe76c_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020f67e4Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x4];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
};

void func_ov003_020f67e4(struct Unkov003_020f508c_2 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0211df3c_17 *v2;
    struct Unkov003_020f67e4Z sp0;

    sp0.mUnk_00 = a0->mUnk_08;
    sp0.mUnk_08 = a1;
    sp0.mUnk_01 = 0x15;
    sp0.mUnk_06 = 5;
    sp0.mUnk_09 = (u16) (data_020c20bc_inline(0x100));
    sp0.mUnk_0a = a2;
    v2 = (Unkov003_0211df3c_17 *) (data_ov003_0211e234);
    if ((a0->mUnk_213 & 8) != 0 && a3 == 0) {
        sp0.mUnk_01 = 0x10;
    }
    ((UnkVirtuals *) v2)->func_v2(&sp0, 1);
}

struct Unkov003_020f6874Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

void func_ov003_020f6874(struct Unkov003_020f508c_2 *a0, s32 a1) {
    struct Unkov003_0211df3c_17 *v1;
    s32 v2;
    struct Unkov003_020f6874Z sp0;

    v1 = (Unkov003_0211df3c_17 *) (data_ov003_0211e234);
    v2 = a0->mUnk_08;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 0x19;
    sp0.mUnk_04 = a1 & 0xff;
    ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
}

struct Unkov003_020f68bcZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
};

void func_ov003_020f68bc(struct Unkov003_020f508c_2 *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov003_0211df3c_17 *v2;
    struct Unkov003_020f68bcZ sp0;

    v1 = a0->mUnk_08;
    sp0.mUnk_01 = 0x1a;
    v2 = (Unkov003_0211df3c_17 *) (data_ov003_0211e234);
    sp0.mUnk_00 = v1;
    sp0.mUnk_04 = a1 >> 0xc;
    sp0.mUnk_06 = a2 >> 0xc;
    ((UnkVirtuals *) v2)->func_v2(&sp0, 1);
}

struct Unkov003_020f690cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

void func_ov003_020f690c(struct Unkov003_020f508c_2 *a0, s32 a1) {
    struct Unkov003_0211df3c_17 *v1;
    s32 v2;
    struct Unkov003_020f690cZ sp0;

    v1 = (Unkov003_0211df3c_17 *) (data_ov003_0211e234);
    v2 = a0->mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 0x16;
    ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
}

struct Unkov003_020f6950Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

void func_ov003_020f6950(struct Unkov003_020f508c_2 *a0, s32 a1) {
    struct Unkov003_0211df3c_17 *v1;
    s32 v2;
    struct Unkov003_020f6950Z sp0;

    v1 = (Unkov003_0211df3c_17 *) (data_ov003_0211e234);
    v2 = a0->mUnk_08;
    sp0.mUnk_04 = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 0x18;
    ((UnkVirtuals *) v1)->func_v2(&sp0, 1);
}
