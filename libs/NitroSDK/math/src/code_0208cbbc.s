    .text
    .arm

// Sorts r1 elements of r2 bytes at r0 with the compare function r3; the fifth argument is work memory or 0.
    .global func_0208cbbc
    .type func_0208cbbc, @function
func_0208cbbc:
    stmfd sp!, {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    cmp r1, #1
    ble func_0208cbbc_2e8
    ldr r4, [sp, #36]
    mov fp, r3
    mov r8, r2
    cmp r4, #0
    bne func_0208cbbc_38
    clz r2, r1
    rsb r2, r2, #32
    mov r2, r2, lsl #3
    sub sp, sp, r2
    mov r4, sp
    str r2, [sp, #-4]!
func_0208cbbc_38:
    sub r1, r1, #1
    mla r1, r1, r8, r0
    mov r5, r4
    str r0, [r4], #4
    str r1, [r4], #4
    clz r2, r8
    rsb r2, r2, #32
    str r2, [sp, #-4]!
func_0208cbbc_58:
    cmp r4, r5
    beq func_0208cbbc_2b8
    ldr r7, [r4, #-4]
    ldr r6, [r4, #-8]!
    sub r2, r7, r6
    cmp r2, r8
    bne func_0208cbbc_cc
    mov r0, r6
    mov r1, r7
    blx fp
    cmp r0, #0
    ble func_0208cbbc_58
    mov r0, r8
    tst r0, #3
    beq func_0208cbbc_b0
func_0208cbbc_94:
    ldrb r1, [r6]
    subs r0, r0, #1
    swpb r1, r1, [r7]
    add r7, r7, #1
    strb r1, [r6], #1
    bne func_0208cbbc_94
    b func_0208cbbc_58
func_0208cbbc_b0:
    ldr r1, [r6]
    subs r0, r0, #4
    swp r1, r1, [r7]
    add r7, r7, #4
    str r1, [r6], #4
    bne func_0208cbbc_b0
    b func_0208cbbc_58
func_0208cbbc_cc:
    ldr r3, [sp]
    sub r2, r7, r6
    mov r2, r2, lsr r3
    mla r2, r2, r8, r6
    mov r3, r6
    mov r0, r8
    mov r2, r2
    tst r0, #3
    beq func_0208cbbc_10c
func_0208cbbc_f0:
    ldrb r1, [r2]
    subs r0, r0, #1
    swpb r1, r1, [r3]
    add r3, r3, #1
    strb r1, [r2], #1
    bne func_0208cbbc_f0
    b func_0208cbbc_124
func_0208cbbc_10c:
    ldr r1, [r2]
    subs r0, r0, #4
    swp r1, r1, [r3]
    add r3, r3, #4
    str r1, [r2], #4
    bne func_0208cbbc_10c
func_0208cbbc_124:
    mov r9, r6
    mov sl, r7
    add r9, r9, r8
func_0208cbbc_130:
    cmp r9, r7
    bge func_0208cbbc_158
    mov r1, r6
    mov r0, r9
    blx fp
    cmp r0, #0
    blt func_0208cbbc_150
    b func_0208cbbc_154
func_0208cbbc_150:
    add r9, r9, r8
func_0208cbbc_154:
    blt func_0208cbbc_130
func_0208cbbc_158:
    mov r1, r6
    mov r0, sl
    blx fp
    cmp r0, #0
    bgt func_0208cbbc_170
    b func_0208cbbc_174
func_0208cbbc_170:
    sub sl, sl, r8
func_0208cbbc_174:
    bgt func_0208cbbc_158
    cmp r9, sl
    bge func_0208cbbc_1d8
    mov r2, r9
    mov r3, sl
    mov r0, r8
    tst r0, #3
    beq func_0208cbbc_1b0
func_0208cbbc_194:
    ldrb r1, [r2]
    subs r0, r0, #1
    swpb r1, r1, [r3]
    add r3, r3, #1
    strb r1, [r2], #1
    bne func_0208cbbc_194
    b func_0208cbbc_1c8
func_0208cbbc_1b0:
    ldr r1, [r2]
    subs r0, r0, #4
    swp r1, r1, [r3]
    add r3, r3, #4
    str r1, [r2], #4
    bne func_0208cbbc_1b0
func_0208cbbc_1c8:
    add r9, r9, r8
    sub sl, sl, r8
    cmp r9, sl
    ble func_0208cbbc_130
func_0208cbbc_1d8:
    mov r2, r6
    mov r3, sl
    mov r0, r8
    tst r0, #3
    beq func_0208cbbc_208
func_0208cbbc_1ec:
    ldrb r1, [r2]
    subs r0, r0, #1
    swpb r1, r1, [r3]
    add r3, r3, #1
    strb r1, [r2], #1
    bne func_0208cbbc_1ec
    b func_0208cbbc_220
func_0208cbbc_208:
    ldr r1, [r2]
    subs r0, r0, #4
    swp r1, r1, [r3]
    add r3, r3, #4
    str r1, [r2], #4
    bne func_0208cbbc_208
func_0208cbbc_220:
    sub r2, sl, r6
    sub r3, r7, sl
    cmp r2, r3
    ble func_0208cbbc_274
    sub r2, sl, r8
    cmp r6, r2
    blt func_0208cbbc_240
    b func_0208cbbc_244
func_0208cbbc_240:
    str r6, [r4], #4
func_0208cbbc_244:
    blt func_0208cbbc_24c
    b func_0208cbbc_250
func_0208cbbc_24c:
    str r2, [r4], #4
func_0208cbbc_250:
    add r2, sl, r8
    cmp r2, r7
    blt func_0208cbbc_260
    b func_0208cbbc_264
func_0208cbbc_260:
    str r2, [r4], #4
func_0208cbbc_264:
    blt func_0208cbbc_26c
    b func_0208cbbc_270
func_0208cbbc_26c:
    str r7, [r4], #4
func_0208cbbc_270:
    b func_0208cbbc_58
func_0208cbbc_274:
    add r2, sl, r8
    cmp r2, r7
    blt func_0208cbbc_284
    b func_0208cbbc_288
func_0208cbbc_284:
    str r2, [r4], #4
func_0208cbbc_288:
    blt func_0208cbbc_290
    b func_0208cbbc_294
func_0208cbbc_290:
    str r7, [r4], #4
func_0208cbbc_294:
    sub r2, sl, r8
    cmp r6, r2
    blt func_0208cbbc_2a4
    b func_0208cbbc_2a8
func_0208cbbc_2a4:
    str r6, [r4], #4
func_0208cbbc_2a8:
    blt func_0208cbbc_2b0
    b func_0208cbbc_2b4
func_0208cbbc_2b0:
    str r2, [r4], #4
func_0208cbbc_2b4:
    b func_0208cbbc_58
func_0208cbbc_2b8:
    add sp, sp, #4
    sub r4, r4, #4
    cmp r4, sp
    beq func_0208cbbc_2cc
    b func_0208cbbc_2d0
func_0208cbbc_2cc:
    ldr r0, [sp]
func_0208cbbc_2d0:
    beq func_0208cbbc_2d8
    b func_0208cbbc_2dc
func_0208cbbc_2d8:
    add r0, r0, #4
func_0208cbbc_2dc:
    beq func_0208cbbc_2e4
    b func_0208cbbc_2e8
func_0208cbbc_2e4:
    add sp, sp, r0
func_0208cbbc_2e8:
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx lr
    .size func_0208cbbc, . - func_0208cbbc
