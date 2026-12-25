#pragma once

#include "types.h"
#include "code_02271c74.h"
#include "wifi_settings_nvram_backup.h"
#include "code_02068e10.h"

struct Unk0226fc98 {
    /* 0000 */ u8 mUnk_0000[0x1004];
    /* 1004 */ s32 mUnk_1004;
    /* 1008 */ s32 mUnk_1008;
    /* 100c */ char mUnk_100c[4];
    /* 1010 */ char mUnk_1010[0xf];
    /* 101f */ char mUnk_101f[0x33];
    /* 1052 */ char mUnk_1052[0x12d];
    /* 117f */ char mUnk_117f[9];
    /* 1188 */ char mUnk_1188[0x44];
    /* 11cc */ struct Unkov004_0226fc98C mUnk_11cc;
    /* 1214 */ u8 mUnk_1214[0x100];
    /* 1314 */ struct Unkov004_02270170 *mUnk_1314;
    /* 1318 */ OSThread mUnk_1318;
    /* 13d8 */ OSMutex mUnk_13d8;
    /* 13f0 */ s32 mUnk_13f0;
};

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_0226fc98(struct Unkov004_0226fc98C *a0, struct Unkov004_02270170 *a1);
void func_ov004_0226fdbc(void);
void func_ov004_0226fe70(void);
void func_ov004_0226fefc(void);
void func_ov004_0226ff54(void);
s32 func_ov004_0226ff84(void);
void func_ov004_0226ffd0(s32 *a0);

#ifdef __cplusplus
}
#endif

struct Unk0226fc98;

struct Unkov004_022ef364 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unk0226fc98 *mUnk_08;
    /* 00c */ DWCWiFiInfo mUnk_0c;
    /* 010 */ s32 mUnk_10;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022ef364 data_ov004_022ef364;
#ifdef __cplusplus
}
#endif
