    .text
    .arm

// Float a > b: 1 or 0 in r0 and the same in the carry flag, 0 when unordered.
    .global _fgr
    .type _fgr, @function
_fgr:
    // r3 = 0xff000000: a float shifted left by one is above this only when it is a NaN
    mov r3, #-16777216
    // is a a NaN? (carry clear: yes)
    cmp r3, r0, lsl #1
    // if a is not, is b a NaN?
    cmpcs r3, r1, lsl #1
    bcc _fgr_unordered
    // negative a: sign-magnitude to two's complement, -(a & 0x7fffffff); same for b below
    cmp r0, #0
    bicmi r0, r0, #-2147483648
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #-2147483648
    rsbmi r1, r1, #0
    // compare the converted values
    cmp r0, r1
    movgt r0, #1
    movle r0, #0
    // carry flag (bit 29) = the result, the other flags as the compare left them
    mrs ip, cpsr
    bicle ip, ip, #536870912
    orrgt ip, ip, #536870912
    msr cpsr_f, ip
    bx lr
_fgr_unordered:
    // a NaN: return 0 with the carry flag clear
    mov r0, #0
    mrs ip, cpsr
    bic ip, ip, #536870912
    msr cpsr_f, ip
    bx lr
    .size _fgr, . - _fgr
