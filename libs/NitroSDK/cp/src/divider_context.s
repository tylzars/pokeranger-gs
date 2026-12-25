    .text
    .arm

// Saves the divider and square-root unit registers to context; the control registers are kept to their mode bits.
    .global CP_SaveContext
    .type CP_SaveContext, @function
CP_SaveContext:
    ldr r1, CP_SaveContext_div_numer
    stmfd sp!, {r4}
    // numerator and denominator
    ldmia r1, {r2, r3, r4, ip}
    stmia r0!, {r2, r3, r4, ip}
    // divider control (0x04000280)
    ldrh ip, [r1, #-0x10]
    // 0x040002b8
    add r1, r1, #0x28
    // square-root parameter
    ldmia r1, {r2, r3}
    stmia r0!, {r2, r3}
    and ip, ip, #3
    // square-root control (0x040002b0)
    ldrh r2, [r1, #-8]
    strh ip, [r0, #0]
    and r2, r2, #1
    strh r2, [r0, #2]
    ldmfd sp!, {r4}
    bx lr
CP_SaveContext_div_numer:
    .word 0x04000290
    .size CP_SaveContext, . - CP_SaveContext

// Writes a context saved by CP_SaveContext back to the divider and square-root unit.
    .global CPi_RestoreContext
    .type CPi_RestoreContext, @function
CPi_RestoreContext:
    stmfd sp!, {r4}
    ldr r1, CPi_RestoreContext_div_numer
    // numerator and denominator
    ldmia r0, {r2, r3, r4, ip}
    stmia r1, {r2, r3, r4, ip}
    ldrh r2, [r0, #0x18]
    ldrh r3, [r0, #0x1a]
    // divider control (0x04000280)
    strh r2, [r1, #-0x10]
    // square-root control (0x040002b0)
    strh r3, [r1, #0x20]
    add r0, r0, #0x10
    // 0x040002b8
    add r1, r1, #0x28
    // square-root parameter
    ldmia r0, {r2, r3}
    stmia r1, {r2, r3}
    ldmfd sp!, {r4}
    bx lr
CPi_RestoreContext_div_numer:
    .word 0x04000290
    .size CPi_RestoreContext, . - CPi_RestoreContext
