    .text
    .arm
    .extern _s32_div_f
    .extern _u32_div_f_divisor_nonzero

// _ll_mod: signed 64-bit remainder, a % b (a in r1:r0, b in r3:r2); the remainder takes
// the sign of a. It sets r4 = (high word of a) | 1 -- bit 0 selects "return remainder" -- and
// branches into the shared code in _ll_sdiv (_ll_sdiv+0x10). _ll_sdiv, directly after it, is the
// entry for the signed 64-bit quotient: it sets r4 = (ahi ^ bhi) with bit 0 cleared (sign =
// quotient sign) and runs the shared code.
// Division by zero returns immediately with the registers unchanged. If both operands fit in 32
// bits (high words equal to the sign of the low word) the 32-bit divider _s32_div_f does the work and the
// result is sign-extended. Otherwise: both operands are made positive, the divisor is shifted
// left until its top bit is set (r5 counts the shifts), the dividend is shifted similarly to
// set the loop count (r6), and a bit-at-a-time non-restoring long division runs with the
// quotient in r11:ip (high:low) and the partial remainder in r7:r1:r0. The remainder case shifts
// the partial remainder back right by r5; finally the result is negated if bit 31 of r4 is set.
// _ll_sdiv+0x74 is also the target of a branch in _ull_mod (code shared with _ll_udiv).
    .global _ll_mod
    .type _ll_mod, @function
_ll_mod:
    stmdb sp!, {r4, r5, r6, r7, r11, ip, lr}
    // r4 = sign of a in bit 31, bit 0 set: return the remainder
    mov r4, r1
    orr r4, r4, #1
    b .L_ll_sdiv_common
    .size _ll_mod, .-_ll_mod

// _ll_sdiv: signed 64-bit quotient, a / b; also the shared body of _ll_mod (see above).
    .global _ll_sdiv
    .type _ll_sdiv, @function
_ll_sdiv:
    stmdb sp!, {r4, r5, r6, r7, r11, ip, lr}
    // r4 = sign of the quotient in bit 31, bit 0 clear: return the quotient
    eor r4, r1, r3
    mov r4, r4, asr #1
    mov r4, r4, lsl #1
    // common code: zero divisor returns
.L_ll_sdiv_common:
    orrs r5, r3, r2
    bne .L_ll_sdiv_nonzero_divisor
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
    // both operands fit in 32 bits? use the 32-bit divider
.L_ll_sdiv_nonzero_divisor:
    mov r5, r0, lsr #31
    add r5, r5, r1
    mov r6, r2, lsr #31
    add r6, r6, r3
    orrs r6, r5, r6
    bne .L_ll_sdiv_abs_dividend
    // r0 = a, r1 = b; the quotient or (bit 0 of r4) the remainder, sign-extended into r1
    mov r1, r2
    bl _s32_div_f
    ands r4, r4, #1
    movne r0, r1
    mov r1, r0, asr #31
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
    // take absolute values of a and b
.L_ll_sdiv_abs_dividend:
    cmp r1, #0
    bge .L_ll_sdiv_abs_divisor
    rsbs r0, r0, #0
    rsc r1, r1, #0
.L_ll_sdiv_abs_divisor:
    cmp r3, #0
    bge .L_ll_sdiv_unsigned
    rsbs r2, r2, #0
    rsc r3, r3, #0
    // dividend zero -> result zero; else align divisor and count steps
.L_ll_sdiv_unsigned:
    orrs r5, r1, r0
    beq .L_ll_sdiv_zero
    mov r5, #0
    mov r6, #1
    cmp r3, #0
    bmi .L_ll_sdiv_align_dividend
    // shift the divisor left until its top bit is set; r5 counts the shifts, r6 = r5 + 1
.L_ll_sdiv_align_divisor:
    add r5, r5, #1
    adds r2, r2, r2
    adcs r3, r3, r3
    bpl .L_ll_sdiv_align_divisor
    add r6, r6, r5
    // shift the dividend left until its top bit is set, at most r6 - 1 times; r6 = steps left
.L_ll_sdiv_align_dividend:
    cmp r1, #0
    blt .L_ll_sdiv_divide
.L_ll_sdiv_align_dividend_loop:
    cmp r6, #1
    beq .L_ll_sdiv_divide
    sub r6, r6, #1
    adds r0, r0, r0
    adcs r1, r1, r1
    bpl .L_ll_sdiv_align_dividend_loop
    // long division loop (subtract / add back, one quotient bit per pass); partial remainder in
    // r7:r1:r0, quotient in r11:ip
.L_ll_sdiv_divide:
    mov r7, #0
    mov ip, #0
    mov r11, #0
    b .L_ll_sdiv_subtract
    // remainder not negative: quotient bit 1; count the step, then shift the remainder left
.L_ll_sdiv_set_bit:
    orr ip, ip, #1
    subs r6, r6, #1
    beq .L_ll_sdiv_select
    adds r0, r0, r0
    adcs r1, r1, r1
    adcs r7, r7, r7
    // subtract the divisor, shift the quotient left
.L_ll_sdiv_subtract:
    subs r0, r0, r2
    sbcs r1, r1, r3
    sbcs r7, r7, #0
    adds ip, ip, ip
    adc r11, r11, r11
    cmp r7, #0
    bge .L_ll_sdiv_set_bit
    // remainder negative: quotient bit 0; count the step, shift the remainder left, add the divisor
.L_ll_sdiv_add_back:
    subs r6, r6, #1
    beq .L_ll_sdiv_restore
    adds r0, r0, r0
    adcs r1, r1, r1
    adc r7, r7, r7
    adds r0, r0, r2
    adcs r1, r1, r3
    adc r7, r7, #0
    adds ip, ip, ip
    adc r11, r11, r11
    cmp r7, #0
    bge .L_ll_sdiv_set_bit
    b .L_ll_sdiv_add_back
    // last step left the remainder negative: add the divisor back
.L_ll_sdiv_restore:
    adds r0, r0, r2
    adc r1, r1, r3
    // select quotient or remainder and undo the alignment shift
.L_ll_sdiv_select:
    ands r7, r4, #1
    moveq r0, ip
    moveq r1, r11
    beq .L_ll_sdiv_apply_sign
    // remainder: shift right by r5, the divisor's alignment
    subs r7, r5, #32
    movge r0, r1, lsr r7
    bge .L_ll_sdiv_clear_high
    rsb r7, r5, #32
    mov r0, r0, lsr r5
    orr r0, r0, r1, lsl r7
    mov r1, r1, lsr r5
    b .L_ll_sdiv_apply_sign
    // unreachable (no label leads here)
    mov r0, r1, lsr r7
    mov r1, #0
    // apply the result sign
.L_ll_sdiv_apply_sign:
    cmp r4, #0
    blt .L_ll_sdiv_negate
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
    // negate the 64-bit result
.L_ll_sdiv_negate:
    rsbs r0, r0, #0
    rsc r1, r1, #0
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
    // zero dividend: result 0
.L_ll_sdiv_zero:
    mov r0, #0
    // high word 0, then apply the sign
.L_ll_sdiv_clear_high:
    mov r1, #0
    cmp r4, #0
    blt .L_ll_sdiv_negate
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
    .size _ll_sdiv, .-_ll_sdiv

// _ll_udiv: unsigned 64-bit divide, quotient of a / b (a in r1:r0, b in r3:r2). It sets r4 = 0
// and branches into the shared code in _ull_mod, which follows; _ull_mod's own entry sets r4 = 1
// to return the remainder instead. Zero divisor returns a unchanged. If both high words are zero
// it is a 32-bit divide: the compare/divide part of _u32_div_f (_u32_div_f+0x8) is called, r0
// takes the quotient (or the remainder) and r1 is cleared. Otherwise it jumps into the 64-bit
// divide in _ll_sdiv at _ll_sdiv+0x74, past the absolute-value step.
    .global _ll_udiv
    .type _ll_udiv, @function
_ll_udiv:
    stmdb sp!, {r4, r5, r6, r7, r11, ip, lr}
    mov r4, #0            // return the quotient
    b .L_ull_mod_common
    .size _ll_udiv, .-_ll_udiv

// _ull_mod: unsigned 64-bit remainder, a % b; also the shared body of _ll_udiv (see above).
    .global _ull_mod
    .type _ull_mod, @function
_ull_mod:
    stmdb sp!, {r4, r5, r6, r7, r11, ip, lr}
    mov r4, #1            // return the remainder
    // common code: zero divisor returns
.L_ull_mod_common:
    orrs r5, r3, r2
    bne .L_ull_mod_nonzero_divisor
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
    // either high word nonzero: 64-bit divide in _ll_sdiv; else the 32-bit divider with r0 = a, r1 = b
.L_ull_mod_nonzero_divisor:
    orrs r5, r1, r3
    bne .L_ll_sdiv_unsigned
    mov r1, r2
    bl _u32_div_f_divisor_nonzero
    cmp r4, #0
    movne r0, r1
    mov r1, #0
    ldmia sp!, {r4, r5, r6, r7, r11, ip, lr}
    bx lr
    .size _ull_mod, .-_ull_mod
