#include "code_022a9be0.h"
#include "code_02079d64.h"

void CPSi_big_sqr(u16 *a0, const u16 *a1, s32 a2);
s32 CPSi_big_compare(const u16 *first, const u16 *second, s32 digitCount);
void CPSi_big_add(u16 *sum, const u16 *first, const u16 *second, s32 digitCount);
void *memmove(void *dst, const void *src, u32 count);
void CPSi_big_sub(u16 *difference, const u16 *minuend, const u16 *subtrahend, s32 digitCount);
void CPSi_big_mult(u16 *a0, const u16 *a1, const u16 *a2, s32 a3);

void CPSi_big_montmult(u16 *accumulator, u16 *savedCopy, u16 *multiplier, s32 digitCount, s32 modulusDigits,
                       u16 *modulus, u16 *modulusPrime, u16 *reduceFactor, u16 *reduceProduct) {
    s32 byteCount;
    s32 upperBytes;
    s32 modulusBytes;
    s32 compareResult;
    byteCount = digitCount * 2;
    MI_CpuCopy8(accumulator, savedCopy, byteCount);
    if (multiplier == (u16 *) 1) {
        CPSi_big_sqr(accumulator, savedCopy, digitCount);
    } else if (multiplier != NULL) {
        CPSi_big_mult(accumulator, savedCopy, multiplier, digitCount);
    }
    CPSi_big_mult(reduceFactor, accumulator, modulusPrime, modulusDigits);
    upperBytes = (digitCount - modulusDigits) * 2;
    modulusBytes = modulusDigits * 2;
    MI_CpuFill8(reduceFactor + modulusDigits, 0, upperBytes);
    CPSi_big_mult(reduceProduct, reduceFactor, modulus, digitCount);
    CPSi_big_add(accumulator, accumulator, reduceProduct, digitCount);
    memmove(accumulator, accumulator + modulusDigits, upperBytes);
    MI_CpuFill8(accumulator + digitCount - modulusDigits, 0, modulusBytes);
    compareResult = CPSi_big_compare(accumulator, modulus, digitCount);
    switch (compareResult) {
        case 0:
            MI_CpuFill8(accumulator, 0, byteCount);
            break;
        case 1:
            CPSi_big_sub(accumulator, accumulator, modulus, digitCount);
            break;
    }
}
