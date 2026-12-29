    .text
    .arm


// Float multiplication: a (r0) * b (r1), rounded to nearest with ties to even, result in r0.
    .global _fmul
    .type _fmul, @function
_fmul:
    // r2 = sign of the product
    eor r2, r0, r1
    and r2, r2, #-2147483648
    // unpack a: r3 = exponent, r0 = mantissa left-aligned
    mov ip, #255
    ands r3, ip, r0, lsr #23
    mov r0, r0, lsl #8
    // exponent of a 0 (zero, denormal) or 255 (infinity, NaN)
    cmpne r3, #255
    beq _fmul_a_special
    // set a's leading 1; unpack b into ip and r1
    orr r0, r0, #-2147483648
    ands ip, ip, r1, lsr #23
    mov r1, r1, lsl #8
    // exponent of b is 0 or 255
    cmpne ip, #255
    beq _fmul_b_special
    // set b's leading 1
    orr r1, r1, #-2147483648
    // sum of the exponents; 64-bit product of the mantissas, the low word in r1
_fmul_multiply:
    add ip, r3, ip
    umull r1, r3, r0, r1
    // bit 63 clear: shift left one and lower the exponent
    movs r0, r3
    addpl r0, r0, r0
    subpl ip, ip, #1
    // subtract the bias: below 0 is a denormal result or underflow, 254 or more overflows
    subs ip, ip, #127
    bmi _fmul_underflow
    cmp ip, #254
    bge _fmul_overflow
    // r3 = the 8 bits below the result; pack sign, mantissa and exponent (the leading 1 adds the
    //   last 1 to the exponent)
    ands r3, r0, #255
    orr r0, r2, r0, lsr #8
    add r0, r0, ip, lsl #23
    // highest dropped bit clear: round down
    tst r3, #128
    bxeq lr
    // round up if anything else was dropped or the result is odd (ties to even)
    orrs r1, r1, r3, lsl #25
    andeqs r3, r0, #1
    addne r0, r0, #1
    bx lr
    // a has exponent 0 or 255
_fmul_a_special:
    cmp r3, #0
    beq _fmul_a_exponent_zero
    // a infinity or NaN: any mantissa bit set means NaN
    movs r0, r0, lsl #1
    bne _fmul_nan
    // a infinity: unpack b
    mov ip, r1, lsr #23
    mov r1, r1, lsl #9
    ands ip, ip, #255
    beq _fmul_inf_times_small
    cmp ip, #255
    blt _fmul_infinity
    // b infinity gives infinity, b NaN gives NaN
    cmp r1, #0
    beq _fmul_infinity
    b _fmul_nan
    // a infinity, b exponent 0: infinity times zero is NaN, otherwise infinity
_fmul_inf_times_small:
    cmp r1, #0
    beq _fmul_nan_inf_zero
    b _fmul_infinity
    // b has exponent 0 or 255 (a is normal)
_fmul_b_special:
    cmp ip, #0
    beq _fmul_b_exponent_zero
    // b mantissa bits mean NaN, else infinity
_fmul_b_not_finite:
    movs r1, r1, lsl #1
    bne _fmul_nan
    b _fmul_infinity
    // a has exponent 0: zero if the mantissa is 0
_fmul_a_exponent_zero:
    movs r0, r0, lsl #1
    beq _fmul_a_zero
    // denormal a: normalise it, the exponent becomes 1 - shift
    mov r0, r0, lsr #1
    clz r3, r0
    movs r0, r0, lsl r3
    rsb r3, r3, #1
    // unpack b
    mov ip, r1, lsr #23
    mov r1, r1, lsl #8
    ands ip, ip, #255
    beq _fmul_b_exponent_zero
    cmp ip, #255
    beq _fmul_b_not_finite
    orr r1, r1, #-2147483648
    b _fmul_multiply
    // a is zero: unpack b
_fmul_a_zero:
    mov ip, r1, lsr #23
    mov r1, r1, lsl #9
    ands ip, ip, #255
    // b finite (zero, denormal or normal): signed zero
    beq _fmul_zero
    cmp ip, #255
    blt _fmul_zero
    // b infinity: zero times infinity is NaN; b NaN: NaN
    cmp r1, #0
    beq _fmul_nan_inf_zero
    b _fmul_nan
    // b has exponent 0: zero gives signed zero, a denormal is normalised
_fmul_b_exponent_zero:
    movs r1, r1, lsl #1
    beq _fmul_zero
    mov r1, r1, lsr #1
    clz ip, r1
    movs r1, r1, lsl ip
    rsb ip, ip, #1
    b _fmul_multiply
    // below the normal range: -24 is around half the smallest denormal; lower is zero
_fmul_underflow:
    cmn ip, #24
    beq _fmul_half_smallest
    bmi _fmul_zero_underflow
    // keep a sticky bit from the low word, r3 = mantissa before shifting
    cmp r1, #0
    orrne r0, r0, #1
    mov r3, r0
    // shift into denormal position and add the sign
    mov r0, r0, lsr #8
    rsb ip, ip, #0
    orr r0, r2, r0, lsr ip
    rsb ip, ip, #24
    // r1 = the bits shifted out, top-aligned
    movs r1, r3, lsl ip
    // exact, or below one half: done
    bxeq lr
    tst r1, #-2147483648
    bxeq lr
    // round up if above one half or the result is odd
    movs r1, r1, lsl #1
    andeqs r1, r0, #1
    addne r0, r0, #1
    bx lr
    // exponent -24: the mantissa without its leading bit says whether it is above one half
_fmul_half_smallest:
    mov r0, r0, lsl #1
    b _fmul_round_to_smallest
    // infinity with the product's sign
_fmul_infinity:
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    bx lr
    // NaN: 0x7fffffff
_fmul_nan:
    mvn r0, #-2147483648
    bx lr
    // infinity times zero: NaN
_fmul_nan_inf_zero:
    mvn r0, #-2147483648
    bx lr
    // overflow: infinity
_fmul_overflow:
    mov r0, #-16777216
    orr r0, r2, r0, lsr #1
    bx lr
    // above one half rounds up to the smallest denormal, exactly one half to zero
_fmul_round_to_smallest:
    movs r1, r0
    mov r0, r2
    addne r0, r0, #1
    bx lr
    // underflow: signed zero
_fmul_zero_underflow:
    mov r0, r2
    bx lr
    // signed zero
_fmul_zero:
    mov r0, r2
    bx lr
    .size _fmul, . - _fmul
