#include "main/code_02048510.h"
#include "main/code_02041f14.h"
#include "main/code_0204ac88.h"
#include "main/code_02000b98.h"
#include "unk_virtuals.h"

void *func_02048510(void) {
    return data_ov002_0212282c;
}

struct Unk0204b7b4B_14 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_15 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_14 mUnk_0c[1];
};

struct Unk020b99f8_14 {
    /* 000 */ struct Unk020a4cdc_16 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_15 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk020a4cdc_16 {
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

extern struct Unk020a4cdc_16 data_020a4f98;
s32 func_02042108(...);

struct Unk020b99f8_14 *func_0204851c(struct Unk020b99f8_14 *a0) {
    func_02042108(a0);
    a0->mUnk_00 = &data_020a4f98;
    return a0;
}

s32 func_020421b0(...);

s32 func_0204853c(s32 a0) {
    func_020421b0(a0);
    return a0;
}

struct Unk02009064_69 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_69 *mUnk_28;
    /* 2c */ struct Unk02009064_69 *mUnk_2c;
};

s32 func_02048550(s32 a0) {
    ((s32(*)(...)) func_020421b0)(a0);
    func_0200119c((void *) a0);
    return a0;
}

struct Unk0204856cZ {
    /* 00 */ s32 pad_00[24];
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 pad_64[2];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unk0204856cY {
    /* 000 */ struct Unk0204856cZ *mUnk_00;
    /* 004 */ u8 pad_04[0x6];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ s32 pad_0c[142];
    /* 244 */ s32 mUnk_244;
};

struct Unk0204856cX {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
};

struct Unk0204856cW {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern s32 data_020b7cc4;
extern s32 data_020b7cc8;
extern u8 data_020b7ccc[0xc0];
extern s32 data_020b99b8[];
extern struct Unk0204856cW data_020b9ac0;
extern s32 data_020b9ad0[];
extern u8 data_020b9b20[];
extern u8 data_020b9ce0[];
extern u8 data_020b9ea0[];
extern u8 data_020ba260[];
s32 func_020487c8(...);
s32 MI_CpuFill8(...);
s32 func_020421d0(...);
s32 func_020497f0(...);

// non-matching: regs, order: 25 words differ (first +0x18)
void func_0204856c(struct Unk0204856cY *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    func_020487c8(a0, 0);
    v1 = 0;
    a0->mUnk_0a = v1;
    a0->mUnk_244 = v1;
    (*(struct Unk0204856cX *) &data_020b874c).mUnk_01 = v1;
    while (v1 < 0xe) {
        MI_CpuFill8(&data_020b7ccc[(*(struct Unk0204856cX *) &data_020b874c).mUnk_01], 0, 0xc0);
        data_020b99b8[v1] = 0;
        v1++;
    }
    MI_CpuFill8(data_020b9b20, 0, 0x1c0);
    MI_CpuFill8(data_020b9ce0, 0, 0x1c0);
    MI_CpuFill8(data_020b9ea0, 0, 0x3c0);
    MI_CpuFill8(data_020ba260, 0, 0x3c0);
    ((UnkVirtuals *) a0)->func_v24(0);
    ((UnkVirtuals *) a0)->func_v27(0);
    v2 = 0;
    data_020b9ac0.mUnk_04 = v2;
    data_020b9ac0.mUnk_02 = v2;
    while (v2 < 4) {
        data_020b9ad0[v2] = 0;
        v2++;
    }
    data_020b9ac0.mUnk_08 = 0;
    data_020b9ac0.mUnk_00 = 0;
    data_020b7cc4 = 0;
    func_020421d0(a0);
    ((s32(*)(...)) func_0204b1a4)(0);
    data_020b7cc8 = 0;
    func_020497f0(0);
    data_020b9ac0.mUnk_0c = 0;
}

s32 UnkStruct_0204851c::func_v29() {
    return func_0204b41c() & 0xff;
}

struct Unk0204856c_3 {
    /* 000 */ struct Unk0204856cB_2 *mUnk_00;
    /* 004 */ u8 mUnk_04[0x6];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x238];
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ s32 mUnk_24c;
};

struct Unkov002_02114a78D_9 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0xb];
};

struct Unk020b874c_10 {
    /* 000 */ u8 pad_00[0x1];
    /* 001 */ u8 mUnk_01;
    /* 002 */ u8 pad_02[0x2];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x1];
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x10];
    /* 034 */ struct Unkov002_02114a78D_9 mUnk_34[3];
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u16 mUnk_64;
    /* 066 */ u8 pad_66[0x3];
    /* 069 */ u8 mUnk_69;
    /* 06a */ u8 pad_6a[0x2a];
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ u8 pad_9c[0x10];
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 pad_b0[0x14];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 mUnk_cc;
    /* 0d0 */ s32 mUnk_d0;
    /* 0d4 */ u8 pad_d4[0x4];
    /* 0d8 */ s32 mUnk_d8[6];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x24];
    /* 11c */ u8 mUnk_11c[8];
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u16 mUnk_126;
    /* 128 */ u16 mUnk_128;
    /* 12a */ u16 mUnk_12a;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u16 mUnk_134;
    /* 136 */ u8 mUnk_136;
    /* 137 */ u8 pad_137[0x15];
    /* 14c */ s32 mUnk_14c[54];
};

struct Unk0204856cB_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x40];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ u8 pad_58[0x8];
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ u8 pad_64[0x8];
    /* 6c */ s32 (*mUnk_6c)(...);
};

s32 func_0204872c(...);

void func_020486e4(struct Unk0204856c_3 *a0) {
    ((UnkVirtuals *) a0)->func_v4();
    if (((UnkVirtuals *) a0)->func_v2() == 0) {
        return;
    }
    ((struct Unk020b874c_10 *) &data_020b874c)[0].mUnk_04 = 1;
    func_0204872c(a0);
}
