    .text
    .arm

// _dls: returns 1 if a < b (doubles a in r1:r0, b in r3:r2), else 0. A NaN in either operand
// gives 0 (unordered); +0 and -0 compare equal. Unordered and the +0/-0 case give 0 with C set.
// Non-negative operands compare as unsigned 64-bit values; if either is negative the raw bits
// are compared in reverse order, which is correct for two negatives and for mixed signs.
    .global _dls
    .type _dls, @function
_dls:
    // exponent 0x7ff in either operand: check for NaN
    mov ip, #0x200000
    cmn ip, r1, lsl #1
    bcs _dls_first_exp_max
    cmn ip, r3, lsl #1
    bcs _dls_second_exp_max
    // ordered: compare
_dls_compare:
    orrs ip, r3, r1
    bmi _dls_negative
    cmp r1, r3
    cmpeq r0, r2
    movcc r0, #1
    movcs r0, #0
    bx lr
    // unordered (NaN): 0 with C set
_dls_unordered:
    mov r0, #0
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
    // at least one negative: equal zeros check (0 with C set), then reversed compare
_dls_negative:
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #0
    bne _dls_compare_reversed
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
    // compare reversed (negative operands)
_dls_compare_reversed:
    cmp r3, r1
    cmpeq r2, r0
    movcc r0, #1
    movcs r0, #0
    bx lr
    // first operand has exponent 0x7ff: NaN if mantissa nonzero
_dls_first_exp_max:
    bne _dls_unordered
    cmp r0, #0
    bhi _dls_unordered
    cmn ip, r3, lsl #1
    bcc _dls_compare
    // second operand has exponent 0x7ff: NaN if mantissa nonzero
_dls_second_exp_max:
    bne _dls_unordered
    cmp r2, #0
    bhi _dls_unordered
    b _dls_compare
    .size _dls, . - _dls

// _deq: returns 1 if a == b (doubles), else 0. NaN gives 0 with Z cleared; +0 equals -0;
// otherwise both words must be equal.
    .global _deq
    .type _deq, @function
_deq:
    // exponent 0x7ff in either operand: check for NaN
    mov ip, #0x200000
    cmn ip, r1, lsl #1
    bcs _deq_first_exp_max
    cmn ip, r3, lsl #1
    bcs _deq_second_exp_max
    // ordered: compare
_deq_compare:
    orrs ip, r3, r1
    bmi _deq_negative
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #1
    movne r0, #0
    bx lr
    // unordered (NaN): 0 with Z cleared
_deq_unordered:
    mov r0, #0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
    // at least one negative: equal zeros check, then reversed compare
_deq_negative:
    orr ip, r0, ip, lsl #1
    orrs ip, ip, r2
    moveq r0, #1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #1
    movne r0, #0
    bx lr
    // first operand has exponent 0x7ff: NaN if mantissa nonzero
_deq_first_exp_max:
    bne _deq_unordered
    cmp r0, #0
    bhi _deq_unordered
    cmn ip, r3, lsl #1
    bcc _deq_compare
    // second operand has exponent 0x7ff: NaN if mantissa nonzero
_deq_second_exp_max:
    bne _deq_unordered
    cmp r2, #0
    bhi _deq_unordered
    b _deq_compare
    .size _deq, . - _deq
