    .text
    .arm

// Sorts r1 elements of r2 bytes at r0 with the compare function r3; the fifth argument is work memory or 0.
    .global MATH_QSort
    .type MATH_QSort, @function
MATH_QSort:
    stmfd sp!, {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    cmp r1, #1
    ble MATH_QSort_2e8
    ldr r4, [sp, #36]
    mov fp, r3
    mov r8, r2
    cmp r4, #0
    bne MATH_QSort_38
    clz r2, r1
    rsb r2, r2, #32
    mov r2, r2, lsl #3
    sub sp, sp, r2
    mov r4, sp
    str r2, [sp, #-4]!
MATH_QSort_38:
    sub r1, r1, #1
    mla r1, r1, r8, r0
    mov r5, r4
    str r0, [r4], #4
    str r1, [r4], #4
    clz r2, r8
    rsb r2, r2, #32
    str r2, [sp, #-4]!
MATH_QSort_58:
    cmp r4, r5
    beq MATH_QSort_2b8
    ldr r7, [r4, #-4]
    ldr r6, [r4, #-8]!
    sub r2, r7, r6
    cmp r2, r8
    bne MATH_QSort_cc
    mov r0, r6
    mov r1, r7
    blx fp
    cmp r0, #0
    ble MATH_QSort_58
    mov r0, r8
    tst r0, #3
    beq MATH_QSort_b0
MATH_QSort_94:
    ldrb r1, [r6]
    subs r0, r0, #1
    swpb r1, r1, [r7]
    add r7, r7, #1
    strb r1, [r6], #1
    bne MATH_QSort_94
    b MATH_QSort_58
MATH_QSort_b0:
    ldr r1, [r6]
    subs r0, r0, #4
    swp r1, r1, [r7]
    add r7, r7, #4
    str r1, [r6], #4
    bne MATH_QSort_b0
    b MATH_QSort_58
MATH_QSort_cc:
    ldr r3, [sp]
    sub r2, r7, r6
    mov r2, r2, lsr r3
    mla r2, r2, r8, r6
    mov r3, r6
    mov r0, r8
    mov r2, r2
    tst r0, #3
    beq MATH_QSort_10c
MATH_QSort_f0:
    ldrb r1, [r2]
    subs r0, r0, #1
    swpb r1, r1, [r3]
    add r3, r3, #1
    strb r1, [r2], #1
    bne MATH_QSort_f0
    b MATH_QSort_124
MATH_QSort_10c:
    ldr r1, [r2]
    subs r0, r0, #4
    swp r1, r1, [r3]
    add r3, r3, #4
    str r1, [r2], #4
    bne MATH_QSort_10c
MATH_QSort_124:
    mov r9, r6
    mov sl, r7
    add r9, r9, r8
MATH_QSort_130:
    cmp r9, r7
    bge MATH_QSort_158
    mov r1, r6
    mov r0, r9
    blx fp
    cmp r0, #0
    blt MATH_QSort_150
    b MATH_QSort_154
MATH_QSort_150:
    add r9, r9, r8
MATH_QSort_154:
    blt MATH_QSort_130
MATH_QSort_158:
    mov r1, r6
    mov r0, sl
    blx fp
    cmp r0, #0
    bgt MATH_QSort_170
    b MATH_QSort_174
MATH_QSort_170:
    sub sl, sl, r8
MATH_QSort_174:
    bgt MATH_QSort_158
    cmp r9, sl
    bge MATH_QSort_1d8
    mov r2, r9
    mov r3, sl
    mov r0, r8
    tst r0, #3
    beq MATH_QSort_1b0
MATH_QSort_194:
    ldrb r1, [r2]
    subs r0, r0, #1
    swpb r1, r1, [r3]
    add r3, r3, #1
    strb r1, [r2], #1
    bne MATH_QSort_194
    b MATH_QSort_1c8
MATH_QSort_1b0:
    ldr r1, [r2]
    subs r0, r0, #4
    swp r1, r1, [r3]
    add r3, r3, #4
    str r1, [r2], #4
    bne MATH_QSort_1b0
MATH_QSort_1c8:
    add r9, r9, r8
    sub sl, sl, r8
    cmp r9, sl
    ble MATH_QSort_130
MATH_QSort_1d8:
    mov r2, r6
    mov r3, sl
    mov r0, r8
    tst r0, #3
    beq MATH_QSort_208
MATH_QSort_1ec:
    ldrb r1, [r2]
    subs r0, r0, #1
    swpb r1, r1, [r3]
    add r3, r3, #1
    strb r1, [r2], #1
    bne MATH_QSort_1ec
    b MATH_QSort_220
MATH_QSort_208:
    ldr r1, [r2]
    subs r0, r0, #4
    swp r1, r1, [r3]
    add r3, r3, #4
    str r1, [r2], #4
    bne MATH_QSort_208
MATH_QSort_220:
    sub r2, sl, r6
    sub r3, r7, sl
    cmp r2, r3
    ble MATH_QSort_274
    sub r2, sl, r8
    cmp r6, r2
    blt MATH_QSort_240
    b MATH_QSort_244
MATH_QSort_240:
    str r6, [r4], #4
MATH_QSort_244:
    blt MATH_QSort_24c
    b MATH_QSort_250
MATH_QSort_24c:
    str r2, [r4], #4
MATH_QSort_250:
    add r2, sl, r8
    cmp r2, r7
    blt MATH_QSort_260
    b MATH_QSort_264
MATH_QSort_260:
    str r2, [r4], #4
MATH_QSort_264:
    blt MATH_QSort_26c
    b MATH_QSort_270
MATH_QSort_26c:
    str r7, [r4], #4
MATH_QSort_270:
    b MATH_QSort_58
MATH_QSort_274:
    add r2, sl, r8
    cmp r2, r7
    blt MATH_QSort_284
    b MATH_QSort_288
MATH_QSort_284:
    str r2, [r4], #4
MATH_QSort_288:
    blt MATH_QSort_290
    b MATH_QSort_294
MATH_QSort_290:
    str r7, [r4], #4
MATH_QSort_294:
    sub r2, sl, r8
    cmp r6, r2
    blt MATH_QSort_2a4
    b MATH_QSort_2a8
MATH_QSort_2a4:
    str r6, [r4], #4
MATH_QSort_2a8:
    blt MATH_QSort_2b0
    b MATH_QSort_2b4
MATH_QSort_2b0:
    str r2, [r4], #4
MATH_QSort_2b4:
    b MATH_QSort_58
MATH_QSort_2b8:
    add sp, sp, #4
    sub r4, r4, #4
    cmp r4, sp
    beq MATH_QSort_2cc
    b MATH_QSort_2d0
MATH_QSort_2cc:
    ldr r0, [sp]
MATH_QSort_2d0:
    beq MATH_QSort_2d8
    b MATH_QSort_2dc
MATH_QSort_2d8:
    add r0, r0, #4
MATH_QSort_2dc:
    beq MATH_QSort_2e4
    b MATH_QSort_2e8
MATH_QSort_2e4:
    add sp, sp, r0
MATH_QSort_2e8:
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx lr
    .size MATH_QSort, . - MATH_QSort
