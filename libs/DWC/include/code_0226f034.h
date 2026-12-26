#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DecodeBase64(const u8 *encoded, u8 *decoded, s32 encodedLength, u32 capacity);

#ifdef __cplusplus
}
#endif

struct Unk022b0178 {
    /* 00 */ char *mSsidDecodeSecondXorKey;
    /* 04 */ char *mUsbWepFirstXorKey;
    /* 08 */ char *mSsidDecodeFirstXorKey;
    /* 0c */ char *mUsbWepSecondXorKey;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unk022b0178 data_ov004_022b0178;
#ifdef __cplusplus
}
#endif
