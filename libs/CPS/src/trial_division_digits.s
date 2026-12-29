    .text
    .arm

// Reads two 16-bit digits, r0[0] and r0[-1], as a 64-bit number in r1 and r0; the low 16 bits are 0.
    .global GetTwoDigitTrialDivisor
    .type GetTwoDigitTrialDivisor, @function
GetTwoDigitTrialDivisor:
    // high word: r0[0]
    ldrh r1, [r0]
    // low word: r0[-1] in the upper half
    ldrh r0, [r0, #-2]
    mov r0, r0, lsl #16
    bx lr
    .size GetTwoDigitTrialDivisor, . - GetTwoDigitTrialDivisor

// Reads three 16-bit digits, r0[0] down to r0[-2], as a 64-bit number in r1 and r0.
    .global GetThreeDigitTrialDivisor
    .type GetThreeDigitTrialDivisor, @function
GetThreeDigitTrialDivisor:
    // high word: r0[0]
    ldrh r1, [r0]
    // low word: r0[-1] in the upper half, r0[-2] in the lower
    ldrh r2, [r0, #-2]
    ldrh r3, [r0, #-4]
    orr r0, r3, r2, lsl #16
    bx lr
    .size GetThreeDigitTrialDivisor, . - GetThreeDigitTrialDivisor

// Reads four 16-bit digits, r0[0] down to r0[-3], as a 64-bit number in r1 and r0.
    .global GetFourDigitTrialDividend
    .type GetFourDigitTrialDividend, @function
GetFourDigitTrialDividend:
    // high word: r0[0] in the upper half, r0[-1] in the lower
    ldrh r2, [r0]
    ldrh r3, [r0, #-2]
    orr r1, r3, r2, lsl #16
    // low word: r0[-2] in the upper half, r0[-3] in the lower
    ldrh r2, [r0, #-4]
    ldrh r3, [r0, #-6]
    orr r0, r3, r2, lsl #16
    bx lr
    .size GetFourDigitTrialDividend, . - GetFourDigitTrialDividend
