#include "ov000/code_020d00c0_ov000.h"
#include "ov000/code_020d0610_ov000.h"
#include "ov000/code_020d0ba4.h"

extern u8 func_ov000_020d0ffc[];
extern u8 func_ov000_020d1038[];
extern u8 func_ov000_020d1500[];
extern u8 func_ov000_020d153c[];

s32 func_ov000_020d0610(void) {
    u8 *p = (u8 *) ((u32) &func_ov000_020d0ffc[0x1600] - 0x2c00);

    if (p[0x1600] != 0xf) {
        return 0xbd3b;
    }
    if (p[0x1601] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x1602] != 0x8f) {
        return 0xbd3b;
    }
    if (p[0x1603] != 0xe1) {
        return 0xbd3b;
    }
    if (p[0x1604] != 0xc) {
        return 0xbd3b;
    }
    if (p[0x1605] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x1606] != 0x1c) {
        return 0xbd3b;
    }
    if (p[0x1607] != 0xe0) {
        return 0xbd3b;
    }
    if (p[0x1608] != 0) {
        return 0xbd3b;
    }
    if (p[0x1609] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x160a] != 0xa0) {
        return 0xbd3b;
    }
    if (p[0x160b] != 3) {
        return 0xbd3b;
    }
    if (p[0x160c] != 0x1c) {
        return 0xbd3b;
    }
    if (p[0x160d] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x160e] != 0x8c) {
        return 0xbd3b;
    }
    return p[0x160f] != 0x12 ? 0xbd3b : 0xb5b1;
}

s32 func_ov000_020d072c(void) {
    u8 *p = (u8 *) ((u32) &func_ov000_020d1038[0x1600] - 0x2c00);

    if (p[0x1600] != 0xf) {
        return 0xb5b1;
    }
    if (p[0x1601] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x1602] != 0x8f) {
        return 0xb5b1;
    }
    if (p[0x1603] != 0xe1) {
        return 0xb5b1;
    }
    if (p[0x1604] != 0xc) {
        return 0xb5b1;
    }
    if (p[0x1605] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x1606] != 0x1c) {
        return 0xb5b1;
    }
    if (p[0x1607] != 0xe0) {
        return 0xb5b1;
    }
    if (p[0x1608] != 0) {
        return 0xb5b1;
    }
    if (p[0x1609] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x160a] != 0xa0) {
        return 0xb5b1;
    }
    if (p[0x160b] != 3) {
        return 0xb5b1;
    }
    if (p[0x160c] != 0x1c) {
        return 0xb5b1;
    }
    if (p[0x160d] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x160e] != 0x8c) {
        return 0xb5b1;
    }
    return p[0x160f] != 0x12 ? 0xb5b1 : 0xbd3b;
}

s32 func_ov000_020d0848(void) {
    u8 *p = (u8 *) ((u32) &func_ov000_020d1500[0x1600] - 0x2c00);

    if (p[0x1600] != 0xf) {
        return 0xbd3b;
    }
    if (p[0x1601] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x1602] != 0x8f) {
        return 0xbd3b;
    }
    if (p[0x1603] != 0xe1) {
        return 0xbd3b;
    }
    if (p[0x1604] != 0xc) {
        return 0xbd3b;
    }
    if (p[0x1605] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x1606] != 0x1c) {
        return 0xbd3b;
    }
    if (p[0x1607] != 0xe0) {
        return 0xbd3b;
    }
    if (p[0x1608] != 0) {
        return 0xbd3b;
    }
    if (p[0x1609] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x160a] != 0xa0) {
        return 0xbd3b;
    }
    if (p[0x160b] != 3) {
        return 0xbd3b;
    }
    if (p[0x160c] != 0x1c) {
        return 0xbd3b;
    }
    if (p[0x160d] != 0xc0) {
        return 0xbd3b;
    }
    if (p[0x160e] != 0x8c) {
        return 0xbd3b;
    }
    return p[0x160f] != 0x12 ? 0xbd3b : 0xb5b1;
}

s32 func_ov000_020d0964(void) {
    u8 *p = (u8 *) ((u32) &func_ov000_020d153c[0x1600] - 0x2c00);

    if (p[0x1600] != 0xf) {
        return 0xb5b1;
    }
    if (p[0x1601] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x1602] != 0x8f) {
        return 0xb5b1;
    }
    if (p[0x1603] != 0xe1) {
        return 0xb5b1;
    }
    if (p[0x1604] != 0xc) {
        return 0xb5b1;
    }
    if (p[0x1605] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x1606] != 0x1c) {
        return 0xb5b1;
    }
    if (p[0x1607] != 0xe0) {
        return 0xb5b1;
    }
    if (p[0x1608] != 0) {
        return 0xb5b1;
    }
    if (p[0x1609] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x160a] != 0xa0) {
        return 0xb5b1;
    }
    if (p[0x160b] != 3) {
        return 0xb5b1;
    }
    if (p[0x160c] != 0x1c) {
        return 0xb5b1;
    }
    if (p[0x160d] != 0xc0) {
        return 0xb5b1;
    }
    if (p[0x160e] != 0x8c) {
        return 0xb5b1;
    }
    return p[0x160f] != 0x12 ? 0xb5b1 : 0xbd3b;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d0a80(void) {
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
    dcd DSProt_BSS + 0xaf8e
    dcd func_ov000_020d0610 + 0x1600
    dcd DSProt_BSS + 0x1710
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d0abc(void) {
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
    dcd DSProt_BSS + 0xaf8e
    dcd func_ov000_020d072c + 0x1600
    dcd DSProt_BSS + 0x1710
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d0af8(void) {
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
    dcd DSProt_BSS + 0xaf8e
    dcd func_ov000_020d0848 + 0x1600
    dcd DSProt_BSS + 0x1710
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void func_ov000_020d0b34(void) {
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
    dcd DSProt_BSS + 0xaf8e
    dcd func_ov000_020d0964 + 0x1600
    dcd DSProt_BSS + 0x1710
    dcd 0
    dcd func_ov000_020d0e20 + 0x1600
}

// Passes the table behind it on.
asm void func_ov000_020d0b70(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne func_ov000_020d0c08
    dcd func_ov000_020d0a80 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d0abc + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d0af8 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd func_ov000_020d0b34 + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd 0
    dcd 0
}
// clang-format on
