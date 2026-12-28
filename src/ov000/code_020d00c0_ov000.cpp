#include "ov000/code_020d00c0_ov000.h"
#include "ov000/code_020d0ba4.h"

extern u8 CheckListedConsoleStub[];
extern u8 CheckUnlistedConsoleStub[];
extern u8 CheckRomDifferStub[];
extern u8 CheckRomMatchStub[];
extern u8 GetListedConsoleValue[];
extern u8 GetUnlistedConsoleValue[];
extern u8 GetRomDifferValue[];
extern u8 GetRomMatchValue[];
extern u8 GetRunNeverValue[];
extern u8 GetRunAlwaysValue[];

const u8 gUnusedProtectionBytes[24] = {
    0x17, 0xfe, 0xdf, 0xe8, 0xde, 0xf0, 0x3d, 0xe4, 0x5c, 0x33, 0xe8, 0x2a,
    0x26, 0x98, 0xc0, 0x0a, 0xdc, 0x38, 0xa8, 0xe7, 0xfc, 0xa6, 0x91, 0xe8,
};

s32 RunIfRomReadsDifferBody(s32 callback, s32 argument) {
    s32 *entry;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &GetRomDifferValue[0x1600] + 0x320;
    table[1] = (s32) &CheckRomDifferStub[0x1600] + 0x320;
    entry = table;
    do {
        sum += ((s32(*)(void))(*entry - 0x1920))();
    } while (*++entry != 0);
    if (sum % 0xf1 != 0) {
        sum = ((s32(*)(s32)) callback)(argument);
    }
    return sum;
}

s32 RunIfRomReadsMatchBody(s32 callback, s32 argument) {
    s32 *entry;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &GetRomMatchValue[0x1600] + 0x320;
    table[1] = (s32) &CheckRomMatchStub[0x1600] + 0x320;
    entry = table;
    do {
        sum += ((s32(*)(void))(*entry - 0x1920))();
    } while (*++entry != 0);
    if (sum % 0xfb == 0) {
        sum = ((s32(*)(s32)) callback)(argument);
    }
    return sum;
}

s32 RunIfListedConsoleBody(s32 callback, s32 argument) {
    s32 *entry;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &GetListedConsoleValue[0x1600] + 0x320;
    table[1] = (s32) &CheckListedConsoleStub[0x1600] + 0x320;
    entry = table;
    do {
        sum += ((s32(*)(void))(*entry - 0x1920))();
    } while (*++entry != 0);
    if (sum % 0xf1 != 0) {
        sum = ((s32(*)(s32)) callback)(argument);
    }
    return sum;
}

s32 RunUnlessListedConsoleBody(s32 callback, s32 argument) {
    s32 *entry;
    u32 sum;
    s32 table[32];

    table[2] = 0;
    sum = 0x30eb87;
    table[0] = (s32) &GetUnlistedConsoleValue[0x1600] + 0x320;
    table[1] = (s32) &CheckUnlistedConsoleStub[0x1600] + 0x320;
    entry = table;
    do {
        sum += ((s32(*)(void))(*entry - 0x1920))();
    } while (*++entry != 0);
    if (sum % 0xfb == 0) {
        sum = ((s32(*)(s32)) callback)(argument);
    }
    return sum;
}

s32 RunNeverBody(s32 callback, s32 argument) {
    s32 *entry;
    u32 sum;
    s32 table[32];

    sum = 0x30eb87;
    table[0] = (s32) &GetRunNeverValue[0x1600] + 0x320;
    table[1] = 0;
    entry = table;
    do {
        sum += ((s32(*)(void))(*entry - 0x1920))();
    } while (*++entry != 0);
    if (sum % 0xf1 != 0) {
        sum = ((s32(*)(s32)) callback)(argument);
    }
    return sum;
}

s32 RunAlwaysBody(s32 callback, s32 argument) {
    s32 *entry;
    u32 sum;
    s32 table[32];

    sum = 0x30eb87;
    table[0] = (s32) &GetRunAlwaysValue[0x1600] + 0x320;
    table[1] = 0;
    entry = table;
    do {
        sum += ((s32(*)(void))(*entry - 0x1920))();
    } while (*++entry != 0);
    if (sum % 0xfb == 0) {
        sum = ((s32(*)(s32)) callback)(argument);
    }
    return sum;
}

// clang-format off
// Finds its own table, takes the address in its last word and goes there.
asm void RunIfRomReadsDiffer(void) {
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
    dcd RunIfRomReadsDifferBody + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void RunIfRomReadsMatch(void) {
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
    dcd RunIfRomReadsMatchBody + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void RunIfListedConsole(void) {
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
    dcd RunIfListedConsoleBody + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void RunUnlessListedConsole(void) {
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
    dcd RunUnlessListedConsoleBody + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void RunNever(void) {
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
    dcd RunNeverBody + 0x1600
    dcd DSProt_BSS + 0x1680
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Finds its own table, takes the address in its last word and goes there.
asm void RunAlways(void) {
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
    dcd RunAlwaysBody + 0x1600
    dcd DSProt_BSS + 0x1680
    dcd 0
    dcd CallEncryptedFunction + 0x1600
}

// Passes the table behind it on.
asm void DecryptRunStubs(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne DecryptFunctions
    dcd RunIfRomReadsDiffer + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd RunIfRomReadsMatch + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd RunIfListedConsole + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd RunUnlessListedConsole + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd RunNever + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd RunAlways + 0x1600
    dcd DSProt_BSS + 0x1624
    dcd 0
    dcd 0
    dcd gUnusedProtectionBytes + 0x1600
} // clang-format on

u8 DSProt_BSS[0x20] __attribute__((aligned(32)));

// Run when the overlay is loaded, before anything calls into it.
#pragma define_section LOAD_FUNCTION ".ctor" abs32 RW
#pragma section LOAD_FUNCTION begin
void (*DecryptRunStubsOnLoad)(void) = DecryptRunStubs;
#pragma section LOAD_FUNCTION end
