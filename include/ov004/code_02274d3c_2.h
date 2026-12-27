#pragma once

#include "wifi_settings_nvram_backup.h"
#include "types.h"
#include "ov004/ap_scan_screen.h"
#include "code_0227470c.h"

struct NvramPages;

struct NvramPages {
    /* 000 */ ApPage mPages[5];
    /* 500 */ u16 mCrcTable[0x100];
};

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 DWCi_SETTING_NONE[];

u16 Callback_NVRAM(u32 tag, u32 data, u32 err);

BOOL checkAp(ApPage *apPage);
s32 InitNvramEntries(ApPage *pages);
void initPage(ApPage *pages, s32 page);

#ifdef __cplusplus
}
#endif
