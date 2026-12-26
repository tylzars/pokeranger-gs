#pragma once

#include "wifi_settings_nvram_backup.h"
#include "types.h"

struct Unkov004_0227443c;
struct Unkov004_02274e38C;

typedef struct Unkov004_0227443c {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0x3e];
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 pad_41[0x7f];
    /* 0c0 */ u8 mUnk_c0;
    /* 0c1 */ u8 pad_c1[0x3];
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 pad_c5[0x3];
    /* 0c8 */ u8 mUnk_c8;
    /* 0c9 */ u8 pad_c9[0x3];
    /* 0cc */ u8 mUnk_cc;
    /* 0cd */ u8 pad_cd[0x3];
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x16];
    /* 0e7 */ u8 mUnk_e7;
    /* 0e8 */ u8 pad_e8[0x7];
    /* 0ef */ u8 mUnk_ef;
    /* 0f0 */ u8 mUnk_f0[0xe];
    /* 0fe */ u16 mUnk_fe;
} Unkov004_0227443c;

typedef struct Unkov004_02274e38C {
    /* 000 */ struct Unkov004_0227443c mUnk_00[5];
    /* 500 */ u16 mUnk_500[0x100];
} Unkov004_02274e38C;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022acc18[];
extern u8 data_ov004_022ef42e[];
extern u8 data_ov004_022ef434[];

u16 Callback_NVRAM(u32 tag, u32 data, u32 err);

u8 *func_ov004_02274d6c(const DWCWiFiInfo *a0);
u8 *func_ov004_02274e2c(void);
s32 func_ov004_02274e38(void *a0);
s32 func_ov004_02275140(struct Unkov004_0227443c *a0);
s32 func_ov004_02275240(struct Unkov004_0227443c *a0);
void func_ov004_022752c0(struct Unkov004_0227443c *a0, s32 a1);

#ifdef __cplusplus
}
#endif
