    .text
    .arm

// Counts the leading zero bits of bitmap.
    .global OsCountZeroBits
    .type OsCountZeroBits, @function
OsCountZeroBits:
    clz r0, r0
    bx lr
    .size OsCountZeroBits, . - OsCountZeroBits
