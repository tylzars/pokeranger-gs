#include "code_022a8624.h"
#include "code_02079d64.h"

extern u8 gMd5PaddingBytes[64];
void func_ov004_022a81d8(void *a0, const void *a1, u32 a2);
void func_ov004_022a8208(CPSMd5Ctx *a0, const u8 *a1);

void CPSi_md5_init(CPSMd5Ctx *context) {
    MI_CpuFill8(context, 0, sizeof(CPSMd5Ctx));
    context->mStateA = (0x67452301u);
    context->mStateB = (0xefcdab89u);
    context->mStateC = (0x98badcfeu);
    context->mStateD = (0x10325476u);
}

void CPSi_md5_calc(void *rawContext, const u8 *input, u32 inputLength) {
    CPSMd5Ctx *context = rawContext;
    u32 bufferIndex;
    u32 inputOffset;
    bufferIndex = (context->mBitCountLow >> 3) & 0x3f;
    context->mBitCountLow += inputLength << 3;
    if (context->mBitCountLow < (inputLength << 3)) {
        context->mBitCountHigh++;
    }
    context->mBitCountHigh += inputLength >> 29;
    inputOffset = 64 - bufferIndex;
    if (inputLength >= inputOffset) {
        MI_CpuCopy8(input, &context->mBuffer[bufferIndex], inputOffset);
        bufferIndex = 0;
        func_ov004_022a8208(context, context->mBuffer);
        for (; inputOffset + 63 < inputLength; inputOffset += 64) {
            func_ov004_022a8208(context, input + inputOffset);
        }
    } else {
        inputOffset = 0;
    }
    MI_CpuCopy8(input + inputOffset, &context->mBuffer[bufferIndex], inputLength - inputOffset);
}

void CPSi_md5_result(CPSMd5Ctx *context, u8 *digest) {
    int bufferIndex;
    int paddingLength;
    func_ov004_022a81d8(digest, &context->mBitCountLow, 8);
    bufferIndex = context->mBitCountLow >> 3 & 0x3f;
    if (bufferIndex < 0x38) {
        paddingLength = 0x38 - bufferIndex;
    } else {
        paddingLength = 0x78 - bufferIndex;
    }
    CPSi_md5_calc(context, gMd5PaddingBytes, paddingLength);
    CPSi_md5_calc(context, digest, 8);
    func_ov004_022a81d8(digest, context, 0x10);
}

u32 ComputeSha1ScheduleWord(u32 index, u32 *words) {
    u32 mixed;
    mixed = words[index] ^ (words[(index + 2) & 0xf] ^ (words[(index + 13) & 0xf] ^ words[index ^ 8]));
    words[index] = (mixed << 1) | (mixed >> 31);
    return words[index];
}
