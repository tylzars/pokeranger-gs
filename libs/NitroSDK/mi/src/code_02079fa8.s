    .text
    .arm

// Unpacks LZ77 data (types 0x10 and 0x11) from r0 to r1. r2 = bytes left, lr = flag bits, r7 = the long form.
    .global MI_UncompressLZ8
    .type MI_UncompressLZ8, @function
MI_UncompressLZ8:
    stmfd sp!, {r4, r5, r6, r7, lr}
    ldr r5, [r0], #4
    mov r2, r5, lsr #8
    mov r7, #0
    tst r5, #0xf
    bne func_02079fa8_long_form
    b func_02079fa8_next_flags
func_02079fa8_long_form:
    mov r7, #1
func_02079fa8_next_flags:
    cmp r2, #0
    ble func_02079fa8_done
    ldrb lr, [r0], #1
    mov r4, #8
func_02079fa8_next_token:
    subs r4, r4, #1
    blt func_02079fa8_next_flags
    tst lr, #0x80
    bne func_02079fa8_copy_token
    ldrb r6, [r0], #1
    swpb r6, r6, [r1]
    add r1, r1, #1
    sub r2, r2, #1
    b func_02079fa8_check_end
func_02079fa8_copy_token:
    ldrb r5, [r0]
    cmp r7, #0
    beq func_02079fa8_short_base
    b func_02079fa8_check_form
func_02079fa8_short_base:
    mov r6, #3
func_02079fa8_check_form:
    beq func_02079fa8_read_offset
    tst r5, #0xe0
    bne func_02079fa8_middle_base
    b func_02079fa8_check_middle
func_02079fa8_middle_base:
    mov r6, #1
func_02079fa8_check_middle:
    bne func_02079fa8_read_offset
    add r0, r0, #1
    and r6, r5, #0xf
    mov r6, r6, lsl #4
    tst r5, #16
    beq func_02079fa8_add_base
    mov r6, r6, lsl #8
    ldrb r5, [r0], #1
    add r6, r6, r5, lsl #4
    add r6, r6, #0x100
func_02079fa8_add_base:
    add r6, r6, #0x11
    ldrb r5, [r0]
func_02079fa8_read_offset:
    add r3, r6, r5, asr #4
    add r0, r0, #1
    and r5, r5, #0xf
    mov ip, r5, lsl #8
    ldrb r6, [r0], #1
    orr r5, r6, ip
    add ip, r5, #1
    sub r2, r2, r3
func_02079fa8_copy:
    ldrb r5, [r1, -ip]
    swpb r5, r5, [r1]
    add r1, r1, #1
    subs r3, r3, #1
    bgt func_02079fa8_copy
func_02079fa8_check_end:
    cmp r2, #0
    bgt func_02079fa8_shift_flags
    b func_02079fa8_token_done
func_02079fa8_shift_flags:
    mov lr, lr, lsl #1
func_02079fa8_token_done:
    bgt func_02079fa8_next_token
    b func_02079fa8_next_flags
func_02079fa8_done:
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
    .size MI_UncompressLZ8, . - MI_UncompressLZ8
