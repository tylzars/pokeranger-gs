#include "types.h"

struct Unk02089b68 {
    /* 00 */ u8 pad_00[0x16];
};

struct Unk020897c0 {
    /* 000 */ u8 pad_00[0x358];
    /* 358 */ u8 mUnk_358;
    /* 359 */ u8 pad_359[0x1];
    /* 35a */ u16 mUnk_35a;
    /* 35c */ u16 mUnk_35c;
    /* 35e */ struct Unk02089b68 mUnk_35e[15];
    /* 4a8 */ u8 mUnk_4a8[8];
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u8 pad_4b2[0x1];
    /* 4b3 */ u8 mUnk_4b3;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 pad_4b6[0x2];
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ struct Unk020897c0 *mUnk_4bc;
};

struct Unk020c9a60 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ struct Unk020897c0 *mUnk_18;
    /* 1c */ struct Unk020897c0 *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 pad_2a[0x16];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 mUnk_45;
    /* 46 */ u8 mUnk_46;
    /* 47 */ u8 mUnk_47;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 pad_4b[0x1];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
};

struct Unk020c9ab0 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x15];
};

extern struct Unk020c9a60 data_020c9a60;
extern u8 data_020c9aa0[];
extern u8 data_020c9aa8[];
extern struct Unk020c9ab0 data_020c9ab0[];
extern u8 data_020c9b08[];
s32 func_02089b38();
s32 MIi_CpuClear16();
s32 MIi_CpuCopy16();
s32 MBi_calc_cksum();
s32 WM_SetGameInfo();

// non-matching: regs, order: 61 words differ (first +0x64)
struct Unk020c9a60 *func_02089b68(s32 a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020897c0 *v4;
    s32 v5;

    s32 (*v6)();
    s32 v7;
    struct Unk020897c0 *v8;
    u32 v9;
    struct Unk020897c0 *v10;
    s32 v11;
    u32 v12;
    struct Unk020897c0 *v13;
    struct Unk020897c0 *v14;
    s32 (*v15)();

    v1 = a0;
    v2 = a1;
    v3 = a2;
    if (data_020c9a60.mUnk_26 != data_020c9a60.mUnk_1c->mUnk_4b4) {
        func_02089b38();
    }
    data_020c9a60.mUnk_44 = (data_020c9a60.mUnk_44 & ~3) | 2;
    v4 = data_020c9a60.mUnk_1c;
    data_020c9a60.mUnk_45 = v4->mUnk_4b3;
    data_020c9a60.mUnk_46 = data_020c9a60.mUnk_26;
    data_020c9a60.mUnk_40 = v4->mUnk_4b8;
    data_020c9a60.mUnk_44 = (data_020c9a60.mUnk_44 & ~0xfc) | (u8) (v4->mUnk_4b5 * 0x4);
    v5 = data_020c9a60.mUnk_29;
    data_020c9a60.mUnk_29 = v5 + 1;
    data_020c9a60.mUnk_47 = v5;
    data_020c9a60.mUnk_4a = v4->mUnk_358;
    data_020c9a60.mUnk_4c = v4->mUnk_35a;
    data_020c9a60.mUnk_4e = v4->mUnk_35c;
    if (data_020c9a60.mUnk_10 == 0 && (v6 = data_020c9a60.mUnk_14) != 0) {
        v6(v4->mUnk_4b8);
    }
    v7 = 0;
    v8 = data_020c9a60.mUnk_1c;
    while (v7 < 8) {
        data_020c9b08[v7] = v8->mUnk_4a8[v7];
        v7++;
    }
    MIi_CpuClear16(0, data_020c9ab0, 0x58);
    v9 = 0;
    v10 = data_020c9a60.mUnk_1c;
    v11 = 0;
    v12 = (v10->mUnk_4b0 ^ v10->mUnk_35a) << 0x10;
    for (;;) {
        if (v11 >= 0xf) {
            break;
        }
        if (((2 << v11) & (v12 >> 0x10)) != 0) {
            MIi_CpuCopy16(&data_020c9a60.mUnk_1c->mUnk_35e[v11], &data_020c9ab0[v9], 0x16);
            v9++;
            v13 = data_020c9a60.mUnk_1c;
            v13->mUnk_4b0 = v13->mUnk_4b0 | (2 << v11);
            if (v9 == 4) {
                break;
            }
        }
        v11++;
    }
    if (v9 < 4) {
        data_020c9ab0[v9].mUnk_00 = data_020c9ab0[v9].mUnk_00 & ~0xf0;
    }
    data_020c9a60.mUnk_48 = 0;
    data_020c9a60.mUnk_48 = MBi_calc_cksum(data_020c9aa8, 0x68);
    v14 = data_020c9a60.mUnk_1c;
    if (v14->mUnk_4b0 == v14->mUnk_35a) {
        data_020c9a60.mUnk_24 = 1;
    }
    WM_SetGameInfo(0, data_020c9aa0, 0x70, v1, v2, (v3 | 3) & 0xff);
    if (data_020c9a60.mUnk_10 != 1) {
        return &data_020c9a60;
    }
    v15 = data_020c9a60.mUnk_14;
    if (v15 == 0) {
        return &data_020c9a60;
    }
    return v15(data_020c9a60.mUnk_1c->mUnk_4b8);
}
