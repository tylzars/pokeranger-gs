#include "ov004/code_022a885c.h"
#include "code_022a8624.h"
#include "sha1_block_transform.h"
#include "types.h"
#include "code_02274d3c_types.h"

void CPSi_sha1_block(Hash20Context *context, const u8 *block) {
    u32 v1[16];
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    s32 v8;
    v2 = context->mStateA;
    v3 = context->mStateB;
    v4 = context->mStateC;
    v5 = context->mStateD;
    v6 = context->mStateE;
    long_from_char(v1, block, 0x40);
    v7 = 0;
    for (v8 = 0; v8 < 3; v8++) {
        v6 += ((v2 << 5) | (v2 >> 27)) + (v5 ^ (v3 & (v4 ^ v5))) + v1[v7] + 0x5a827999;
        v3 = (v3 << 30) | (v3 >> 2);
        v5 += ((v6 << 5) | (v6 >> 27)) + (v4 ^ (v2 & (v3 ^ v4))) + v1[v7 + 1] + 0x5a827999;
        v2 = (v2 << 30) | (v2 >> 2);
        v4 += ((v5 << 5) | (v5 >> 27)) + (v3 ^ (v6 & (v2 ^ v3))) + v1[v7 + 2] + 0x5a827999;
        v6 = (v6 << 30) | (v6 >> 2);
        v3 += ((v4 << 5) | (v4 >> 27)) + (v2 ^ (v5 & (v6 ^ v2))) + v1[v7 + 3] + 0x5a827999;
        v5 = (v5 << 30) | (v5 >> 2);
        v2 += ((v3 << 5) | (v3 >> 27)) + (v6 ^ (v4 & (v5 ^ v6))) + v1[v7 + 4] + 0x5a827999;
        v4 = (v4 << 30) | (v4 >> 2);
        v7 += 5;
    }
    v6 += ((v2 << 5) | (v2 >> 27)) + (v5 ^ (v3 & (v4 ^ v5))) + v1[15] + 0x5a827999;
    v3 = (v3 << 30) | (v3 >> 2);
    v5 += ((v6 << 5) | (v6 >> 27)) + (v4 ^ (v2 & (v3 ^ v4))) + ComputeSha1ScheduleWord(0, v1) + 0x5a827999;
    v2 = (v2 << 30) | (v2 >> 2);
    v4 += ((v5 << 5) | (v5 >> 27)) + (v3 ^ (v6 & (v2 ^ v3))) + ComputeSha1ScheduleWord(1, v1) + 0x5a827999;
    v6 = (v6 << 30) | (v6 >> 2);
    v3 += ((v4 << 5) | (v4 >> 27)) + (v2 ^ (v5 & (v6 ^ v2))) + ComputeSha1ScheduleWord(2, v1) + 0x5a827999;
    v5 = (v5 << 30) | (v5 >> 2);
    v2 += ((v3 << 5) | (v3 >> 27)) + (v6 ^ (v4 & (v5 ^ v6))) + ComputeSha1ScheduleWord(3, v1) + 0x5a827999;
    v4 = (v4 << 30) | (v4 >> 2);
    v7 = 4;
    for (v8 = 0; v8 < 4; v8++) {
        v6 += ((v2 << 5) | (v2 >> 27)) + (v5 ^ (v3 ^ v4)) + ComputeSha1ScheduleWord(v7, v1) + 0x6ed9eba1;
        v3 = (v3 << 30) | (v3 >> 2);
        v5 += ((v6 << 5) | (v6 >> 27)) + (v4 ^ (v2 ^ v3)) + ComputeSha1ScheduleWord(v7 + 1, v1) + 0x6ed9eba1;
        v2 = (v2 << 30) | (v2 >> 2);
        v7 += 2;
        v7 &= 0xf;
        v4 += ((v5 << 5) | (v5 >> 27)) + (v3 ^ (v6 ^ v2)) + ComputeSha1ScheduleWord(v7, v1) + 0x6ed9eba1;
        v6 = (v6 << 30) | (v6 >> 2);
        v3 += ((v4 << 5) | (v4 >> 27)) + (v2 ^ (v5 ^ v6)) + ComputeSha1ScheduleWord(v7 + 1, v1) + 0x6ed9eba1;
        v5 = (v5 << 30) | (v5 >> 2);
        v2 += ((v3 << 5) | (v3 >> 27)) + (v6 ^ (v4 ^ v5)) + ComputeSha1ScheduleWord(v7 + 2, v1) + 0x6ed9eba1;
        v4 = (v4 << 30) | (v4 >> 2);
        v7 += 3;
    }
    for (v8 = 0; v8 < 4; v8++) {
        v6 += ((v2 << 5) | (v2 >> 27)) + ((v3 & (v4 | v5)) | (v4 & v5)) + ComputeSha1ScheduleWord(v7, v1) + 0x8f1bbcdc;
        v3 = (v3 << 30) | (v3 >> 2);
        v5 += ((v6 << 5) | (v6 >> 27)) + ((v2 & (v3 | v4)) | (v3 & v4)) + ComputeSha1ScheduleWord(v7 + 1, v1) +
              0x8f1bbcdc;
        v2 = (v2 << 30) | (v2 >> 2);
        v4 += ((v5 << 5) | (v5 >> 27)) + ((v6 & (v2 | v3)) | (v2 & v3)) + ComputeSha1ScheduleWord(v7 + 2, v1) +
              0x8f1bbcdc;
        v6 = (v6 << 30) | (v6 >> 2);
        v7 = (v7 + 3) & 0xf;
        v3 += ((v4 << 5) | (v4 >> 27)) + ((v5 & (v6 | v2)) | (v6 & v2)) + ComputeSha1ScheduleWord(v7, v1) + 0x8f1bbcdc;
        v5 = (v5 << 30) | (v5 >> 2);
        v2 += ((v3 << 5) | (v3 >> 27)) + ((v4 & (v5 | v6)) | (v5 & v6)) + ComputeSha1ScheduleWord(v7 + 1, v1) +
              0x8f1bbcdc;
        v4 = (v4 << 30) | (v4 >> 2);
        v7 += 2;
    }
    for (v8 = 0; v8 < 4; v8++) {
        v6 += ((v2 << 5) | (v2 >> 27)) + (v5 ^ (v3 ^ v4)) + ComputeSha1ScheduleWord(v7, v1) + 0xca62c1d6;
        v3 = (v3 << 30) | (v3 >> 2);
        v5 += ((v6 << 5) | (v6 >> 27)) + (v4 ^ (v2 ^ v3)) + ComputeSha1ScheduleWord(v7 + 1, v1) + 0xca62c1d6;
        v2 = (v2 << 30) | (v2 >> 2);
        v4 += ((v5 << 5) | (v5 >> 27)) + (v3 ^ (v6 ^ v2)) + ComputeSha1ScheduleWord(v7 + 2, v1) + 0xca62c1d6;
        v6 = (v6 << 30) | (v6 >> 2);
        v3 += ((v4 << 5) | (v4 >> 27)) + (v2 ^ (v5 ^ v6)) + ComputeSha1ScheduleWord(v7 + 3, v1) + 0xca62c1d6;
        v5 = (v5 << 30) | (v5 >> 2);
        v7 += 4;
        v7 &= 0xf;
        v2 += ((v3 << 5) | (v3 >> 27)) + (v6 ^ (v4 ^ v5)) + ComputeSha1ScheduleWord(v7, v1) + 0xca62c1d6;
        v4 = (v4 << 30) | (v4 >> 2);
        v7 += 1;
    }
    context->mStateA += v2;
    context->mStateB += v3;
    context->mStateC += v4;
    context->mStateD += v5;
    context->mStateE += v6;
}
