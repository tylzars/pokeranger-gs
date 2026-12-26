#pragma once

#include "ov004/code_0227e120.h"
#include "code_022ab20c.h"
#include "types.h"
#include "code_02085554.h"

struct Unkov004_02291c9cZ;
struct Unkov004_02291d98Z;

typedef struct Unkov004_02291ae4B {
    /* 0 */ u8 mUnk_00[6];
    /* 6 */ u8 mUnk_06;
} Unkov004_02291ae4B;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_02291c9cZ {
    /* 0000 */ u8 pad_00[0xf00];
    /* 0f00 */ u8 mUnk_f00[0x400];
    /* 1300 */ struct Unkov004_02291ae4B mUnk_1300[16];
    /* 1370 */ void (*mUnk_1370)(u32);
    /* 1374 */ ScanExParam mUnk_1374;
    /* 13b8 */ u16 mUnk_13b8;
    /* 13ba */ u8 pad_13ba[0x7ce];
    /* 1b88 */ u64 mUnk_1b88;
    /* 1b90 */ TaskEntry *mUnk_1b90;
    /* 1b94 */ volatile u8 mUnk_1b94;
    /* 1b95 */ u8 mUnk_1b95;
    /* 1b96 */ u8 mUnk_1b96;
    /* 1b97 */ u8 pad_1b97[0x1];
} Unkov004_02291c9cZ;

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_02291d98Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 pad_04[1];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 pad_0a[2];
    /* e */ u16 mUnk_0e;
    /* 10 */ WMBssDesc *mUnk_10[16];
} Unkov004_02291d98Z;

#ifdef __cplusplus
extern "C" {
#endif

extern const char data_ov004_022afde0[];
extern const struct Unk02291ae4B data_ov004_022afdec;
extern struct Unkov004_02291c9cZ *data_ov004_022f1a98;

BOOL func_ov004_02291ae4(void (*a0)(u32));
s32 func_ov004_02291c68(void);
BOOL func_ov004_02291c9c(void);
void SetUsbScanCallback(void (*a0)(u32));
void func_ov004_02291d98(struct Unkov004_02291d98Z *a0);

#ifdef __cplusplus
}
#endif

typedef struct Unk02291ae4B {
    /* 00 */ u32 mUnk_00[17];
} Unk02291ae4B;

struct Unkov004_02291d98Z;
struct Unkov004_02296af4Y;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afdd8[];
extern const char data_ov004_022afde0[];
extern u8 data_ov004_022afe30[];
extern const u16 data_ov004_022afe3a[];
extern const u8 data_ov004_022afe56[5][2];
extern const u16 data_ov004_022afe74[][2];
extern const u8 data_ov004_022afee4[];
extern const u8 data_ov004_022afeec[];

void func_ov004_02291e28(struct Unkov004_02291d98Z *a0);
void func_ov004_02291f80(struct Unkov004_02291d98Z *a0);
void func_ov004_0229208c(TaskEntry *a0, void *a1);
void func_ov004_022921c8(u32 a0, s32 a1, u8 a2, u32 a3, u32 a4);

#ifdef __cplusplus
}
#endif
