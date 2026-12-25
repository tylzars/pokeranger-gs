#include "types.h"

struct Unk020cfca8_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_7 *mUnk_10;
    /* 14 */ struct Unk020cfca8_7 *mUnk_14;
};

struct Unk02070d74_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020c5ccc_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 (*mUnk_08)();
    /* 00c */ struct Unk020c5ccc_2 *mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ s32 (*mUnk_14)();
    /* 018 */ struct Unk020c5ccc_2 *mUnk_18;
    /* 01c */ u8 pad_1c[0x4];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c[16];
    /* 05c */ u8 mUnk_5c[0x64];
    /* 0c0 */ u8 mUnk_c0;
    /* 0c1 */ u8 pad_c1[0x1];
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 pad_c3[0x1];
    /* 0c4 */ u16 mUnk_c4;
    /* 0c6 */ u16 mUnk_c6;
    /* 0c8 */ u8 pad_c8[0x20];
    /* 0e8 */ struct Unk02070d74_2 mUnk_e8;
    /* 0f8 */ u8 pad_f8[0x18];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 pad_125[0x1];
    /* 126 */ u8 mUnk_126[0x6];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 (*mUnk_13c)();
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ struct Unk020c5ccc_2 **mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 (*mUnk_164)();
    /* 168 */ s32 (*mUnk_168)();
    /* 16c */ s32 (*mUnk_16c)();
    /* 170 */ s32 (*mUnk_170)();
};

struct Unk020c5630_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk020c57e0 *mUnk_04;
    /* 08 */ void *mUnk_08;
};

struct Unk020c5660 {
    /* 00 */ u8 pad_00[0x30];
};

struct Unk02068134_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
};

struct Unk020c57e0 {
    /* 000 */ u8 pad_00[0x4c0];
    /* 4c0 */ u8 mUnk_4c0[0x20];
    /* 4e0 */ struct Unk02068134_2 mUnk_4e0;
};

extern struct Unk020c5630_2 data_020c5630;
extern u8 data_020c5648[];
extern u8 data_020c5660[0x30];
extern struct Unk020c57e0 data_020c57e0;
extern struct Unk020c5ccc_2 data_020c5ccc[];
extern u8 data_020c62a0[];
extern u8 sFreeCommandList[];
s32 func_0206f624();
s32 NNS_FndInitList();
s32 NNS_FndAppendListObject();
struct Unk020cfca8_7 *OS_InitMutex();
s32 FS_InitFile();
s32 InitStrm();
s32 func_0206fe40();

// non-matching: size, frame: 12 bytes smaller (0xf8 vs 0x104); 51 words differ (first +0x0)
void func_0206f520(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020c5ccc_2 *v3;

    if (data_020c5630.mUnk_00 != 0) {
        func_0206f624(a1);
        return;
    }
    data_020c5630.mUnk_00 = 1;
    NNS_FndInitList(sFreeCommandList, 0);
    for (v1 = 0; v1 < 8; v1++) {
        NNS_FndAppendListObject(sFreeCommandList, &data_020c5660[v1]);
    }
    OS_InitMutex(data_020c5648);
    v2 = 0;
    data_020c5630.mUnk_08 = data_020c62a0;
    while (v2 < 4) {
        v3 = &data_020c5ccc[v2];
        v3->mUnk_110 = v3->mUnk_110 & ~1;
        FS_InitFile(v3->mUnk_5c);
        InitStrm(v3);
        v3->mUnk_148 = v2;
        v3->mUnk_124 = 0;
        v3->mUnk_12c = 0;
        v3->mUnk_130 = 0;
        v3->mUnk_120 = 0;
        v2++;
    }
    func_0206f624(a1);
    func_0206fe40(&data_020c57e0, a0);
}
