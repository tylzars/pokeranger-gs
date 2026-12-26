#pragma once

#include "code_022ab20c.h"
#include "wireless_connection_manager.h"
#include "code_022aa5b0.h"
#include "types.h"
#include "code_02085554.h"

struct Unkov004_022779cc;
struct Unkov004_02278e54;
struct Unkov004_022f03c0;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022f03c0 {
    /* 00 */ WCMWork *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ WCMConfig *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ u8 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ void (*mUnk_1c)(s32, s32);
    /* 20 */ WMBssDesc *mUnk_20;
    /* 24 */ WCMWepDesc *mUnk_24;
} Unkov004_022f03c0;

extern const u8 WCM_Bssid_Any[];
extern const u8 WCM_Essid_Any[];
extern struct Unkov004_02278e54 *data_ov004_022ef484;
extern void *data_ov004_022f0270[];
extern WMBssDesc data_ov004_022f02a0;
extern WCMWepDesc data_ov004_022f0360;
extern struct Unkov004_022f03c0 data_ov004_022f03c0;
extern u8 data_ov004_022f03e8[];
extern u8 data_ov004_022f03f0[];

s32 func_ov004_02278e8c(void *(*a0)(u32), void (*a1)(void *));
s32 func_ov004_02278f50(void);
s32 func_ov004_02278fe8(void);
s32 func_ov004_02279020(struct Unkov004_02278e54 **a0);
s32 func_ov004_02279198(struct Unkov004_022779cc *a0, struct Unkov004_02278e54 *a1);
void func_ov004_02279368(s32 a0);
s32 func_ov004_02279370(s32 a0);
void func_ov004_02279384(WCMNotice *a0);
s32 func_ov004_0227963c(void);
s32 func_ov004_022796a4(WMBssDesc *a0, s32 a1);
s32 func_ov004_022796e8(const u8 *a0, const u8 *a1, s32 a2, s32 a3);
s32 func_ov004_022797d8(void);
s32 func_ov004_02279814(void);
s32 func_ov004_0227984c(void);
s32 func_ov004_022798a4(WMBssDesc *a0, WCMWepDesc *a1, s32 a2);
s32 func_ov004_02279928(void (*a0)(s32, s32), s32 a1, s32 a2);

#ifdef __cplusplus
}
#endif
