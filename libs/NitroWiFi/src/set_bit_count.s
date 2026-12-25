    .text
    .arm

// Number of set bits in r0, result in r0.
    .global func_ov004_022ab17c
    .type func_ov004_022ab17c, @function
func_ov004_022ab17c:
    // r1 = the bits left, r0 = the count
    mov r1, r0
    mov r0, #0
    mov r3, #1
func_ov004_022ab17c_next_bit:
    // r2 = index of the highest set bit; below 0 when none is left
    clz r2, r1
    rsbs r2, r2, #31
    bcc func_ov004_022ab17c_done
    b func_ov004_022ab17c_clear_bit
func_ov004_022ab17c_done:
    bx lr
func_ov004_022ab17c_clear_bit:
    // clear that bit and count it
    bic r1, r1, r3, lsl r2
    add r0, r0, #1
    b func_ov004_022ab17c_next_bit
    .size func_ov004_022ab17c, . - func_ov004_022ab17c
