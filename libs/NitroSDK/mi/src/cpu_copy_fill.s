    .text
    .arm


// Copies 36 bytes (9 words) from r0 to r1.
    .global MI_Copy36B
    .type MI_Copy36B, @function
MI_Copy36B:
    // words 0 to 2
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 3 to 5
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 6 to 8
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    bx lr
    .size MI_Copy36B, . - MI_Copy36B

// Copies 48 bytes (12 words) from r0 to r1.
    .global MI_Copy48B
    .type MI_Copy48B, @function
MI_Copy48B:
    // words 0 to 2
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 3 to 5
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 6 to 8
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    // words 9 to 11
    ldmia r0!, {r2, r3, ip}
    stmia r1!, {r2, r3, ip}
    bx lr
    .size MI_Copy48B, . - MI_Copy48B
