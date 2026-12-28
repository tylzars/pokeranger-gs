    .text
    .arm

// Number of set bits in r0, result in r0.
    .global CountChannelBits
    .type CountChannelBits, @function
CountChannelBits:
    // r1 = the bits left, r0 = the count
    mov r1, r0
    mov r0, #0
    mov r3, #1
nextBit:
    // r2 = index of the highest set bit; below 0 when none is left
    clz r2, r1
    rsbs r2, r2, #31
    bcc bitsDone
    b clearBit
bitsDone:
    bx lr
clearBit:
    // clear that bit and count it
    bic r1, r1, r3, lsl r2
    add r0, r0, #1
    b nextBit
    .size CountChannelBits, . - CountChannelBits
