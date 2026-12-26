#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DecodeBase64(const u8 *encoded, u8 *decoded, s32 encodedLength, u32 capacity);

#ifdef __cplusplus
}
#endif

struct AccessPointKeys {
    /* 00 */ char *mSsidDecodeSecondXorKey;
    /* 04 */ char *mUsbWepFirstXorKey;
    /* 08 */ char *mSsidDecodeFirstXorKey;
    /* 0c */ char *mUsbWepSecondXorKey;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct AccessPointKeys gAccessPointKeys;
#ifdef __cplusplus
}
#endif
