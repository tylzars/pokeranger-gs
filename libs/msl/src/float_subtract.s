    .text
    .extern _fadd
    .arm

    // swaps r0 and r1 and runs on into _fsub: b - a
    eor r0, r0, r1
    eor r1, r0, r1
    eor r0, r0, r1

// Float subtraction: a (r0) - b (r1), rounded to nearest with ties to even, result in r0.
    .global _fsub
    .type _fsub, @function
_fsub:
    // signs differ: flip b's sign and join _fadd
    eors r2, r0, r1
    eormi r1, r1, #-2147483648
    bmi _fadd+0xc
    // _fadd joins here when the signs differ (b already negated)
    // put the operand of larger magnitude in r0; swapping also flips the result's sign (bit 31 of the difference)
    subs ip, r0, r1
    eorcc ip, ip, #-2147483648
    subcc r0, r0, ip
    addcc r1, r1, ip
    // unpack a: r3 = sign and exponent, r0 = mantissa left-aligned with the leading 1 (r2 = that bit)
    mov r2, #-2147483648
    mov r3, r0, lsr #23
    orr r0, r2, r0, lsl #8
    // exponent of a 0 (zero, denormal) or 255 (infinity, NaN)
    ands ip, r3, #255
    cmpne ip, #255
    beq _fsub_a_special
    // unpack b the same way: ip = sign and exponent
    mov ip, r1, lsr #23
    orr r1, r2, r1, lsl #8
    // exponent of b is 0
    ands r2, ip, #255
    beq _fsub_b_exponent_zero
    // ip = exponent difference; equal exponents need no shift
_fsub_align:
    subs ip, r3, ip
    beq _fsub_same_exponent
    // shift b right with a sticky bit and subtract; a lost leading bit needs renormalising
    rsb r2, ip, #32
    movs r2, r1, lsl r2
    mov r1, r1, lsr ip
    orrne r1, r1, #1
    subs r0, r0, r1
    bpl _fsub_cancelled
    // leading bit kept: pack and round at the same exponent
    ands r1, r0, #255
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    tst r1, #128
    bxeq lr
    ands r1, r1, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    bx lr
    // equal exponents: the difference is exact; 0 gives +0
_fsub_same_exponent:
    subs r0, r0, r1
    beq _fsub_zero
    // r2 = sign, r3 = exponent without it
    mov r2, r3, lsl #23
    and r2, r2, #-2147483648
    bic r3, r3, #256
    // normalise, lowering the exponent by the shift
    clz ip, r0
    movs r0, r0, lsl ip
    sub r3, r3, ip
    // exponent not positive: denormal result
    cmp r3, #0
    bgt _fsub_pack_exact
    rsb r3, r3, #9
    orr r0, r2, r0, lsr r3
    bx lr
    // pack sign, mantissa and exponent
_fsub_pack_exact:
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bx lr
    // leading bit lost: r2 = sign, normalise and lower the exponent
_fsub_cancelled:
    mov r2, r3, lsl #23
    and r2, r2, #-2147483648
    bic r3, r3, #256
    clz ip, r0
    movs r0, r0, lsl ip
    sub r3, r3, ip
    // exponent not positive: denormal result
    cmp r3, #0
    bgt _fsub_round_pack
    rsb r3, r3, #9
    orr r0, r2, r0, lsr r3
    bx lr
    // r1 = the 8 bits below the result; pack sign, mantissa and exponent
_fsub_round_pack:
    ands r1, r0, #255
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    // highest dropped bit clear: round down
    tst r1, #128
    bxeq lr
    // above one half, or exactly one half with an odd result: round up
    ands r1, r1, #127
    andeqs r1, r0, #1
    addne r0, r0, #1
    bx lr
    // a has exponent 0 or 255: r2 = sign, then tell the two apart
_fsub_a_special:
    cmp r3, #256
    movge r2, #-2147483648
    movlt r2, #0
    ands r3, r3, #255
    beq _fsub_a_exponent_zero
    // a infinity or NaN: any mantissa bit set means NaN
    movs r0, r0, lsl #1
    bne _fsub_nan
    // unpack b: finite b gives infinity, infinity minus infinity or a NaN b gives NaN
    mov ip, r1, lsr #23
    mov r1, r1, lsl #9
    ands ip, ip, #255
    beq _fsub_infinity
    cmp ip, #255
    blt _fsub_infinity
    cmp r1, #0
    beq _fsub_nan_infinities
    b _fsub_nan
    // b has exponent 0 while a is normal: r2 = sign
_fsub_b_exponent_zero:
    cmp ip, #256
    movge r2, #-2147483648
    movlt r2, #0
    and r3, r3, #255
    ands ip, ip, #255
    beq _fsub_b_zero_or_denormal
    // b infinity or NaN against a denormal a: mantissa bits mean NaN, else infinity of the other sign
_fsub_b_not_finite:
    eor r2, r2, #-2147483648
    movs r1, r1, lsl #1
    bne _fsub_nan
    b _fsub_infinity
    // a has exponent 0: zero if the mantissa is 0
_fsub_a_exponent_zero:
    movs r0, r0, lsl #1
    beq _fsub_a_zero
    // a denormal: exponent 1, no leading 1; then unpack b
    mov r0, r0, lsr #1
    mov r3, #1
    mov ip, r1, lsr #23
    mov r1, r1, lsl #8
    ands ip, ip, #255
    beq _fsub_b_zero_or_denormal
    cmp ip, #255
    beq _fsub_b_not_finite
    // b normal: set its leading 1, put the sign back in both exponents and align
    orr r1, r1, #-2147483648
    orr r3, r3, r2, lsr #23
    orr ip, ip, r2, lsr #23
    b _fsub_align
    // a is zero: unpack b
_fsub_a_zero:
    mov r3, r1, lsr #23
    mov r0, r1, lsl #9
    ands r2, r3, #255
    // b zero or denormal
    beq _fsub_a_zero_b_small
    // b finite: return b
    cmp r2, #255
    blt _fsub_return_b
    // b NaN gives NaN, b infinity gives infinity
    cmp r0, #0
    bne _fsub_nan_b
    b _fsub_infinity
    // a zero, b exponent 0: both zero gives +0, else return b
_fsub_a_zero_b_small:
    cmp r0, #0
    beq _fsub_zero
    b _fsub_return_b
    // b has exponent 0: b zero returns a
_fsub_b_zero_or_denormal:
    movs r1, r1, lsl #1
    beq _fsub_return_a
    // b denormal: exponent 1, no leading 1, signs back into both exponents
    mov r1, r1, lsr #1
    mov ip, #1
    orr ip, ip, r2, lsr #23
    orr r3, r3, r2, lsr #23
    b _fsub_align
    // return b
_fsub_return_b:
    mov r0, r1
    bx lr
    // b is zero: repack a (a clear leading bit means denormal)
_fsub_return_a:
    cmp r0, #0
    subges r3, r3, #1
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bx lr
    // +0
_fsub_zero:
    mov r0, #0
    bx lr
    // never reached: no branch leads here
    cmp r0, #0
    subges r3, r3, #1
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bx lr
    // NaN: 0x7fffffff
_fsub_nan_b:
    mvn r0, #-2147483648
    bx lr
    // infinity with the sign in r2
_fsub_infinity:
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    bx lr
    // NaN: 0x7fffffff
_fsub_nan:
    mvn r0, #-2147483648
    bx lr
    // infinity minus infinity: NaN
_fsub_nan_infinities:
    mvn r0, #-2147483648
    bx lr
    .size _fsub, . - _fsub
