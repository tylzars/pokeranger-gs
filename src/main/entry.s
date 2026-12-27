    .text
    .extern BuildInfo
    .extern MIi_UncompressBackward
    .extern SDK_AUTOLOAD_DTCM_START
    .extern __call_static_initializers
    .extern do_autoload
    .extern OS_IrqHandler
    .extern INITi_CpuClear32
    .extern NitroStartUp
    .extern NopStartup
    .extern init_cp15
    .extern main
    .arm

// Program entry: interrupts off, CP15 setup, the mode stacks, memory clears, decompression and autoload, the
//   bss clear, the interrupt handler address, then main.
    .global Entry
    .type Entry, @function
Entry:
    // 0x04000208 (interrupt master enable) = 0x04000000, bit 0 clear: interrupts off
    mov ip, #67108864
    str ip, [ip, #520]
Entry_wait_for_line_0:
    // wait until the scanline counter (0x04000006) reads 0
    ldrh r0, [ip, #6]
    cmp r0, #0
    bne Entry_wait_for_line_0
    // protection unit, caches and TCMs
    bl init_cp15
    // supervisor mode (0x13): sp = data TCM base + 0x3fc0
    mov r0, #19
    msr cpsr_c, r0
    ldr r0, Entry_dtcm_base
    add r0, r0, #16320
    mov sp, r0
    // IRQ mode (0x12): sp from data TCM base + 0x3f80, 4 bytes lower
    mov r0, #18
    msr cpsr_c, r0
    ldr r0, Entry_dtcm_base
    add r0, r0, #16320
    sub r0, r0, #64
    sub sp, r0, #4
    // one word lower when bit 2 of it is clear
    tst sp, #4
    beq Entry_lower_irq_stack
    b Entry_irq_stack_set
Entry_lower_irq_stack:
    sub sp, sp, #4
Entry_irq_stack_set:
    // r1 = bottom of the IRQ stack, 0x800 bytes below its top
    ldr r1, Entry_irq_stack_size
    sub r1, r0, r1
    // system mode (0x1f): sp starts 4 bytes under the IRQ stack
    mov r0, #31
    msr cpsr_fsxc, r0
    sub sp, r1, #4
    // clear the 16 KB of data TCM
    mov r0, #0
    ldr r1, Entry_dtcm_base
    mov r2, #16384
    bl INITi_CpuClear32
    // clear 0x400 bytes at 0x05000000 (palette memory)
    mov r0, #0
    ldr r1, Entry_palette
    mov r2, #1024
    bl INITi_CpuClear32
    // fill 0x400 bytes at 0x07000000 (object attribute memory) with 0x200
    mov r0, #512
    ldr r1, Entry_oam
    mov r2, #1024
    bl INITi_CpuClear32
    // decompress backwards from the end address in word 5 of the start-up parameters
    ldr r1, Entry_parameters
    ldr r0, [r1, #20]
    bl MIi_UncompressBackward
    // copy the autoload blocks into place
    bl do_autoload
    // clear the bss: words 3 and 4 of the start-up parameters are its start and end
    ldr r0, Entry_parameters
    ldr r1, [r0, #12]
    ldr r2, [r0, #16]
    mov r3, r1
    mov r0, #0
Entry_clear_bss:
    cmp r1, r2
    bcc Entry_clear_word
    b Entry_word_cleared
Entry_clear_word:
    str r0, [r1], #4
Entry_word_cleared:
    bcc Entry_clear_bss
    // from the 32-byte line holding the bss start to its end
    bic r1, r3, #31
Entry_flush_line:
    // drain the write buffer, invalidate the instruction cache line, clean and invalidate the data
    // cache line
    mcr p15, 0, r0, c7, c10, 4
    mcr p15, 0, r1, c7, c5, 1
    mcr p15, 0, r1, c7, c14, 1
    add r1, r1, #32
    cmp r1, r2
    blt Entry_flush_line
    // clear one word near the end of main memory
    ldr r1, Entry_cleared_word
    str r0, [r1]
    // data TCM base + 0x3ffc = address of the interrupt handler
    ldr r1, Entry_dtcm_base
    add r1, r1, #16320
    add r1, r1, #60
    ldr r0, Entry_irq_handler
    str r0, [r1]
    // three start-up calls
    bl NopStartup
    bl NitroStartUp
    bl __call_static_initializers
    // r1 = main, lr = the return-address word
    ldr r1, Entry_main
    ldr lr, Entry_return_address
    // one word lower when bit 2 of sp is set, then jump to main
    tst sp, #4
    bne Entry_lower_stack
    b Entry_jump
Entry_lower_stack:
    sub sp, sp, #4
Entry_jump:
    bx r1
Entry_dtcm_base:
    .word SDK_AUTOLOAD_DTCM_START
Entry_irq_stack_size:
    .word 0x00000800
Entry_palette:
    .word 0x05000000
Entry_oam:
    .word 0x07000000
Entry_parameters:
    .word BuildInfo
Entry_cleared_word:
    .word 0x027fff9c
Entry_irq_handler:
    .word OS_IrqHandler
Entry_main:
    .word main
Entry_return_address:
    .word 0xffff0000
    .size Entry, . - Entry
