#pragma once

#include "types.h"
#include "internet_connection.h"

#ifdef __cplusplus
extern "C" {
#endif

void DWC_InitInetEx(DWCInetControl *inetCntl, s32 dmaNo, s32 a2, s32 sslThreadPriority);

#ifdef __cplusplus
}
#endif

struct Unkov004_022ef470_3 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ DWCInetControl *mUnk_04;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022ef470_3 data_ov004_022ef470;
#ifdef __cplusplus
}
#endif
