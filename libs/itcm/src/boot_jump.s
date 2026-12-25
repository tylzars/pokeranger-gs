    .text
    .arm
    .extern SDK_AUTOLOAD_DTCM_START
    .extern func_01ff8418

// Turns interrupts off, waits on the register at boot_sync_reg, clears the work memory blocks, then loads r0 to sl
// from the cleared memory and jumps to the address read through boot_header.
    .global func_01ff834c
    .type func_01ff834c, @function
func_01ff834c:
    // write the register base address to IME: bit 0 is 0, interrupts off
    mov ip, #67108864
    str ip, [ip, #520]
    // clear the word at 0x3ffc of the data memory
    ldr r1, boot_dtcm
    add r1, r1, #16320
    add r1, r1, #60
    mov r0, #0
    str r0, [r1]
    // wait until the low 4 bits read are 1, then write 0x100
    ldr r1, boot_sync_reg
boot_wait_for_1:
    ldrh r0, [r1]
    and r0, r0, #15
    cmp r0, #1
    bne boot_wait_for_1
    mov r0, #256
    strh r0, [r1]
    // clear 0x80 bytes at the first block, keeping one word of it
    mov r0, #0
    ldr r3, boot_kept_word
    ldr r4, [r3]
    ldr r1, boot_block_a
    mov r2, #128
    bl func_01ff8418
    str r4, [r3]
    // clear the second block: 0x18 bytes, a halfword, 0x64 bytes
    ldr r1, boot_block_b
    mov r2, #24
    bl func_01ff8418
    ldr r1, boot_block_b_half
    strh r0, [r1]
    ldr r1, boot_block_b_rest
    mov r2, #100
    bl func_01ff8418
    // wait until the low 4 bits read are no longer 1, then write 0
    ldr r1, boot_sync_reg
boot_wait_while_1:
    ldrh r0, [r1]
    and r0, r0, #15
    cmp r0, #1
    beq boot_wait_while_1
    mov r0, #0
    strh r0, [r1]
    // ip = lr = the address to jump to
    ldr r3, boot_header
    ldr ip, [r3, #36]
    mov lr, ip
    // clear r0 to fp and jump
    ldr fp, boot_block_b
    ldmia fp, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, sl}
    mov fp, #0
    bx ip
boot_dtcm:
    .word SDK_AUTOLOAD_DTCM_START
boot_sync_reg:
    .word 0x04000180
boot_kept_word:
    .word 0x027ffd9c
boot_block_a:
    .word 0x027ffd80
boot_block_b:
    .word 0x027fff80
boot_block_b_half:
    .word 0x027fff98
boot_block_b_rest:
    .word 0x027fff9c
boot_header:
    .word 0x027ffe00
    .size func_01ff834c, . - func_01ff834c
