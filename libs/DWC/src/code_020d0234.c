#include "types.h"

struct Unk02067e0c_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
};

struct Unkov027_020d00c0_2 {
    /* 000 */ u8 pad_00[0x48];
    /* 048 */ s32 mUnk_48;
    /* 04c */ struct Unk02067e0c_4 mUnk_4c;
    /* 051 */ u8 pad_51[0xff];
    /* 150 */ s32 mUnk_150;
};

struct Unkov027_020eac80_2 {
    /* 00 */ s32 (*mUnk_00)();
    /* 04 */ struct Unkov027_020d03acB_2 *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov027_020d0c50_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov027_020d0234_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov027_020d03acB_2 {
    /* 0000 */ u8 pad_00[0xf00];
    /* 0f00 */ struct Unkov027_020d0234_2 mUnk_f00;
    /* 0f01 */ u8 pad_f01[0xbf];
    /* 0fc0 */ struct Unkov027_020d0234_2 *mUnk_fc0;
    /* 0fc4 */ u16 mUnk_fc4;
    /* 0fc6 */ u16 mUnk_fc6;
    /* 0fc8 */ u16 mUnk_fc8;
    /* 0fca */ u16 mUnk_fca;
    /* 0fcc */ u16 mUnk_fcc;
    /* 0fce */ u8 pad_fce[0x12];
    /* 0fe0 */ struct Unkov027_020d0c50_2 mUnk_fe0;
    /* 0fe1 */ u8 pad_fe1[0x1f];
    /* 1000 */ struct Unkov027_020d00c0_2 mUnk_1000;
    /* 1154 */ s32 mUnk_1154;
    /* 1158 */ u16 mUnk_1158;
    /* 115a */ u16 mUnk_115a;
    /* 115c */ u16 mUnk_115c;
    /* 115e */ u16 mUnk_115e;
    /* 1160 */ s32 mUnk_1160;
    /* 1164 */ s32 mUnk_1164;
    /* 1168 */ u8 pad_1168[0x4];
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ u8 mUnk_1170[6];
    /* 1176 */ u16 mUnk_1176;
    /* 1178 */ s32 mUnk_1178;
    /* 117c */ s32 (*mUnk_117c)();
    /* 1180 */ u8 mUnk_1180[1];
};

struct Unkov027_020d0234Z_2 {
    /* 0000 */ s32 pad_00[1010];
    /* 0fc8 */ u8 mUnk_fc8;
    /* 0fc9 */ u8 pad_fc9[0x1a7];
    /* 1170 */ u8 mUnk_1170;
};

extern struct Unkov027_020eac80_2 data_ov027_020eac80;
s32 func_020793c0();
s32 WM_GetAllowedChannel();
s32 func_ov027_020d0140();
s32 WM_StartScan();
s32 func_ov027_020d03ac();

// non-matching: size, frame: 16 bytes smaller (0x168 vs 0x178); 48 words differ (first +0x0)
s32 func_ov027_020d0234(void) {
    s32 v1;
    struct Unkov027_020d03acB_2 *v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov027_020d03acB_2 *v7;
    s32 v8;
    struct Unkov027_020d0234Z_2 *v9;
    s32 v10;

    if (data_ov027_020eac80.mUnk_04->mUnk_1000.mUnk_150 != 2) {
        func_020793c0();
    }
    v1 = WM_GetAllowedChannel();
    if (v1 == 0x8000) {
        func_ov027_020d0140(3);
        return 0;
    }
    if (v1 == 0) {
        func_ov027_020d0140(0x16);
        return 0;
    }
    v2 = data_ov027_020eac80.mUnk_04;
    v3 = v2->mUnk_1176;
    if (v3 >= 0x10) {
        v4 = v3 - 0x10;
        v5 = 0;
        while (v5 < 0xd) {
            v6 = v4 + 1;
            v4 = v6 % 0xd;
            if ((v1 & (1 << v4)) == 0) {
                v5++;
                continue;
            }
            break;
        }
        data_ov027_020eac80.mUnk_04->mUnk_1176 = v4 + 0x10;
        data_ov027_020eac80.mUnk_04->mUnk_fc4 = v4 + 1;
    } else {
        v2->mUnk_fc4 = v3;
    }
    data_ov027_020eac80.mUnk_04->mUnk_fc6 = 0xdc;
    v7 = data_ov027_020eac80.mUnk_04;
    v7->mUnk_fc0 = &v7->mUnk_f00;
    if (data_ov027_020eac80.mUnk_04->mUnk_1158 == 3) {
        v8 = 0;
        while (v8 < 6) {
            v9 = (struct Unkov027_020d0234Z_2 *) ((u8 *) data_ov027_020eac80.mUnk_04 + v8);
            v8++;
            v9->mUnk_fc8 = v9->mUnk_1170;
        }
    }
    v10 = WM_StartScan(func_ov027_020d03ac, &data_ov027_020eac80.mUnk_04->mUnk_fc0);
    if (v10 == 2) {
        return 1;
    }
    func_ov027_020d0140(v10);
    return 0;
}

s32 WM_EndScan();
s32 func_ov027_020d05d8();

s32 func_ov027_020d05b0(void) {
    s32 v1;

    v1 = WM_EndScan(func_ov027_020d05d8);
    if (v1 == 2) {
        return 1;
    }
    ((s32(*)()) func_ov027_020d0140)(v1);
    return 0;
}
