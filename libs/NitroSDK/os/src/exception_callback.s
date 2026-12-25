    .text
    .extern OS_DisableProtectionUnit
    .extern OS_EnableProtectionUnit
    .extern OSi_ExContext
    .extern data_020c67e8
    .extern data_020c67ec
    .extern sExceptionState
    .arm

// If the third word of sExceptionState is non-zero, calls that function in system mode with interrupts masked on the
// caller's stack: pushes system mode's own sp and the caller's status register there, turns the protection unit on and
// calls it with r0 = OSi_ExContext and r1 = the second word. After it returns, turns the protection unit off, restores
// system mode's sp and the caller's status register and returns.
    .global OSi_DisplayExContext
    .type OSi_DisplayExContext, @function
OSi_DisplayExContext:
    // third word zero: return
    stmfd sp!, {r3, lr}
    ldr r0, OSi_DisplayExContext_state
    ldr r0, [r0, #8]
    cmp r0, #0
    ldmeqfd sp!, {r3, pc}
    // system mode with IRQ masked, still on the caller's stack; push system mode's sp and the caller's status register
    mrs r2, cpsr
    mov r0, sp
    ldr r1, OSi_DisplayExContext_system_mode
    msr cpsr_fsxc, r1
    mov r1, sp
    mov sp, r0
    stmfd sp!, {r1, r2}
    bl OS_EnableProtectionUnit
    // call the function, returning to the label after it
    ldr r0, OSi_DisplayExContext_context
    ldr r1, OSi_DisplayExContext_argument
    ldr r1, [r1, #0]
    ldr ip, OSi_DisplayExContext_callback
    ldr ip, [ip, #0]
    ldr lr, OSi_DisplayExContext_return_address
    bx ip
OSi_DisplayExContext_callback_returned:
    // restore system mode's sp and the caller's status register
    bl OS_DisableProtectionUnit
    ldmfd sp!, {r1, r2}
    mov sp, r1
    msr cpsr_fsxc, r2
    ldmfd sp!, {r3, pc}
OSi_DisplayExContext_state:
    .word sExceptionState
OSi_DisplayExContext_system_mode:
    .word 0x0000009f
OSi_DisplayExContext_context:
    .word OSi_ExContext
OSi_DisplayExContext_argument:
    .word data_020c67e8
OSi_DisplayExContext_callback:
    .word data_020c67ec
OSi_DisplayExContext_return_address:
    .word OSi_DisplayExContext_callback_returned
    .size OSi_DisplayExContext, . - OSi_DisplayExContext
