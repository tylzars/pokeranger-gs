    .text
    .arm

// Counts the leading zero bits of r0.
    .global CountLeadingZeroBits
    .type CountLeadingZeroBits, @function
CountLeadingZeroBits:
    clz r0, r0
    bx lr
    .size CountLeadingZeroBits, . - CountLeadingZeroBits
