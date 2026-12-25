#include "code_0207e1dc.h"

extern u32 gHash1RoundConstants[64];
extern u32 gHash1WordOrder[48];

// One MD5 block: four rounds of 16 steps over the 16 words that start at ctx.mBuffer8 (the last two are mBitCountLow
// and mBitCountHigh), added into ctx.mState.
void ProcessBlock(DGTHash1Context *ctx) {
    const u32 *word;
    const u32 *order;
    s32 stepGroup;
    u32 hashA;
    u32 hashB;
    u32 hashC;
    u32 hashD;
    u32 sum;
    u32 *block;
    const u32 *constant;

    block = ctx->mBuffer8;
    hashA = ctx->mState[0];
    hashB = ctx->mState[1];
    hashC = ctx->mState[2];
    hashD = ctx->mState[3];
    constant = gHash1RoundConstants;
    for (stepGroup = 0, word = block; stepGroup < 4; stepGroup++) {
        sum = *constant++;
        sum += *word++ + (hashA + ((hashB & hashC) | (~hashB & hashD)));
        hashA = hashB + ((sum << 7) | (sum >> 25));
        sum = *constant++;
        sum += *word++ + (hashD + ((hashA & hashB) | (~hashA & hashC)));
        hashD = hashA + ((sum << 12) | (sum >> 20));
        sum = *constant++;
        sum += *word++ + (hashC + ((hashD & hashA) | (~hashD & hashB)));
        hashC = hashD + ((sum << 17) | (sum >> 15));
        sum = *constant++;
        sum += *word++ + (hashB + ((hashC & hashD) | (~hashC & hashA)));
        hashB = hashC + ((sum << 22) | (sum >> 10));
    }
    for (stepGroup = 0, order = gHash1WordOrder; stepGroup < 4; stepGroup++) {
        sum = *constant++;
        sum += block[*order++] + (hashA + ((hashB & hashD) | (hashC & ~hashD)));
        hashA = hashB + ((sum << 5) | (sum >> 27));
        sum = *constant++;
        sum += block[*order++] + (hashD + ((hashA & hashC) | (hashB & ~hashC)));
        hashD = hashA + ((sum << 9) | (sum >> 23));
        sum = *constant++;
        sum += block[*order++] + (hashC + ((hashD & hashB) | (hashA & ~hashB)));
        hashC = hashD + ((sum << 14) | (sum >> 18));
        sum = *constant++;
        sum += block[*order++] + (hashB + ((hashC & hashA) | (hashD & ~hashA)));
        hashB = hashC + ((sum << 20) | (sum >> 12));
    }
    for (stepGroup = 0; stepGroup < 4; stepGroup++) {
        sum = *constant++;
        sum += block[*order++] + (hashA + (hashB ^ hashC ^ hashD));
        hashA = hashB + ((sum << 4) | (sum >> 28));
        sum = *constant++;
        sum += block[*order++] + (hashD + (hashA ^ hashB ^ hashC));
        hashD = hashA + ((sum << 11) | (sum >> 21));
        sum = *constant++;
        sum += block[*order++] + (hashC + (hashD ^ hashA ^ hashB));
        hashC = hashD + ((sum << 16) | (sum >> 16));
        sum = *constant++;
        sum += block[*order++] + (hashB + (hashC ^ hashD ^ hashA));
        hashB = hashC + ((sum << 23) | (sum >> 9));
    }
    for (stepGroup = 0; stepGroup < 4; stepGroup++) {
        sum = *constant++;
        sum += block[*order++] + (hashA + (hashC ^ (hashB | ~hashD)));
        hashA = hashB + ((sum << 6) | (sum >> 26));
        sum = *constant++;
        sum += block[*order++] + (hashD + (hashB ^ (hashA | ~hashC)));
        hashD = hashA + ((sum << 10) | (sum >> 22));
        sum = *constant++;
        sum += block[*order++] + (hashC + (hashA ^ (hashD | ~hashB)));
        hashC = hashD + ((sum << 15) | (sum >> 17));
        sum = *constant++;
        sum += block[*order++] + (hashB + (hashD ^ (hashC | ~hashA)));
        hashB = hashC + ((sum << 21) | (sum >> 11));
    }
    ctx->mState[0] += hashA;
    ctx->mState[1] += hashB;
    ctx->mState[2] += hashC;
    ctx->mState[3] += hashD;
}

void DGT_Hash2Reset(DGTHash2Context *ctx) {
    ctx->mWords[0] = 0x67452301u;
    ctx->mWords[1] = 0xefcdab89u;
    ctx->mWords[2] = 0x98badcfeu;
    ctx->mWords[3] = 0x10325476u;
    ctx->mWords[4] = 0xc3d2e1f0u;
    ctx->mBitCountLow = 0x0u;
    ctx->mBitCountHigh = 0x0u;
    ctx->mBufferLen = 0x0u;
}
