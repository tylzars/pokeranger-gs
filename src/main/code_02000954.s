    .text
    .arm

// Fills memory with one word: r0 the word, r1 the address, r2 the size in bytes.
    .global func_02000954
    .type func_02000954, @function
func_02000954:
    add ip, r1, r2
func_02000954_loop:
    cmp r1, ip
    blt func_02000954_store
    b func_02000954_next
func_02000954_store:
    stmia r1!, {r0}
func_02000954_next:
    blt func_02000954_loop
    bx lr
    .size func_02000954, . - func_02000954
