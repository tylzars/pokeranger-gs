    .text
    .thumb

// Writes the 4x3 scaling matrix with r1, r2, r3 on the diagonal at r0; every other element is 0.
    .global MTX_Scale43_
    .type MTX_Scale43_, @function
MTX_Scale43_:
    // element 0: r1
    stmia r0!, {r1}
    // r1 = 0; element 8: r3 (28 bytes past the stepped pointer)
    mov r1, #0
    str r3, [r0, #28]
    // r3 = 0; elements 1 and 2: 0, 0
    mov r3, #0
    stmia r0!, {r1, r3}
    // elements 3 to 5: 0, r2, 0
    stmia r0!, {r1, r2, r3}
    // r2 = 0; elements 6 and 7: 0, 0
    mov r2, #0
    stmia r0!, {r1, r3}
    // step over element 8; elements 9 to 11: 0, 0, 0
    add r0, #4
    stmia r0!, {r1, r2, r3}
    bx lr
    .size MTX_Scale43_, . - MTX_Scale43_
