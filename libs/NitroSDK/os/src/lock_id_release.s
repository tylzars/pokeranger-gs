    .text
    .arm

// Releases the lock ID in r0 (0x40 to 0x7f) by setting its bit in the two words of free lock IDs in the system work.
    .global OS_ReleaseLockID
    .type OS_ReleaseLockID, @function
OS_ReleaseLockID:
    // r3 = the first word of free lock IDs
    ldr r3, releaseFlagWords
    // IDs from 0x60 up are in the second word
    cmp r0, #96
    bpl releaseSecondWord
    b releaseWordChosen
releaseSecondWord:
    add r3, r3, #4
releaseWordChosen:
    // make r0 the bit number: ID - 0x60 in the second word, ID - 0x40 in the first
    bpl releaseHighId
    b releaseHighDone
releaseHighId:
    sub r0, r0, #96
releaseHighDone:
    bmi releaseLowId
    b releaseSetBit
releaseLowId:
    sub r0, r0, #64
releaseSetBit:
    // set the bit, counted from the top of the word
    mov r1, #-2147483648
    mov r1, r1, lsr r0
    ldr r2, [r3]
    orr r2, r2, r1
    str r2, [r3]
    bx lr
releaseFlagWords:
    .word 0x027fffb0
    .size OS_ReleaseLockID, . - OS_ReleaseLockID
