#pragma once

#include "System/types.h"

struct WCMWepDesc;
struct ACWORK;

enum {
    AP_WEP_MODE_NONE,
    AP_WEP_MODE_KEY_5_BYTES,
    AP_WEP_MODE_KEY_13_BYTES,
    AP_WEP_MODE_KEY_16_BYTES,
};

#ifdef __cplusplus
extern "C" {
#endif
u32 FillApWepKey(struct ACWORK *work, u32 type, struct WCMWepDesc *wepKey);

#ifdef __cplusplus
}
#endif
