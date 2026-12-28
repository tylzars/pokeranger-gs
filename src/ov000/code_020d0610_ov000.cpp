#include "ov000/code_020d00c0_ov000.h"
#include "ov000/code_020d0610_ov000.h"
#include "ov000/code_020d0ba4.h"

extern u8 GetListedConsoleValue[];
extern u8 GetUnlistedConsoleValue[];
extern u8 GetRomDifferValue[];
extern u8 GetRomMatchValue[];

s32 CheckListedConsoleStubBody(void) {
    u8 *code = (u8 *) ((u32) &GetListedConsoleValue[0x1600] - 0x2c00);

    if (code[0x1600] != 0xf) {
        return 0xbd3b;
    }
    if (code[0x1601] != 0xc0) {
        return 0xbd3b;
    }
    if (code[0x1602] != 0x8f) {
        return 0xbd3b;
    }
    if (code[0x1603] != 0xe1) {
        return 0xbd3b;
    }
    if (code[0x1604] != 0xc) {
        return 0xbd3b;
    }
    if (code[0x1605] != 0xc0) {
        return 0xbd3b;
    }
    if (code[0x1606] != 0x1c) {
        return 0xbd3b;
    }
    if (code[0x1607] != 0xe0) {
        return 0xbd3b;
    }
    if (code[0x1608] != 0) {
        return 0xbd3b;
    }
    if (code[0x1609] != 0xc0) {
        return 0xbd3b;
    }
    if (code[0x160a] != 0xa0) {
        return 0xbd3b;
    }
    if (code[0x160b] != 3) {
        return 0xbd3b;
    }
    if (code[0x160c] != 0x1c) {
        return 0xbd3b;
    }
    if (code[0x160d] != 0xc0) {
        return 0xbd3b;
    }
    if (code[0x160e] != 0x8c) {
        return 0xbd3b;
    }
    return code[0x160f] != 0x12 ? 0xbd3b : 0xb5b1;
}

s32 CheckUnlistedConsoleStubBody(void) {
    u8 *code = (u8 *) ((u32) &GetUnlistedConsoleValue[0x1600] - 0x2c00);

    if (code[0x1600] != 0xf) {
        return 0xb5b1;
    }
    if (code[0x1601] != 0xc0) {
        return 0xb5b1;
    }
    if (code[0x1602] != 0x8f) {
        return 0xb5b1;
    }
    if (code[0x1603] != 0xe1) {
        return 0xb5b1;
    }
    if (code[0x1604] != 0xc) {
        return 0xb5b1;
    }
    if (code[0x1605] != 0xc0) {
        return 0xb5b1;
    }
    if (code[0x1606] != 0x1c) {
        return 0xb5b1;
    }
    if (code[0x1607] != 0xe0) {
        return 0xb5b1;
    }
    if (code[0x1608] != 0) {
        return 0xb5b1;
    }
    if (code[0x1609] != 0xc0) {
        return 0xb5b1;
    }
    if (code[0x160a] != 0xa0) {
        return 0xb5b1;
    }
    if (code[0x160b] != 3) {
        return 0xb5b1;
    }
    if (code[0x160c] != 0x1c) {
        return 0xb5b1;
    }
    if (code[0x160d] != 0xc0) {
        return 0xb5b1;
    }
    if (code[0x160e] != 0x8c) {
        return 0xb5b1;
    }
    return code[0x160f] != 0x12 ? 0xb5b1 : 0xbd3b;
}

s32 CheckRomDifferStubBody(void) {
    u8 *code = (u8 *) ((u32) &GetRomDifferValue[0x1600] - 0x2c00);

    if (code[0x1600] != 0xf) {
        return 0xbd3b;
    }
    if (code[0x1601] != 0xc0) {
        return 0xbd3b;
    }
    if (code[0x1602] != 0x8f) {
        return 0xbd3b;
    }
    if (code[0x1603] != 0xe1) {
        return 0xbd3b;
    }
    if (code[0x1604] != 0xc) {
        return 0xbd3b;
    }
    if (code[0x1605] != 0xc0) {
        return 0xbd3b;
    }
    if (code[0x1606] != 0x1c) {
        return 0xbd3b;
    }
    if (code[0x1607] != 0xe0) {
        return 0xbd3b;
    }
    if (code[0x1608] != 0) {
        return 0xbd3b;
    }
    if (code[0x1609] != 0xc0) {
        return 0xbd3b;
    }
    if (code[0x160a] != 0xa0) {
        return 0xbd3b;
    }
    if (code[0x160b] != 3) {
        return 0xbd3b;
    }
    if (code[0x160c] != 0x1c) {
        return 0xbd3b;
    }
    if (code[0x160d] != 0xc0) {
        return 0xbd3b;
    }
    if (code[0x160e] != 0x8c) {
        return 0xbd3b;
    }
    return code[0x160f] != 0x12 ? 0xbd3b : 0xb5b1;
}

s32 CheckRomMatchStubBody(void) {
    u8 *code = (u8 *) ((u32) &GetRomMatchValue[0x1600] - 0x2c00);

    if (code[0x1600] != 0xf) {
        return 0xb5b1;
    }
    if (code[0x1601] != 0xc0) {
        return 0xb5b1;
    }
    if (code[0x1602] != 0x8f) {
        return 0xb5b1;
    }
    if (code[0x1603] != 0xe1) {
        return 0xb5b1;
    }
    if (code[0x1604] != 0xc) {
        return 0xb5b1;
    }
    if (code[0x1605] != 0xc0) {
        return 0xb5b1;
    }
    if (code[0x1606] != 0x1c) {
        return 0xb5b1;
    }
    if (code[0x1607] != 0xe0) {
        return 0xb5b1;
    }
    if (code[0x1608] != 0) {
        return 0xb5b1;
    }
    if (code[0x1609] != 0xc0) {
        return 0xb5b1;
    }
    if (code[0x160a] != 0xa0) {
        return 0xb5b1;
    }
    if (code[0x160b] != 3) {
        return 0xb5b1;
    }
    if (code[0x160c] != 0x1c) {
        return 0xb5b1;
    }
    if (code[0x160d] != 0xc0) {
        return 0xb5b1;
    }
    if (code[0x160e] != 0x8c) {
        return 0xb5b1;
    }
    return code[0x160f] != 0x12 ? 0xb5b1 : 0xbd3b;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void CheckListedConsoleStub(void) {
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
    dcd CheckListedConsoleStubBody + 0x1600
    dcd DSProt_BSS + 0x1710
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void CheckUnlistedConsoleStub(void) {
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
    dcd CheckUnlistedConsoleStubBody + 0x1600
    dcd DSProt_BSS + 0x1710
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void CheckRomDifferStub(void) {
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
    dcd CheckRomDifferStubBody + 0x1600
    dcd DSProt_BSS + 0x1710
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void CheckRomMatchStub(void) {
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
    dcd CheckRomMatchStubBody + 0x1600
    dcd DSProt_BSS + 0x1710
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Passes the table behind it on.
asm void DecryptStubCheckers(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne DecryptFunctions
    dcd CheckListedConsoleStub + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd CheckUnlistedConsoleStub + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd CheckRomDifferStub + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd CheckRomMatchStub + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd 0
    dcd 0
}
// clang-format on

// Run when the overlay is loaded, before anything calls into it.
#pragma define_section LOAD_FUNCTION ".ctor" abs32 RW
#pragma section LOAD_FUNCTION begin
void (*DecryptStubCheckersOnLoad)(void) = DecryptStubCheckers;
#pragma section LOAD_FUNCTION end
