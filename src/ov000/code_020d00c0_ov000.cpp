#include "ov000/code_020d00c0_ov000.h"
#include "ov000/code_020d0ba4.h"

extern u8 func_ov000_020d0a80[];
extern u8 func_ov000_020d0abc[];
extern u8 func_ov000_020d0af8[];
extern u8 func_ov000_020d0b34[];
extern u8 func_ov000_020d0ffc[];
extern u8 func_ov000_020d1038[];
extern u8 func_ov000_020d1500[];
extern u8 func_ov000_020d153c[];
extern u8 func_ov000_020d1590[];
extern u8 func_ov000_020d15cc[];

const u8 data_ov000_020d1b14[24] = {
    0x17, 0xfe, 0xdf, 0xe8, 0xde, 0xf0, 0x3d, 0xe4, 0x5c, 0x33, 0xe8, 0x2a,
    0x26, 0x98, 0xc0, 0x0a, 0xdc, 0x38, 0xa8, 0xe7, 0xfc, 0xa6, 0x91, 0xe8,
};

s32 func_ov000_020d00c0(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d1500[0x1600] + 0x320;
    table[1] = (s32) &func_ov000_020d0af8[0x1600] + 0x320;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xf1 != 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

s32 func_ov000_020d0160(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d153c[0x1600] + 0x320;
    table[1] = (s32) &func_ov000_020d0b34[0x1600] + 0x320;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xfb == 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

s32 func_ov000_020d0200(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d0ffc[0x1600] + 0x320;
    table[1] = (s32) &func_ov000_020d0a80[0x1600] + 0x320;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xf1 != 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

s32 func_ov000_020d02a0(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d1038[0x1600] + 0x320;
    table[1] = (s32) &func_ov000_020d0abc[0x1600] + 0x320;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xfb == 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

s32 func_ov000_020d0340(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d1590[0x1600] + 0x320;
    table[1] = 0;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xf1 != 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

s32 func_ov000_020d03d0(s32 a0, s32 a1) {
    s32 *p;
    u32 sum;
    s32 table[32];

    sum = 0x30eb87;
    table[0] = (s32) &func_ov000_020d15cc[0x1600] + 0x320;
    table[1] = 0;
    p = table;
    do {
        sum += ((s32(*)(void))(*p - 0x1920))();
    } while (*++p != 0);
    if (sum % 0xfb == 0) {
        sum = ((s32(*)(s32)) a0)(a1);
    }
    return sum;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d0460(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xaa6f
    dcd func_ov000_020d00c0 + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d049c(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xaa6f
    dcd func_ov000_020d0160 + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d04d8(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xaa6f
    dcd func_ov000_020d0200 + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d0514(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xaa6f
    dcd func_ov000_020d02a0 + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d0550(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xaa6f
    dcd func_ov000_020d0340 + 0x1600
    dcd DSProt_BSS + 0x1680
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d058c(void) {
    orr r12, pc, pc
    ands r12, r12, r12
    moveq r12, #0
    addne r12, r12, #0x1c
    ldr r12, [r12, #0x14]
    sub r12, r12, #0x1600
    stmdb sp!, {r12}
    orr r12, pc, pc
    ldmia sp!, {pc}
    dcd DSProt_BSS + 0x1
    dcd DSProt_BSS + 0xaa6f
    dcd func_ov000_020d03d0 + 0x1600
    dcd DSProt_BSS + 0x1680
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Passes the table behind it on.
asm void func_ov000_020d05c8(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne func_ov000_020d0c08
    dcd func_ov000_020d0460 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d049c + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d04d8 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d0514 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d0550 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d058c + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd 0
    dcd 0
    dcd data_ov000_020d1b14 + 0x1600
} // clang-format on

u8 DSProt_BSS[0x20] __attribute__((aligned(32)));
