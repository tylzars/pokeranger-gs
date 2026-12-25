#pragma once

#include "code_022ab20c.h"
#include "types.h"

typedef struct WCMConfig {
    /* 00 */ u32 mDmaNo;
    /* 04 */ u8 *mPbdBuffer;
    /* 08 */ u32 mNbdBuffer;
    /* 0c */ u32 mNbdMode;
} WCMConfig;

#ifdef __cplusplus
extern "C" {
#endif

s32 WCM_Init(WCMWork *buf, u32 len);
BOOL WCM_Finish(void);
s32 WCM_StartupAsync(WCMConfig *config, void (*notify)(WCMNotice *));
s32 WCM_CleanupAsync(void);
s32 WCM_SearchAsync(const void *bssid, const u8 *essid, u32 option);

#ifdef __cplusplus
}
#endif
