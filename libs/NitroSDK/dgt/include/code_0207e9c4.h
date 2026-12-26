#pragma once

#include "types.h"

typedef struct HmacHashFuncs {
    /* 00 */ s32 mDigestLength;
    /* 04 */ s32 mBlockLength;
    /* 08 */ void *mContext;
    /* 0c */ void *mDigestBuffer;
    /* 10 */ void (*mReset)(void *context);
    /* 14 */ void (*mSetSource)(void *context, const void *input, s32 length);
    /* 18 */ void (*mGetDigest)(void *context, void *digest);
} HmacHashFuncs;

#ifdef __cplusplus
extern "C" {
#endif

void ComputeHmac(void *a0, const void *a1, s32 a2, const u8 *a3, s32 a4, HmacHashFuncs *a5);

#ifdef __cplusplus
}
#endif
