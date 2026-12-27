#include "code_0207e5e0.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "types.h"
#include "code_0207e9c4.h"
#include "code_0207e930.h"

extern struct Hash2TestTable gHash2TestTable;
extern char gHash2TestTextA[2];

void DGTi_hash2_arm4_small(DGTHash2Context *ctx, const void *block, s32 length);

char gHash2TestTextA[2] = "a";
struct Hash2TestTable gHash2TestTable = {
    DGTi_hash2_arm4_small,
    {gHash2TestDigestAbc, gHash2TestDigestAlphabet, gHash2TestDigestA, gHash2TestDigestDigits},
    {gHash2TestTextAbc, gHash2TestTextAlphabet, gHash2TestTextA, gHash2TestTextDigits},
    {1, 1, 1000000, 10},
};

void DGT_Hash2SetSource(DGTHash2Context *ctx, const u8 *input, u32 length) {
    u8 *buf;
    u32 chunkLen;
    u32 total;

    buf = ctx->mMessageBlock;
    if (length == 0) {
        return;
    }
    total = ctx->mBitCountLow + (length << 3);
    if (total < ctx->mBitCountLow) {
        ctx->mBitCountHigh++;
    }
    ctx->mBitCountHigh += length >> 29;
    ctx->mBitCountLow = total;
    if (ctx->mBufferLen != 0) {
        if (ctx->mBufferLen + length >= 0x40) {
            chunkLen = 0x40 - ctx->mBufferLen;
            MI_CpuCopy8(input, buf + ctx->mBufferLen, chunkLen);
            length -= chunkLen;
            input += chunkLen;
            gHash2TestTable.mHashBlockFunc(ctx, buf, 0x40);
            ctx->mBufferLen = 0;
        } else {
            MI_CpuCopy8(input, buf + ctx->mBufferLen, length);
            ctx->mBufferLen += length;
            return;
        }
    }
    if (length >= 0x40) {
        chunkLen = length & ~0x3f;
        length -= chunkLen;
        if (((u32) input & 3) == 0) {
            gHash2TestTable.mHashBlockFunc(ctx, input, chunkLen);
            input += chunkLen;
        } else {
            do {
                MI_CpuCopy8(input, buf, 0x40);
                input += 0x40;
                gHash2TestTable.mHashBlockFunc(ctx, buf, 0x40);
                chunkLen -= 0x40;
            } while ((s32) chunkLen > 0);
        }
    }
    ctx->mBufferLen = length;
    if (length != 0) {
        MI_CpuCopy8(input, buf, length);
    }
}

void DGT_Hash2GetDigest(DGTHash2Context *ctx, u8 *digest) {
    s32 len;
    u32 *blockWords;
    s32 wordIndex;
    u8 *blockBytes;
    u32 bitCountLow;
    u32 bitCountHigh;
    u32 stateWord0;
    u32 stateWord1;
    u32 stateWord2;
    u32 stateWord3;
    u32 stateWord4;

    len = ctx->mBufferLen;
    blockWords = ctx->mMessageBlock;
    wordIndex = len >> 2;
    if ((len & 3) == 0) {
        blockWords[wordIndex] = 0;
    }
    blockBytes = ctx->mMessageBlock;
    blockBytes[len] = 0x80;
    len++;
    while ((len & 3) != 0) {
        blockBytes[len++] = 0;
    }
    wordIndex++;
    if (ctx->mBufferLen >= 0x38) {
        while (wordIndex < 0x10) {
            blockWords[wordIndex] = 0;
            wordIndex++;
        }
        gHash2TestTable.mHashBlockFunc(ctx, blockWords, 0x40);
        wordIndex = 0;
    }
    while (wordIndex < 0xe) {
        blockWords[wordIndex] = 0;
        wordIndex++;
    }
    bitCountLow = ctx->mBitCountLow;
    blockBytes[0x3f] = bitCountLow;
    blockBytes[0x3e] = bitCountLow >> 8;
    blockBytes[0x3d] = bitCountLow >> 0x10;
    blockBytes[0x3c] = bitCountLow >> 0x18;
    bitCountHigh = ctx->mBitCountHigh;
    blockBytes[0x3b] = bitCountHigh;
    blockBytes[0x3a] = bitCountHigh >> 8;
    blockBytes[0x39] = bitCountHigh >> 0x10;
    blockBytes[0x38] = bitCountHigh >> 0x18;
    gHash2TestTable.mHashBlockFunc(ctx, blockWords, 0x40);
    stateWord0 = ctx->mWords[0];
    digest[0] = stateWord0 >> 0x18;
    digest[1] = stateWord0 >> 0x10;
    digest[2] = stateWord0 >> 8;
    digest[3] = stateWord0;
    stateWord1 = ctx->mWords[1];
    digest[4] = stateWord1 >> 0x18;
    digest[5] = stateWord1 >> 0x10;
    digest[6] = stateWord1 >> 8;
    digest[7] = stateWord1;
    stateWord2 = ctx->mWords[2];
    digest[8] = stateWord2 >> 0x18;
    digest[9] = stateWord2 >> 0x10;
    digest[0xa] = stateWord2 >> 8;
    digest[0xb] = stateWord2;
    stateWord3 = ctx->mWords[3];
    digest[0xc] = stateWord3 >> 0x18;
    digest[0xd] = stateWord3 >> 0x10;
    digest[0xe] = stateWord3 >> 8;
    digest[0xf] = stateWord3;
    stateWord4 = ctx->mWords[4];
    digest[0x10] = stateWord4 >> 0x18;
    digest[0x11] = stateWord4 >> 0x10;
    digest[0x12] = stateWord4 >> 8;
    digest[0x13] = stateWord4;
    ctx->mBufferLen = 0;
    MIi_CpuClear32(0, &ctx, sizeof(ctx));
}

extern const HmacHashFuncs gHmacHashFuncsTemplates[3];

const HmacHashFuncs gHmacHashFuncsTemplates[3] = {{0x14, 0x40, NULL, NULL, NULL, NULL, NULL},
                                                  {0x14, 0x40, NULL, NULL, NULL, NULL, NULL},
                                                  {0x14, 0x40, NULL, NULL, NULL, NULL, NULL}};

void DGT_Hash2CalcHmac(s32 digest, s32 binPtr, s32 binLen, s32 keyPtr, s32 keyLen) {
    HmacHashFuncs *hashFuncs;
    u8 hashContext[104];
    u8 digestBuffer[20];
    HmacHashFuncs hashFuncsStorage;

    hashFuncs = &hashFuncsStorage;
    *hashFuncs = gHmacHashFuncsTemplates[0];
    hashFuncsStorage.mContext = hashContext;
    hashFuncsStorage.mDigestBuffer = digestBuffer;
    hashFuncsStorage.mReset = (void (*)(void *)) DGT_Hash2Reset;
    hashFuncsStorage.mSetSource = (void (*)(void *, const void *, s32)) DGT_Hash2SetSource;
    hashFuncsStorage.mGetDigest = (void (*)(void *, void *)) DGT_Hash2GetDigest;
    ComputeHmac((void *) digest, (const void *) binPtr, binLen, (const u8 *) keyPtr, keyLen, hashFuncs);
}

void ComputeHmac(void *digest, const void *binPtr, s32 binLen, const u8 *keyPtr, s32 keyLen, HmacHashFuncs *hashFuncs) {
    s32 keyLength;
    const u8 *key;
    s32 keyIndex;
    u8 hashedKey[64];
    u8 innerKeyBlock[64];
    u8 outerKeyBlock[64];

    keyLength = keyLen;
    key = keyPtr;
    if (digest == 0 || binPtr == 0 || binLen == 0 || key == 0 || keyLength == 0 || hashFuncs == 0) {
        return;
    }
    if (keyLength > hashFuncs->mBlockLength) {
        hashFuncs->mReset(hashFuncs->mContext);
        hashFuncs->mSetSource(hashFuncs->mContext, key, keyLength);
        hashFuncs->mGetDigest(hashFuncs->mContext, hashedKey);
        keyLength = hashFuncs->mDigestLength;
        key = hashedKey;
    }
    for (keyIndex = 0; keyIndex < keyLength; keyIndex++) {
        innerKeyBlock[keyIndex] = key[keyIndex] ^ 0x36;
    }
    for (; keyIndex < hashFuncs->mBlockLength; keyIndex++) {
        innerKeyBlock[keyIndex] = 0x36;
    }
    hashFuncs->mReset(hashFuncs->mContext);
    hashFuncs->mSetSource(hashFuncs->mContext, innerKeyBlock, hashFuncs->mBlockLength);
    hashFuncs->mSetSource(hashFuncs->mContext, binPtr, binLen);
    hashFuncs->mGetDigest(hashFuncs->mContext, hashFuncs->mDigestBuffer);
    for (keyIndex = 0; keyIndex < keyLength; keyIndex++) {
        outerKeyBlock[keyIndex] = key[keyIndex] ^ 0x5c;
    }
    for (; keyIndex < hashFuncs->mBlockLength; keyIndex++) {
        outerKeyBlock[keyIndex] = 0x5c;
    }
    hashFuncs->mReset(hashFuncs->mContext);
    hashFuncs->mSetSource(hashFuncs->mContext, outerKeyBlock, hashFuncs->mBlockLength);
    hashFuncs->mSetSource(hashFuncs->mContext, hashFuncs->mDigestBuffer, hashFuncs->mDigestLength);
    hashFuncs->mGetDigest(hashFuncs->mContext, digest);
}
