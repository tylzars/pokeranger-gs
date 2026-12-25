    .text
    .arm

// Writes the 4x4 identity matrix at r0 (0x1000 is 1.0).
    .global MTX_Identity44_
    .type MTX_Identity44_, @function
MTX_Identity44_:
    // r2 = 1.0, r3 = 0; elements 0 and 1: 1, 0
    mov r2, #4096
    mov r3, #0
    stmia r0!, {r2, r3}
    // r1 = 0; elements 2 and 3: 0, 0
    mov r1, #0
    stmia r0!, {r1, r3}
    // elements 4 to 6: 0, 1, 0
    stmia r0!, {r1, r2, r3}
    // elements 7 and 8: 0, 0
    stmia r0!, {r1, r3}
    // elements 9 to 11: 0, 1, 0
    stmia r0!, {r1, r2, r3}
    // elements 12 and 13: 0, 0
    stmia r0!, {r1, r3}
    // elements 14 and 15: 0, 1
    stmia r0!, {r1, r2}
    bx lr
    .size MTX_Identity44_, . - MTX_Identity44_
