    .text
    .arm

// Fills memory with one word: r0 the word, r1 the address, r2 the size in bytes.
    .global INITi_CpuClear32
    .type INITi_CpuClear32, @function
INITi_CpuClear32:
    add ip, r1, r2
INITi_CpuClear32_loop:
    cmp r1, ip
    blt INITi_CpuClear32_store
    b INITi_CpuClear32_next
INITi_CpuClear32_store:
    stmia r1!, {r0}
INITi_CpuClear32_next:
    blt INITi_CpuClear32_loop
    bx lr
    .size INITi_CpuClear32, . - INITi_CpuClear32
