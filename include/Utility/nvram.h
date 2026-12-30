#pragma once

#include "dwc_bm_wifi.h"
#include "Utility/ap_scan.h"
#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

struct NvramPages;

struct NvramPages {
    /* 000 */ ApPage mPages[5];
    /* 500 */ u16 mCrcTable[0x100];
};

extern const u8 DWCi_SETTING_NONE[];

u16 Callback_NVRAM(u32 tag, u32 data, u32 err);

BOOL checkAp(ApPage *apPage);
s32 InitNvramEntries(ApPage *pages);
void initPage(ApPage *pages, s32 page);

u32 WriteNewWiFiInfoToNvram(void *work);

#ifdef __cplusplus
}
#endif
