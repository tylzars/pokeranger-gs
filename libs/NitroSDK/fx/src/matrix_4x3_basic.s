    .text
    .arm

// Writes the 4x3 identity matrix at r0 (0x1000 is 1.0): ones on the diagonal, the fourth row zero.
    .global MTX_Identity43_
    .type MTX_Identity43_, @function
MTX_Identity43_:
    // r2 = 1.0, r3 = 0; elements 0 and 1: 1, 0
    mov r2, #4096
    mov r3, #0
    stmia r0!, {r2, r3}
    // r1 = 0; elements 2 and 3: 0, 0
    mov r1, #0
    stmia r0!, {r1, r3}
    // elements 4 and 5: 1, 0
    stmia r0!, {r2, r3}
    // elements 6 and 7: 0, 0
    stmia r0!, {r1, r3}
    // elements 8 and 9: 1, 0
    stmia r0!, {r2, r3}
    // elements 10 and 11: 0, 0
    stmia r0!, {r1, r3}
    bx lr
    .size MTX_Identity43_, . - MTX_Identity43_
