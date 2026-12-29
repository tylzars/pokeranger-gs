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

#ifdef __cplusplus
}
#endif
