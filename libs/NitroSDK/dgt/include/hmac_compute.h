#pragma once

#include "System/types.h"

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

void ComputeHmac(void *digest, const void *binPtr, s32 binLen, const u8 *keyPtr, s32 keyLen, HmacHashFuncs *hashFuncs);

#ifdef __cplusplus
}
#endif
