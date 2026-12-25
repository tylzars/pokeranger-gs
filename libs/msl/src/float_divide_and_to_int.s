    .text
    .arm


// Converts the float r0 to a signed 32-bit integer (toward zero); out of range saturates.
    .global _ffix
    .type _ffix, @function
_ffix:
    // r1 = magnitude; r2 = 158 - exponent = right shift of the left-aligned mantissa (158 = 127 + 31)
    bic r1, r0, #-2147483648
    mov r2, #158
    subs r2, r2, r1, lsr #23
    // magnitude 2^31 or more, infinity or NaN
    ble _ffix_saturate
    // mantissa with its leading 1 at bit 31, shifted down (a shift of 32 or more gives 0)
    mov r1, r1, lsl #8
    orr r1, r1, #-2147483648
    cmp r0, #0
    mov r0, r1, lsr r2
    // negate for a negative value
    rsbmi r0, r0, #0
    bx lr
    // 0x7fffffff when the sign bit is clear, 0x80000000 when set
_ffix_saturate:
    mvn r0, r0, asr #31
    add r0, r0, #-2147483648
    bx lr
    .size _ffix, . - _ffix
