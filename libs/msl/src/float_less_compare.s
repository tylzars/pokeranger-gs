    .text
    .arm

// Compares two floats: r0 is 1 and the carry flag clear when the first is less; a NaN gives 0 with carry set.
    .global _fls
    .type _fls, @function
_fls:
    // NaN in either operand: unordered
    mov r3, #0xff000000
    cmp r3, r0, lsl #1
    cmphs r3, r1, lsl #1
    blo _fls_unordered
    // sign-magnitude to two's complement for each operand
    cmp r0, #0
    bicmi r0, r0, #0x80000000
    rsbmi r0, r0, #0
    cmp r1, #0
    bicmi r1, r1, #0x80000000
    rsbmi r1, r1, #0
    // signed compare: r0 = 1 and C clear if a < b, else r0 = 0 and C set
    cmp r0, r1
    movlt r0, #1
    movge r0, #0
    mrs ip, cpsr
    orrge ip, ip, #0x20000000
    biclt ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
    // unordered (NaN) result: 0 with C set
_fls_unordered:
    mov r0, #0
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
    .size _fls, .-_fls
