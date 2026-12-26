#pragma once

#include "types.h"
#include "code_0207e1dc.h"

struct DGTHash2TestTable {
    /* 00 */ void (*mHashBlockFunc)(DGTHash2Context *ctx, const void *block, s32 length);
    /* 04 */ u8 *mExpected[4];
    /* 14 */ char *mMessages[4];
    /* 24 */ s32 mRepeats[4];
};

#ifdef __cplusplus
extern "C" {
#endif

// the texts of the self test and their SHA-1 digests
extern char data_020a9a38[4];
extern u8 data_020a9a3c[21];
extern u8 data_020a9a54[21];
extern u8 data_020a9a6c[21];
extern u8 data_020a9a84[21];
extern char data_020a9a9c[57];
extern char data_020a9ad8[65];

void DGT_Hash2SetSource(DGTHash2Context *ctx, const u8 *input, u32 length);
void DGT_Hash2GetDigest(DGTHash2Context *ctx, u8 *digest);

#ifdef __cplusplus
}
#endif
