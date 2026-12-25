    .text
    .extern OSi_GetAndDisplayContext
    .extern sExceptionState
    .arm

// Entry for processor exceptions (abort or undefined instruction). A non-zero first word of sExceptionState is called
// first and returns here. Then r0-r3, the entry sp and lr are pushed on a small stack growing down from the base of
// main memory, r0 gets the entry sp's low bit and sp moves to that stack. In modes 0x17 and 0x1b (abort, undefined)
// OSi_GetAndDisplayContext runs. Afterwards the code loops forever; the restore of the registers after the loops is
// never reached.
    .global OSi_ExceptionHandler
    .type OSi_ExceptionHandler, @function
OSi_ExceptionHandler:
    ldr ip, OSi_ExceptionHandler_state
    ldr ip, [ip]
    cmp ip, #0
    bne OSi_ExceptionHandler_set_return
    b OSi_ExceptionHandler_return_set
OSi_ExceptionHandler_set_return:
    mov lr, pc
OSi_ExceptionHandler_return_set:
    bne OSi_ExceptionHandler_call_state
    b OSi_ExceptionHandler_build_stack
OSi_ExceptionHandler_call_state:
    bx ip
OSi_ExceptionHandler_build_stack:
    ldr ip, OSi_ExceptionHandler_main_memory
    stmdb ip!, {r0, r1, r2, r3, sp, lr}
    and r0, sp, #1
    mov sp, ip
    mrs r1, cpsr
    and r1, r1, #0x1f
    // abort mode
    teq r1, #0x17
    bne OSi_ExceptionHandler_check_undefined
    bl OSi_GetAndDisplayContext
    b OSi_ExceptionHandler_captured
OSi_ExceptionHandler_check_undefined:
    // undefined-instruction mode
    teq r1, #0x1b
    bne OSi_ExceptionHandler_captured
    bl OSi_GetAndDisplayContext
OSi_ExceptionHandler_captured:
    ldr ip, OSi_ExceptionHandler_state
    ldr ip, [ip]
    cmp ip, #0
OSi_ExceptionHandler_halt:
    // first word zero: halt here
    beq OSi_ExceptionHandler_halt
OSi_ExceptionHandler_loop_forever:
    mov r0, r0
    // non-zero: loop forever as well
    b OSi_ExceptionHandler_loop_forever
    // unreachable: both paths above loop forever
    ldmfd sp!, {r0, r1, r2, r3, ip, lr}
    mov sp, ip
    bx lr
OSi_ExceptionHandler_state:
    .word sExceptionState
OSi_ExceptionHandler_main_memory:
    .word 0x02000000
    .size OSi_ExceptionHandler, . - OSi_ExceptionHandler
