#include "tcp_ip_stack.h"
#include "code_02079d64.h"
#include "code_022a8ee4.h"
#include "code_022a9a94.h"
#include "code_022a9448.h"
#include "code_022a9720.h"
#include "code_022a9be0.h"
#include "code_022a9d08.h"

void CPSi_big_montpower(u16 *result, u16 *base, u16 *exponent, s32 digitCount, u16 *modulus) {
    u16 *workBlock;
    s32 modulusDigits;
    s32 i;
    u16 *modulusPrime;
    u16 *montBase;
    u16 *reduceFactor;
    u16 *reduceProduct;
    u16 *savedCopy;
    u16 *divisionWork;
    workBlock = CPSiAlloc(digitCount * 22);
    if (workBlock == NULL) {
        return;
    }
    MI_CpuFill8(workBlock, 0, digitCount * 22);
    modulusPrime = workBlock + digitCount;
    montBase = modulusPrime + digitCount;
    reduceFactor = montBase + digitCount;
    reduceProduct = reduceFactor + digitCount;
    savedCopy = reduceProduct + digitCount;
    divisionWork = savedCopy + digitCount;
    modulusDigits = count_digits(modulus, digitCount);
    workBlock[modulusDigits] = 1;
    CPSi_big_modinv(modulusPrime, workBlock, modulus, digitCount, montBase);
    CPSi_big_mult(reduceFactor, workBlock, modulusPrime, digitCount);
    CPSi_big_sub_small(modulusPrime, reduceFactor, 1, digitCount);
    CPSi_big_div(modulusPrime, modulusPrime, modulus, NULL, digitCount, divisionWork);
    CPSi_big_mult(montBase, base, workBlock, digitCount);
    CPSi_big_div(NULL, montBase, modulus, montBase, digitCount, divisionWork);
    CPSi_big_div(NULL, workBlock, modulus, result, digitCount, divisionWork);
    for (i = 0; i < (u32) (modulusDigits << 4); i++) {
        CPSi_big_montmult(result, savedCopy, (u16 *) 1, digitCount, modulusDigits, modulus, modulusPrime, reduceFactor,
                          reduceProduct);
        if ((exponent[modulusDigits - (i >> 4) - 1] & (0x8000u >> (i & 0xf))) != 0) {
            CPSi_big_montmult(result, savedCopy, montBase, digitCount, modulusDigits, modulus, modulusPrime,
                              reduceFactor, reduceProduct);
        }
    }
    CPSi_big_montmult(result, savedCopy, NULL, digitCount, modulusDigits, modulus, modulusPrime, reduceFactor,
                      reduceProduct);
    CPSiFree(workBlock);
}
