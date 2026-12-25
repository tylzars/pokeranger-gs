    .text
    .thumb

// Fills a 4x4 matrix with the rotation about the z axis for the sine in r1 and the cosine in r2.
    .global func_02071960
    .type func_02071960, @function
func_02071960:
    // the cosine goes on the first two places of the diagonal
    str r2, [r0, #0]
    str r2, [r0, #20]
    // the sine at [0][1], minus the sine at [1][0]
    str r1, [r0, #4]
    neg r1, r1
    str r1, [r0, #16]
    // r3 = 0x1000 (one in fx32), r1 = r2 = 0
    mov r3, #1
    mov r1, #0
    lsl r3, r3, #12
    mov r2, #0
    // [0][2] and [0][3] are zero
    add r0, #8
    stmia r0!, {r1, r2}
    // [1][2] and [1][3] are zero
    add r0, #8
    stmia r0!, {r1, r2}
    // row 2: 0, 0, one, 0; row 3: 0, 0, 0, one
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r1, r2}
    stmia r0!, {r1, r2, r3}
    bx lr
    .size func_02071960, . - func_02071960
    .space 0x2
