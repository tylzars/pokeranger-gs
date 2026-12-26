#pragma once

#include "code_022ab20c.h"
#include "wireless_connection_manager.h"
#include "code_022aa5b0.h"
#include "ov004/exchange_status_record.h"
#include "types.h"
#include "code_02085554.h"
#include "code_02068e10.h"

struct Unkov004_0227a3d4;
struct Unkov004_0227a3d4B;
struct Unkov004_022f0410;

typedef struct Unkov004_022f0410 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ ExchangeAllocFunc mUnk_04;
    /* 08 */ WCMConfig *mUnk_08;
    /* 0c */ ExchangeFreeFunc mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ WCMWepDesc *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ void *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ WCMWork *mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 *mUnk_44;
    /* 48 */ u8 *mUnk_48;
    /* 4c */ WMBssDesc *mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ void *mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ WMBssDesc *mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ ExchangeStatusCallback mUnk_7c;
} Unkov004_022f0410;

typedef struct Unkov004_0227a3d4B {
    /* 00 */ u32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x20];
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ u8 mUnk_28[0x6];
    /* 2e */ u16 mUnk_2e;
} Unkov004_0227a3d4B; /* 30 */

typedef struct Unkov004_0227a3d4 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ struct Unkov004_0227a3d4B mUnk_04[1];
} Unkov004_0227a3d4;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f0410 data_ov004_022f0410;
extern void (*data_ov004_022f0490)(s32 a0, s32 a1);
extern s32 data_ov004_022f0494[];
extern OSMutex data_ov004_022f04a4;
extern u8 data_ov004_022f08c8[];
extern u8 data_ov004_022f0900[];
typedef struct Unkov004_022b1874 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ void *(*mUnk_04)(s32 a0, s32 a1);
    /* 08 */ void (*mUnk_08)(s32 a0, void *a1, s32 a2);
    /* 0c */ u32 mUnk_0c[15];
    /* 48 */ char *mUnk_48;
    /* 4c */ u32 mUnk_4c[3];
} Unkov004_022b1874;

extern struct Unkov004_022b1874 data_ov004_022b1874;

void func_ov004_022799e0(WCMNotice *a0);
s32 func_ov004_02279cec(void);
s32 func_ov004_02279d54(WMBssDesc *a0, s32 a1);
void func_ov004_0227a144(void *a0);
s32 func_ov004_02279d98(const u8 *a0, const u8 *a1, s32 a2, s32 a3);
s32 func_ov004_02279e80(void);
s32 func_ov004_02279eb8(void);
s32 func_ov004_02279f10(WMBssDesc *a0, WCMWepDesc *a1, s32 a2);
s32 func_ov004_02279f94(void (*a0)(s32, s32), s32 a1, s32 a2);
s32 func_ov004_0227a050(void);
void *func_ov004_0227a05c(s32 a0, s32 a1);
void func_ov004_0227a08c(s32 a0, void *a1, s32 a2);
void func_ov004_0227a0b4(void);
s32 func_ov004_0227a0dc(void);
void func_ov004_0227a114(s32 a0, s32 a1);
void func_ov004_0227a144(void *a0);
s32 func_ov004_0227a150(s32 a0);
s32 func_ov004_0227a1f4(void);
s32 func_ov004_0227a24c(void);
void func_ov004_0227a370(void);
s32 func_ov004_0227a3d4(struct Unkov004_0227a3d4 *a0, struct Unkov004_0227a3d4 *a1, s32 *a2);

#ifdef __cplusplus
}
#endif
