    .text
    .arm

// Releases the lock ID in r0 (0x40 to 0x7f) by setting its bit in the two words of free lock IDs in the system work.
    .global OS_ReleaseLockID
    .type OS_ReleaseLockID, @function
OS_ReleaseLockID:
    // r3 = the first word of free lock IDs
    ldr r3, func_02076e84_flag_words
    // IDs from 0x60 up are in the second word
    cmp r0, #96
    bpl func_02076e84_second_word
    b func_02076e84_word_chosen
func_02076e84_second_word:
    add r3, r3, #4
func_02076e84_word_chosen:
    // make r0 the bit number: ID - 0x60 in the second word, ID - 0x40 in the first
    bpl func_02076e84_high_id
    b func_02076e84_high_done
func_02076e84_high_id:
    sub r0, r0, #96
func_02076e84_high_done:
    bmi func_02076e84_low_id
    b func_02076e84_set_bit
func_02076e84_low_id:
    sub r0, r0, #64
func_02076e84_set_bit:
    // set the bit, counted from the top of the word
    mov r1, #-2147483648
    mov r1, r1, lsr r0
    ldr r2, [r3]
    orr r2, r2, r1
    str r2, [r3]
    bx lr
func_02076e84_flag_words:
    .word 0x027fffb0
    .size OS_ReleaseLockID, . - OS_ReleaseLockID
