#pragma once

#include "System/types.h"
#include "md5_block_and_hash_reset.h"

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
