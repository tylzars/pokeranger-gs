    .text
    .arm

// Allocates a lock id from the two free-bit words in shared memory (the first covers ids 0x40-0x5f, the second
// 0x60-0x7f). Takes the highest set bit of the first word, or else of the second; the id is the base plus the
// leading-zero count, and that bit is cleared. Returns -3 when both words are empty.
    .global OS_GetLockID
    .type OS_GetLockID, @function
OS_GetLockID:
    // first word: a set bit gives base 0x40
    ldr r3, OS_GetLockID_free_bits
    ldr r1, [r3, #0]
    clz r2, r1
    cmp r2, #0x20
    bne OS_GetLockID_first_base
    b OS_GetLockID_first_checked
OS_GetLockID_first_base:
    mov r0, #0x40
OS_GetLockID_first_checked:
    bne OS_GetLockID_take_bit
    // second word: a set bit gives base 0x60, none returns -3
    add r3, r3, #4
    ldr r1, [r3, #0]
    clz r2, r1
    cmp r2, #0x20
    ldr r0, OS_GetLockID_minus_3
    beq OS_GetLockID_none_free
    b OS_GetLockID_second_base
OS_GetLockID_none_free:
    bx lr
OS_GetLockID_second_base:
    mov r0, #0x60
    // id = base + leading zeros; clear that bit
OS_GetLockID_take_bit:
    add r0, r0, r2
    mov r1, #0x80000000
    mov r1, r1, lsr r2
    ldr r2, [r3, #0]
    bic r2, r2, r1
    str r2, [r3, #0]
    bx lr
OS_GetLockID_free_bits:
    .word 0x027fffb0
OS_GetLockID_minus_3:
    .word 0xfffffffd
    .size OS_GetLockID, . - OS_GetLockID
