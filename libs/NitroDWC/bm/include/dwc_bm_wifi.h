#pragma once

#include "System/types.h"

typedef struct DWCWiFiInfo {
    /* 00 */ u64 mAttestedUserId;
    /* 08 */ u64 mNotAttestedId;
    /* 10 */ u16 mPass;
    /* 12 */ u16 mRandomHistory;
} DWCWiFiInfo;

#ifdef __cplusplus
extern "C" {
#endif

void DWCi_BM_GetWiFiInfo(DWCWiFiInfo *buf);

#ifdef __cplusplus
}
#endif

struct NvramPages;

#ifdef __cplusplus
extern "C" {
#endif

BOOL WriteNvramEntriesWithCrc16(struct NvramPages *pages);

BOOL DWCi_BM_SetWiFiInfo(const DWCWiFiInfo *info, u8 *work);

#ifdef __cplusplus
}
#endif
