#include "code_022a8ee4.h"
#include "code_02079d64.h"

void func_ov004_022a87d0(u8 *bytes, u32 *words, u32 byteCount);
u8 gSha1PaddingBytes[0x40] = {0x80};
void _Z13func_022a885cP13Hash20ContextPKh(Hash20Context *context, const u8 *block);

void CPSi_sha1_init(Hash20Context *context) {
    MI_CpuFill8(context, 0, sizeof(Hash20Context));
    context->mStateA = (0x67452301u);
    context->mStateB = (0xefcdab89u);
    context->mStateC = (0x98badcfeu);
    context->mStateD = (0x10325476u);
    context->mStateE = (0xc3d2e1f0u);
}

void CPSi_sha1_calc(void *rawContext, const u8 *input, u32 inputLength) {
    Hash20Context *context = rawContext;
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
        _Z13func_022a885cP13Hash20ContextPKh(context, context->mBuffer);
        for (; inputOffset + 63 < inputLength; inputOffset += 64) {
            _Z13func_022a885cP13Hash20ContextPKh(context, input + inputOffset);
        }
    } else {
        inputOffset = 0;
    }
    MI_CpuCopy8(input + inputOffset, &context->mBuffer[bufferIndex], inputLength - inputOffset);
}

void CPSi_sha1_result(Hash20Context *context, u8 *digest) {
    int bufferIndex;
    int paddingLength;
    func_ov004_022a87d0(digest, &context->mBitCountHigh, 8);
    bufferIndex = context->mBitCountLow >> 3 & 0x3f;
    if (bufferIndex < 0x38) {
        paddingLength = 0x38 - bufferIndex;
    } else {
        paddingLength = 0x78 - bufferIndex;
    }
    CPSi_sha1_calc(context, gSha1PaddingBytes, paddingLength);
    CPSi_sha1_calc(context, digest, 8);
    func_ov004_022a87d0(digest, &context->mStateA, 0x14);
}

void CPSi_sha1_result_prng(Hash20Context *context, u8 *digest) {
    CPSi_sha1_calc(context, gSha1PaddingBytes + 1, 0x2c);
    func_ov004_022a87d0(digest, &context->mStateA, 0x14);
}

void CPSi_rc4_init(u8 *context, const u8 *key, s32 keyLength) {
    u8 *table;
    s32 index;
    u8 swapIndex;
    u8 keyIndex;
    u8 entry;
    context[0] = 0;
    context[1] = 0;
    table = context + 2;
    for (index = 0; index < 0x100; index++) {
        table[index] = index;
    }
    keyIndex = 0;
    swapIndex = 0;
    for (index = 0; index < 0x100; index++) {
        entry = table[index];
        swapIndex = swapIndex + (entry + key[keyIndex]);
        table[index] = table[swapIndex];
        table[swapIndex] = entry;
        keyIndex = keyIndex + 1;
        if (keyIndex >= keyLength) {
            keyIndex = 0;
        }
    }
}

void CPSi_rc4_crypt(u8 *context, u8 *data, s32 length) {
    s32 byteIndex;
    u8 firstIndex;
    u8 secondIndex;
    u8 *table;
    u8 firstValue;
    u8 secondValue;
    firstIndex = context[0];
    secondIndex = context[1];
    table = context + 2;
    for (byteIndex = 0; byteIndex < length; byteIndex++) {
        firstIndex = firstIndex + 1;
        firstValue = table[firstIndex];
        secondIndex = secondIndex + firstValue;
        secondValue = table[secondIndex];
        table[firstIndex] = secondValue;
        table[secondIndex] = firstValue;
        data[byteIndex] ^= table[(u8) (firstValue + secondValue)];
    }
    context[0] = firstIndex;
    context[1] = secondIndex;
}

s32 count_digits(const u16 *digits, s32 digitCount) {
    while (digitCount != 0 && digits[digitCount - 1] == 0) {
        digitCount--;
    }
    return digitCount;
}

s32 CPSi_big_sign(const u16 *digits, s32 digitCount) {
    if (digits[digitCount - 1] & 0x8000) {
        return -1;
    }
    if (count_digits(digits, digitCount) != 0) {
        return 1;
    }
    return 0;
}

void CPSi_big_add(u16 *sum, const u16 *first, const u16 *second, s32 digitCount) {
    s32 firstDigits;
    s32 secondDigits;
    s32 digitIndex;
    u32 digitSum;
    u32 carry;

    firstDigits = count_digits(first, digitCount);
    secondDigits = count_digits(second, digitCount);
    if (firstDigits < secondDigits) {
        firstDigits = secondDigits;
    }
    if (firstDigits != digitCount) {
        firstDigits++;
    }
    carry = 0;
    for (digitIndex = 0; digitIndex < firstDigits; digitIndex++) {
        digitSum = first[digitIndex] + second[digitIndex] + carry;
        sum[digitIndex] = digitSum;
        carry = digitSum >> 16;
    }
    if (sum != first && sum != second) {
        MI_CpuFill8(sum + digitIndex, 0, (digitCount - digitIndex) * 2);
    }
}

void CPSi_big_add_small(u16 *result, const u16 *value, u32 carry, s32 digitCount) {
    s32 digitIndex;

    for (digitIndex = 0; digitIndex < digitCount; digitIndex++) {
        carry += value[digitIndex];
        result[digitIndex] = carry;
        carry >>= 16;
        if (carry == 0) {
            break;
        }
    }
    if (result != value) {
        for (digitIndex++; digitIndex < digitCount; digitIndex++) {
            result[digitIndex] = value[digitIndex];
        }
    }
}

void CPSi_big_negate(u16 *digits, s32 digitCount) {
    s32 digitIndex;

    for (digitIndex = 0; digitIndex < digitCount; digitIndex++) {
        digits[digitIndex] = ~digits[digitIndex];
    }
    CPSi_big_add_small(digits, digits, 1, digitCount);
}

void CPSi_big_sub(u16 *difference, const u16 *minuend, const u16 *subtrahend, s32 digitCount) {
    s32 minuendDigits;
    s32 subtrahendDigits;
    s32 digitIndex;
    s32 digitDifference;
    s32 borrow;

    minuendDigits = count_digits(minuend, digitCount);
    subtrahendDigits = count_digits(subtrahend, digitCount);
    if (minuendDigits < subtrahendDigits) {
        minuendDigits = subtrahendDigits;
    }
    if (minuendDigits != digitCount) {
        minuendDigits++;
    }
    borrow = 0;
    for (digitIndex = 0; digitIndex < minuendDigits || (digitIndex < digitCount && borrow != 0); digitIndex++) {
        digitDifference = minuend[digitIndex] - subtrahend[digitIndex] + borrow;
        difference[digitIndex] = digitDifference;
        borrow = digitDifference >> 16;
    }
    if (difference != minuend && difference != subtrahend) {
        MI_CpuFill8(difference + digitIndex, 0, (digitCount - digitIndex) * 2);
    }
}

void CPSi_big_sub_small(u16 *result, const u16 *value, u32 borrow, s32 digitCount) {
    s32 digitIndex;

    for (digitIndex = 0; digitIndex < digitCount; digitIndex++) {
        borrow = value[digitIndex] - borrow;
        result[digitIndex] = borrow;
        borrow = (borrow >> 16) & 1;
        if (borrow == 0) {
            break;
        }
    }
    if (result != value) {
        for (digitIndex++; digitIndex < digitCount; digitIndex++) {
            result[digitIndex] = value[digitIndex];
        }
    }
}

s32 CPSi_big_compare(const u16 *first, const u16 *second, s32 digitCount) {
    s32 digitIndex;

    for (digitIndex = digitCount - 1; digitIndex >= 0; digitIndex--) {
        if (first[digitIndex] > second[digitIndex]) {
            return 1;
        }
        if (first[digitIndex] < second[digitIndex]) {
            return -1;
        }
    }
    return 0;
}
