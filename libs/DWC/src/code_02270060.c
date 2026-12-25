#include "types.h"
#include "ov004/code_02272790.h"
#include "code_02090988.h"
#include "code_022710d0.h"
#include "code_02274288.h"
#include "code_022705fc.h"
#include "code_020778f0.h"

struct Unkov004_022b01f8B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ s32 (*mUnk_10)();
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov004_022b01f8_2 {
    /* 00 */ struct Unkov004_022b01f8B_3 mUnk_00;
};

struct Unk020c6584_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unk020c6594 *mUnk_04;
    /* 08 */ struct Unkov004_022a3f04 *mUnk_08;
    /* 0c */ s32 (*mUnk_0c)();
};

struct Unkov004_022ef364 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov004_022705fcB_2 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov004_022ef370 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unk020cfca8_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_6 *mUnk_10;
    /* 14 */ struct Unk020cfca8_6 *mUnk_14;
};

struct Unkov004_022705fcB_2 {
    /* 0000 */ u8 pad_00[0x1000];
    /* 1000 */ u8 mUnk_1000[0x4];
    /* 1004 */ s32 mUnk_1004;
    /* 1008 */ s32 mUnk_1008;
    /* 100c */ u8 mUnk_100c[0x4];
    /* 1010 */ u8 mUnk_1010;
    /* 1011 */ u8 pad_1011[0xe];
    /* 101f */ u8 mUnk_101f;
    /* 1020 */ u8 pad_1020[0x32];
    /* 1052 */ u8 mUnk_1052;
    /* 1053 */ u8 pad_1053[0x12c];
    /* 117f */ u8 mUnk_117f;
    /* 1180 */ u8 pad_1180[0x8];
    /* 1188 */ u8 mUnk_1188;
    /* 1189 */ u8 pad_1189[0x2a];
    /* 11b3 */ u8 mUnk_11b3;
    /* 11b4 */ u8 pad_11b4[0x18];
    /* 11cc */ u8 mUnk_11cc[0x34];
    /* 1200 */ u8 mUnk_1200[0xc];
    /* 120c */ s32 (*mUnk_120c)();
    /* 1210 */ s32 (*mUnk_1210)();
    /* 1214 */ u8 pad_1214[0x100];
    /* 1314 */ struct Unkov004_022708c4 *mUnk_1314;
    /* 1318 */ u8 mUnk_1318[0x6c];
    /* 1384 */ s32 mUnk_1384;
    /* 1388 */ u8 pad_1388[0x50];
    /* 13d8 */ struct Unk020cfca8_6 mUnk_13d8;
    /* 13f0 */ s32 mUnk_13f0;
};

extern struct Unk020c6584_2 OSi_ThreadInfo;
extern u8 data_ov004_022b025c[];
extern struct Unkov004_022ef364 data_ov004_022ef364;
extern struct Unkov004_022ef370 data_ov004_022ef370;

u8 data_ov004_022b025c[32] = "https://nas.nintendowifi.net/ac";

// non-matching: size: 8 bytes smaller (0x108 vs 0x110); 20 words differ (first +0x2c)
s32 func_ov004_02270060(s32 a0) {
    struct Unkov004_022705fcB_2 *v1;
    struct Unkov004_022705fcB_2 *v2;
    struct Unkov004_022705fcB_2 *v3;

    if (((s32(*)()) func_020909b8)((*(struct Unkov004_022b01f8_2 *) &data_ov004_022b01f8).mUnk_00.mUnk_00,
                                   data_ov004_022b025c) != 0) {
        (*(struct Unkov004_022b01f8_2 *) &data_ov004_022b01f8).mUnk_00.mUnk_14 = 1;
    }
    v1 = data_ov004_022ef364.mUnk_08;
    (*(struct Unkov004_022b01f8_2 *) &data_ov004_022b01f8).mUnk_00.mUnk_0c = v1->mUnk_120c;
    (*(struct Unkov004_022b01f8_2 *) &data_ov004_022b01f8).mUnk_00.mUnk_10 = v1->mUnk_1210;
    if (((s32(*)()) func_ov004_022710d0)(v1->mUnk_1314, ((struct Unkov004_022b01f8_2 *) &data_ov004_022b01f8)) != 0) {
        return 4;
    }
    if (a0 == 1) {
        ((s32(*)()) DWCi_BM_GetWiFiInfo)(&data_ov004_022ef370);
    }
    v2 = data_ov004_022ef364.mUnk_08;
    data_ov004_022ef364.mUnk_08->mUnk_1004 =
        ((s32(*)()) func_ov004_022708c4)(v2->mUnk_1314, v2->mUnk_1200, v2->mUnk_11cc);
    v3 = data_ov004_022ef364.mUnk_08;
    if (v3->mUnk_1004 != 0) {
        return 4;
    }
    if (((s32(*)()) func_ov004_022711ec)(v3->mUnk_1314) != 0) {
        return 4;
    }
    ((s32(*)()) func_ov004_02271284)(data_ov004_022ef364.mUnk_08->mUnk_1314,
                                     ((s32(*)()) OS_GetThreadPriority)(OSi_ThreadInfo.mUnk_04) - 1);
    return 0;
}
