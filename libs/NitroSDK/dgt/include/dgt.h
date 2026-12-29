#pragma once

#include "System/types.h"
#include "dgt_md5.h"

#ifdef __cplusplus
extern "C" {
#endif
void DGTi_hash2_arm4_small(DGTHash2Context *ctx, const void *block, s32 length);

#ifdef __cplusplus
}
#endif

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

void DGT_Hash2CalcHmac(s32 digest, s32 binPtr, s32 binLen, s32 keyPtr, s32 keyLen);

#ifdef __cplusplus
}
#endif

struct Hash2TestTable {
    /* 00 */ void (*mHashBlockFunc)(DGTHash2Context *ctx, const void *block, s32 length);
    /* 04 */ u8 *mExpected[4];
    /* 14 */ char *mMessages[4];
    /* 24 */ s32 mRepeats[4];
};

#ifdef __cplusplus
extern "C" {
#endif

// the texts of the self test and their SHA-1 digests
extern char gHash2TestTextAbc[4];
extern u8 gHash2TestDigestA[21];
extern u8 gHash2TestDigestDigits[21];
extern u8 gHash2TestDigestAbc[21];
extern u8 gHash2TestDigestAlphabet[21];
extern char gHash2TestTextAlphabet[57];
extern char gHash2TestTextDigits[65];

void DGT_Hash2SetSource(DGTHash2Context *ctx, const u8 *input, u32 length);
void DGT_Hash2GetDigest(DGTHash2Context *ctx, u8 *digest);

#ifdef __cplusplus
}
#endif
