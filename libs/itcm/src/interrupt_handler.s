    .text
    .extern SDK_AUTOLOAD_DTCM_START
    .extern OSi_IrqThreadQueue
    .extern OSi_ThreadInfo
    .extern CP_SaveContext
    .extern CPi_RestoreContext
    .arm

// Interrupt dispatcher. Returns at once if the master enable (0x04000208) is zero or no enabled request is pending
// (enable 0x04000210 AND request 0x04000214). Otherwise picks the lowest-numbered pending bit (clearing the highest set
// bit until one remains, by leading-zero count), acknowledges it by writing that bit alone to the request register, and
// jumps to the handler at that index of the word table at SDK_AUTOLOAD_DTCM_START. lr is preset to
// OS_IrqHandler_ThreadSwitch, so the handler returns into the thread-switch code, which pops the lr pushed here.
    .global OS_IrqHandler
    .type OS_IrqHandler, @function
OS_IrqHandler:
    stmfd sp!, {lr}
    mov ip, #0x4000000
    add ip, ip, #0x210
    // master enable
    ldr r1, [ip, #-8]
    cmp r1, #0
    beq OS_IrqHandler_disabled
    b OS_IrqHandler_enabled
OS_IrqHandler_disabled:
    ldmfd sp!, {pc}
OS_IrqHandler_enabled:
    // r1 = enable, r2 = request
    ldmia ip, {r1, r2}
    // pending and enabled
    ands r1, r1, r2
    beq OS_IrqHandler_none_pending
    b OS_IrqHandler_pending
OS_IrqHandler_none_pending:
    ldmfd sp!, {pc}
OS_IrqHandler_pending:
    mov r3, #0x80000000
OS_IrqHandler_find_lowest_bit:
    // highest set bit
    clz r0, r1
    // clear it in the working copy
    bics r1, r1, r3, lsr r0
    // loop to the lowest set bit
    bne OS_IrqHandler_find_lowest_bit
    mov r1, r3, lsr r0
    // acknowledge that request bit
    str r1, [ip, #4]
    rsbs r0, r0, #31
    ldr r1, OS_IrqHandler_table
    // handler address from the table
    ldr r0, [r1, r0, lsl #2]
    ldr lr, OS_IrqHandler_return_address
    bx r0
OS_IrqHandler_table:
    .word SDK_AUTOLOAD_DTCM_START
OS_IrqHandler_return_address:
    .word OS_IrqHandler_ThreadSwitch
    .size OS_IrqHandler, . - OS_IrqHandler

// Runs after an interrupt handler returns.
// If the word at OSi_IrqThreadQueue is non-zero, walks a chain of records from it: for each it stores 1 at +0x64 and
// zeroes +0x78, +0x7c and +0x80 (the old +0x80 is the next link). Then it zeroes both words of the queue and sets the
// halfword flag at OSi_ThreadInfo to 1.
// If that flag is zero it returns, popping the lr pushed by OS_IrqHandler. Otherwise it clears the flag, enters
// interrupt mode with all interrupts masked (0xd2) and finds the first thread in the list (head word at OSi_ThreadInfo
// + 8, linked through +0x68) whose halfword at +0x64 is 1. If there is none, or it is the current thread
// (OSi_ThreadInfo + 4), it sets the status register's control byte to 0x92 and returns.
// Otherwise it calls the function at OSi_ThreadInfo + 0xc if non-zero (r0 = current thread, r1 = new one), makes the
// new thread current, and saves into the old thread's record: the saved status register (+0), the interrupted r0-r3 and
// ip from the interrupt stack frame, r4-r11 and the user-bank sp and lr (+4..+0x3c), the interrupt lr (+0x40), the
// supervisor sp (+0x44) and, through CP_SaveContext, the divider and square-root registers (+0x48).
// It then restores the same for the new thread (CPi_RestoreContext), writes r0-r3, ip and the resume address (+0x40)
// over the interrupt stack frame, and returns through the word popped from the stack.
    .global OS_IrqHandler_ThreadSwitch
    .type OS_IrqHandler_ThreadSwitch, @function
OS_IrqHandler_ThreadSwitch:
    // walk the chain from the queue, then clear both words and set the flag
    ldr ip, OS_IrqHandler_ThreadSwitch_queue
    mov r3, #0
    ldr ip, [ip]
    mov r2, #1
    cmp ip, #0
    beq OS_IrqHandler_ThreadSwitch_check_flag
OS_IrqHandler_ThreadSwitch_wake_next:
    str r2, [ip, #0x64]
    str r3, [ip, #0x78]
    str r3, [ip, #0x7c]
    ldr r0, [ip, #0x80]
    str r3, [ip, #0x80]
    mov ip, r0
    cmp ip, #0
    bne OS_IrqHandler_ThreadSwitch_wake_next
    ldr ip, OS_IrqHandler_ThreadSwitch_queue
    str r3, [ip]
    str r3, [ip, #4]
    ldr ip, OS_IrqHandler_ThreadSwitch_thread_info
    mov r1, #1
    strh r1, [ip]
    // flag clear: return
OS_IrqHandler_ThreadSwitch_check_flag:
    ldr ip, OS_IrqHandler_ThreadSwitch_thread_info
    ldrh r1, [ip]
    cmp r1, #0
    beq OS_IrqHandler_ThreadSwitch_no_switch
    b OS_IrqHandler_ThreadSwitch_switch
OS_IrqHandler_ThreadSwitch_no_switch:
    ldr pc, [sp], #4
    // clear the flag
OS_IrqHandler_ThreadSwitch_switch:
    mov r1, #0
    strh r1, [ip]
    // interrupt mode, all interrupts masked
    mov r3, #0xd2
    msr cpsr_c, r3
    // r1 = first thread whose +0x64 halfword is 1; each step sits behind a branch pair
    add r2, ip, #8
    ldr r1, [r2]
OS_IrqHandler_ThreadSwitch_scan:
    cmp r1, #0
    bne OS_IrqHandler_ThreadSwitch_load_state
    b OS_IrqHandler_ThreadSwitch_state_loaded
OS_IrqHandler_ThreadSwitch_load_state:
    ldrh r0, [r1, #0x64]
OS_IrqHandler_ThreadSwitch_state_loaded:
    bne OS_IrqHandler_ThreadSwitch_compare_state
    b OS_IrqHandler_ThreadSwitch_state_compared
OS_IrqHandler_ThreadSwitch_compare_state:
    cmp r0, #1
OS_IrqHandler_ThreadSwitch_state_compared:
    bne OS_IrqHandler_ThreadSwitch_next_thread
    b OS_IrqHandler_ThreadSwitch_thread_checked
OS_IrqHandler_ThreadSwitch_next_thread:
    ldr r1, [r1, #0x68]
OS_IrqHandler_ThreadSwitch_thread_checked:
    bne OS_IrqHandler_ThreadSwitch_scan
    cmp r1, #0
    bne OS_IrqHandler_ThreadSwitch_found
    // none, or the current thread: interrupt mode with only its own bit masked, return
OS_IrqHandler_ThreadSwitch_return:
    mov r3, #0x92
    msr cpsr_c, r3
    ldr pc, [sp], #4
OS_IrqHandler_ThreadSwitch_found:
    ldr r0, [ip, #4]
    cmp r1, r0
    beq OS_IrqHandler_ThreadSwitch_return
    // call the switch function if set
    ldr r3, [ip, #0xc]
    cmp r3, #0
    beq OS_IrqHandler_ThreadSwitch_save_old
    stmfd sp!, {r0, r1, ip}
    mov lr, pc
    bx r3
    ldmfd sp!, {r0, r1, ip}
    // new thread current; save the status register, then the divider and square-root registers, into the old record
OS_IrqHandler_ThreadSwitch_save_old:
    str r1, [ip, #4]
    mrs r2, spsr
    str r2, [r0, #0]!
    stmfd sp!, {r0, r1}
    add r0, r0, #0
    add r0, r0, #0x48
    ldr r1, OS_IrqHandler_ThreadSwitch_save_context
    blx r1
    ldmfd sp!, {r0, r1}
    // interrupted r0-r3 and ip, r4-fp, user-bank sp and lr, the interrupt lr; then the supervisor sp
    ldmib sp!, {r2, r3}
    stmib r0!, {r2, r3}
    ldmib sp!, {r2, r3, ip, lr}
    stmib r0!, {r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}^
    stmib r0!, {lr}
    // supervisor mode, all interrupts masked
    mov r3, #0xd3
    msr cpsr_c, r3
    stmib r0!, {sp}
    // new thread: divider and square-root registers, supervisor sp
    stmfd sp!, {r1}
    add r0, r1, #0
    add r0, r0, #0x48
    ldr r1, OS_IrqHandler_ThreadSwitch_restore_context
    blx r1
    ldmfd sp!, {r1}
    ldr sp, [r1, #0x44]
    // back in interrupt mode: status register, resume address and user-bank registers from its record
    mov r3, #0xd2
    msr cpsr_c, r3
    ldr r2, [r1, #0]!
    msr spsr_fc, r2
    ldr lr, [r1, #0x40]
    ldmib r1, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl, fp, ip, sp, lr}^
    mov r0, r0
    // r0-r3, ip and the resume address over the interrupt frame; return through the popped word
    stmda sp!, {r0, r1, r2, r3, ip, lr}
    ldmfd sp!, {pc}
OS_IrqHandler_ThreadSwitch_queue:
    .word OSi_IrqThreadQueue
OS_IrqHandler_ThreadSwitch_thread_info:
    .word OSi_ThreadInfo
OS_IrqHandler_ThreadSwitch_save_context:
    .word CP_SaveContext
OS_IrqHandler_ThreadSwitch_restore_context:
    .word CPi_RestoreContext
    .size OS_IrqHandler_ThreadSwitch, . - OS_IrqHandler_ThreadSwitch
