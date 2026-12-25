#include "main/code_02048510.h"
#include "main/code_02041f14.h"
#include "main/code_0204ac88.h"
#include "main/code_02000b98.h"
#include "unk_virtuals.h"
#include "code_02079d64.h"
#include "main/code_0204872c.h"
#include "main/code_02049388.h"

struct Unk0204856c;
void func_0204872c(struct Unk0204856c *a0);
void func_020487c8(struct Unk0204856c *a0, s32 a1);
void func_020497f0(int a0);

u8 data_020b9ce0[448];
u8 data_020ba260[960];

struct Unk0212282c *func_02048510(void) {
    return (struct Unk0212282c *) data_ov002_0212282c;
}

CCommuWireless::CCommuWireless() {}

CCommuWireless::~CCommuWireless() {}

struct Unk0204856cX {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
};

extern s32 data_020b7cc4;
extern s32 data_020b7cc8;
extern s32 data_020b99b8[];
extern s32 data_020b9ad0[];
extern u8 data_020b9b20[];
extern u8 data_020b9ce0[];
extern u8 data_020b9ea0[];
extern u8 data_020ba260[];

// non-matching: sched
void CCommuWireless::func_v19() {
    s32 v1 __attribute__((aligned(4)));

    func_020487c8((struct Unk0204856c *) this, 0);
    v1 = 0;
    mUnk_0a = v1;
    mUnk_244 = v1;
    (*(struct Unk0204856cX *) &data_020b874c).mUnk_01 = v1;
    while (v1 < 0xe) {
        MI_CpuFill8(&data_020b7ccc[v1], 0, 0xc0);
        data_020b99b8[v1] = 0;
        v1++;
    }
    MI_CpuFill8(data_020b9b20, 0, 0x1c0);
    MI_CpuFill8(data_020b9ce0, 0, 0x1c0);
    MI_CpuFill8(data_020b9ea0, 0, 0x3c0);
    MI_CpuFill8(data_020ba260, 0, 0x3c0);
    func_v24(0);
    func_v27(0);
    v1 = 0;
    data_020b9ac0.mUnk_04 = v1;
    data_020b9ac0.mUnk_02 = v1;
    while (v1 < 4) {
        data_020b9ad0[v1] = 0;
        v1++;
    }
    data_020b9ac0.mUnk_00 = 0;
    data_020b9ac0.mUnk_08 = 0;
    data_020b7cc4 = 0;
    ((CCommuDataManager *) this)->CCommuDataManager::func_v19();
    func_0204b1a4(0);
    data_020b7cc8 = 0;
    func_020497f0(0);
    data_020b9ac0.mUnk_0c = 0;
}

s32 CCommuWireless::func_v29() {
    return func_0204b41c() & 0xff;
}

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

void CCommuWireless::func_v5() {
    func_v4();
    if (func_v2() == 0) {
        return;
    }
    ((struct Unk020b874c_10 *) &data_020b874c)[0].mUnk_04 = 1;
    func_0204872c((struct Unk0204856c *) this);
}

s32 data_020b7cc8;
s32 data_020b9ad0[20];
u8 data_020b9ea0[960];
