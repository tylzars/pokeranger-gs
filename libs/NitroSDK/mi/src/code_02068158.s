    .text
    .arm


// Unpacks Huffman coded data from r0 to r1, writing a word at a time.
    .global func_0207a0a8
    .type func_0207a0a8, @function
func_0207a0a8:
    stmfd sp!, {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #4
    // r2 = the tree size byte after the header word, r7 = the root node
    add r2, r0, #4
    add r7, r2, #1
    // r4 = bits per value, from the low 4 bits of the header
    ldrb sl, [r0]
    and r4, sl, #15
    // r3 = the output word, lr = values in it
    mov r3, #0
    mov lr, #0
    // [sp] = values per output word: 8 of 4 bits or 4 of 8 bits
    and sl, r4, #7
    add fp, sl, #4
    str fp, [sp]
    // ip = the unpacked size, from the upper 24 bits of the header
    ldr sl, [r0]
    mov ip, sl, lsr #8
    // r0 = the bit stream, behind the tree
    ldrb sl, [r2]
    add sl, sl, #1
    add r0, r2, sl, lsl #1
    // r2 = the current node
    mov r2, r7
func_0207a0a8_next_word:
    // done when no bytes are left
    cmp ip, #0
    ble func_0207a0a8_done
    // r5 = the next 32 bits, r8 = bits left
    mov r8, #32
    ldr r5, [r0], #4
func_0207a0a8_next_bit:
    subs r8, r8, #1
    blt func_0207a0a8_next_word
    // r9 = the next bit: which child to take
    mov sl, #1
    and r9, sl, r5, lsr #31
    // r6 bit 7 = the end flag of that child
    ldrb r6, [r2]
    mov r6, r6, lsl r9
    // r2 = the child: the node's even address, plus (offset + 1) * 2, plus the bit
    mov sl, r2, lsr #1
    mov sl, sl, lsl #1
    ldrb fp, [r2]
    and fp, fp, #63
    add fp, fp, #1
    add sl, sl, fp, lsl #1
    add r2, sl, r9
    // not a leaf: go on with the next bit
    tst r6, #128
    beq func_0207a0a8_bit_done
    // leaf: shift its value into the top of the output word and go back to the root
    mov r3, r3, lsr r4
    ldrb sl, [r2]
    rsb fp, r4, #32
    orr r3, r3, sl, lsl fp
    mov r2, r7
    // count the value; when the word is full store it, take 4 off the size and start a new one
    add lr, lr, #1
    ldr fp, [sp]
    cmp lr, fp
    beq func_0207a0a8_store_word
    b func_0207a0a8_test_count_size
func_0207a0a8_store_word:
    str r3, [r1], #4
func_0207a0a8_test_count_size:
    beq func_0207a0a8_count_size
    b func_0207a0a8_test_reset
func_0207a0a8_count_size:
    sub ip, ip, #4
func_0207a0a8_test_reset:
    beq func_0207a0a8_reset_count
    b func_0207a0a8_bit_done
func_0207a0a8_reset_count:
    mov lr, #0
func_0207a0a8_bit_done:
    // while bytes are left, move the next bit to the top
    cmp ip, #0
    bgt func_0207a0a8_shift_bits
    b func_0207a0a8_test_left
func_0207a0a8_shift_bits:
    mov r5, r5, lsl #1
func_0207a0a8_test_left:
    bgt func_0207a0a8_next_bit
    b func_0207a0a8_next_word
func_0207a0a8_done:
    add sp, sp, #4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    bx lr
    .size func_0207a0a8, . - func_0207a0a8

// Unpacks run length coded data from r0 to r1, writing one byte at a time.
    .global func_0207a1a0
    .type func_0207a1a0, @function
func_0207a1a0:
    stmfd sp!, {r4, r5, r7}
    // r7 = the unpacked size, from the upper 24 bits of the header word
    ldmia r0!, {r3}
    mov r7, r3, lsr #8
func_0207a1a0_next_block:
    // done when no bytes are left
    cmp r7, #0
    ble func_0207a1a0_done
    // r4 = the flag byte, r2 = its lower 7 bits
    ldrb r4, [r0], #1
    ands r2, r4, #127
    // a set top bit is a run
    tst r4, #128
    bne func_0207a1a0_run
    // plain block of r2 + 1 bytes
    add r2, r2, #1
    sub r7, r7, r2
func_0207a1a0_copy:
    ldrb r3, [r0], #1
    swpb r3, r3, [r1]
    add r1, r1, #1
    subs r2, r2, #1
    bgt func_0207a1a0_copy
    b func_0207a1a0_next_block
func_0207a1a0_run:
    // run of r2 + 3 copies of the next byte
    add r2, r2, #3
    sub r7, r7, r2
    ldrb r5, [r0], #1
func_0207a1a0_fill:
    swpb r4, r5, [r1]
    add r1, r1, #1
    subs r2, r2, #1
    bgt func_0207a1a0_fill
    b func_0207a1a0_next_block
func_0207a1a0_done:
    ldmfd sp!, {r4, r5, r7}
    bx lr
    .size func_0207a1a0, . - func_0207a1a0
