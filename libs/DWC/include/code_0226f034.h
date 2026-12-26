#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_0226f034(const u8 *a0, u8 *a1, s32 a2, u32 a3);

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
