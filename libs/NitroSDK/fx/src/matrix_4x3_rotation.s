    .text
    .thumb

// Writes the 4x3 rotation matrix about x at r0: r1 = sine, r2 = cosine (0x1000 is 1.0).
    .global MTX_RotX43_
    .type MTX_RotX43_, @function
MTX_RotX43_:
    // element 5: the sine; element 7: minus the sine
    str r1, [r0, #20]
    neg r1, r1
    str r1, [r0, #28]
    // r1 = 1.0; element 0
    mov r1, #1
    lsl r1, r1, #12
    stmia r0!, {r1}
    // r1, r3 = 0; elements 1 and 2: 0, 0
    mov r3, #0
    mov r1, #0
    stmia r0!, {r1, r3}
    // elements 3 and 4: 0, cosine
    stmia r0!, {r1, r2}
    // element 6: 0; step over elements 5 to 7
    str r1, [r0, #4]
    add r0, #12
    // elements 8 and 9: cosine, 0
    stmia r0!, {r2, r3}
    // elements 10 and 11: 0, 0
    stmia r0!, {r1, r3}
    bx lr
    .size MTX_RotX43_, . - MTX_RotX43_
    .balign 4, 0

// Writes the 4x3 rotation matrix about y at r0: r1 = sine, r2 = cosine (0x1000 is 1.0).
    .global MTX_RotY43_
    .type MTX_RotY43_, @function
MTX_RotY43_:
    // element 6: the sine
    str r1, [r0, #24]
    // r3 = 0; elements 0 and 1: cosine, 0
    mov r3, #0
    stmia r0!, {r2, r3}
    // elements 2 and 3: minus the sine, 0
    neg r1, r1
    stmia r0!, {r1, r3}
    // r1 = 1.0; elements 4 and 5: 1, 0
    mov r1, #1
    lsl r1, r1, #12
    stmia r0!, {r1, r3}
    // step over element 6; elements 7 to 9: 0, cosine, 0
    add r0, #4
    mov r1, #0
    stmia r0!, {r1, r2, r3}
    // elements 10 and 11: 0, 0
    stmia r0!, {r1, r3}
    bx lr
    .size MTX_RotY43_, . - MTX_RotY43_
    .balign 4, 0

// Writes the 4x3 rotation matrix about z at r0: r1 = sine, r2 = cosine (0x1000 is 1.0).
    .global MTX_RotZ43_
    .type MTX_RotZ43_, @function
MTX_RotZ43_:
    // element 0: cosine
    stmia r0!, {r2}
    // r3 = 0; elements 1 and 2: sine, 0
    mov r3, #0
    stmia r0!, {r1, r3}
    // elements 3 to 5: minus the sine, cosine, 0
    neg r1, r1
    stmia r0!, {r1, r2, r3}
    // elements 6 to 8: 0, 0, 1
    mov r1, #0
    mov r2, #0
    mov r3, #1
    lsl r3, r3, #12
    stmia r0!, {r1, r2, r3}
    // elements 9 to 11: 0, 0, 0
    mov r3, #0
    stmia r0!, {r1, r2, r3}
    bx lr
    .size MTX_RotZ43_, . - MTX_RotZ43_
