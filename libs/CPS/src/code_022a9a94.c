#include "code_022a9a94.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"
#include "code_022a9448.h"
#include "code_022a9720.h"

void CPSi_big_modinv(u16 *inverse, u16 *value, u16 *modulus, s32 digitCount, u16 *work) {
    u16 *quotient;
    u16 *previousRemainder;
    u16 *coefficient;
    u16 *previousCoefficient;
    u16 *nextValue;
    u16 *divisionWork;
    quotient = work + digitCount;
    previousRemainder = quotient + digitCount;
    coefficient = previousRemainder + digitCount;
    previousCoefficient = coefficient + digitCount;
    nextValue = previousCoefficient + digitCount;
    divisionWork = nextValue + digitCount;
    MI_CpuCopy8(value, work, digitCount * 2);
    MI_CpuCopy8(modulus, previousRemainder, digitCount * 2);
    *coefficient = 1;
    while (CPSi_big_sign(work, digitCount) > 0) {
        CPSi_big_div(quotient, previousRemainder, work, nextValue, digitCount, divisionWork);
        MI_CpuCopy8(work, previousRemainder, digitCount * 2);
        MI_CpuCopy8(nextValue, work, digitCount * 2);
        CPSi_big_mult(nextValue, quotient, coefficient, digitCount);
        CPSi_big_sub(nextValue, previousCoefficient, nextValue, digitCount);
        MI_CpuCopy8(coefficient, previousCoefficient, digitCount * 2);
        MI_CpuCopy8(nextValue, coefficient, digitCount * 2);
    }
    CPSi_big_add(previousCoefficient, previousCoefficient, modulus, digitCount);
    CPSi_big_div(NULL, previousCoefficient, modulus, inverse, digitCount, divisionWork);
}
