#include "ov000/code_020d00c0_ov000.h"
#include "ov000/code_020d0ba4.h"
#include "ov000/code_020d165c.h"

static inline u32 RotateLeft(u32 value, u32 shift) {
    return (value << shift) | (value >> (0x20 - shift));
}

// clang-format off
// Writes a range of the data cache back and drops it from both caches.
asm s32 FlushCodeRange(s32 start, s32 size) {
    add r1, r1, r0
    mov r12, #0
    bic r0, r0, #0x1f
L_line:
    mcr p15, 0, r0, c7, c5, 1
    mcr p15, 0, r12, c7, c10, 4
    mcr p15, 0, r0, c7, c14, 1
    add r0, r0, #0x20
    cmp r0, r1
    blt L_line
    bx lr
}// clang-format on

s32 GetInstructionKind(u32 instruction) {
    s32 topByte;

    topByte = (instruction >> 0x18) & 0xff;
    if ((topByte & 0xe) == 0xa) {
        if ((topByte & 0xf0) == 0xf0) {
            return INSTRUCTION_KIND_BLX;
        }
        return (topByte & 1) != 0 ? INSTRUCTION_KIND_BL : INSTRUCTION_KIND_B;
    }
    return INSTRUCTION_KIND_OTHER;
}

void DecryptFunctions(struct EncryptedFunctionEntry *entry) {
    u32 *header;
    s32 size;
    u32 *end;
    u32 *word;
    u32 key;

    header = (u32 *) entry - 3;
    header[0] = header[1] = header[2] = 0;
    do {
        word = (u32 *) (entry->mEncodedStart - 0x1600);
        size = entry->mEncodedSize - (u32) DSProt_BSS - 0x1600;
        end = (u32 *) ((u8 *) word + (size & ~3));
        key = 0xf0618c46;
        for (word = (u32 *) (entry->mEncodedStart - 0x1600); word < end; word++) {
            switch (GetInstructionKind(*word)) {
                case INSTRUCTION_KIND_BLX:
                case INSTRUCTION_KIND_B: {
                    u32 decoded = (*word & 0xff000000) ^ 0x1000000 | (*word & -0xff000001) + 0xfffffa7e & -0xff000001;
                    *word = decoded;
                    key = (key ^ (decoded >> 0x18)) & -0xff000001;
                    break;
                }
                case INSTRUCTION_KIND_BL:
                    *word ^= 0x1000000;
                default: {
                    u32 plain = *word ^ key;
                    *word = plain;
                    key = (key ^ plain ^ (plain >> 8)) & -0xff000001;
                    break;
                }
            }
        }
        FlushCodeRange(entry->mEncodedStart - 0x1600, size);
        entry->mEncodedSize = 0;
        entry->mEncodedStart = 0;
        entry++;
    } while (entry->mEncodedStart != 0);
}

s32 DecryptFunction(u32 keyWord, s32 function, u32 sizeWord) {
    u32 seed;
    u32 size;
    u32 key[4];

    seed = keyWord - ((u32) DSProt_BSS + 0x1600);
    size = sizeWord;
    size -= (u32) DSProt_BSS + 0x1600;
    key[0] = seed ^ size;
    key[1] = size ^ RotateLeft(seed, 8);
    key[2] = size ^ RotateLeft(seed, 0x10);
    key[3] = size ^ RotateLeft(seed, 0x18);
    DecryptWithKey((u8 *) key, (u8 *) (function - 0x1600), (u8 *) (function - 0x1600), size);
    FlushCodeRange(function - 0x1600, size);
    return function - 0x1600;
}

s32 EncryptFunction(u32 keyWord, s32 function, u32 sizeWord) {
    u32 key[4];

    keyWord -= (u32) &DSProt_BSS + 0x1600;
    keyWord += (u32) function >> 20;
    sizeWord -= (u32) &DSProt_BSS + 0x1600;
    key[0] = keyWord ^ sizeWord;
    key[1] = sizeWord ^ RotateLeft(keyWord, 8);
    key[2] = sizeWord ^ RotateLeft(keyWord, 0x10);
    key[3] = sizeWord ^ RotateLeft(keyWord, 0x18);
    EncryptWithKey((u8 *) key, (u8 *) (function - 0x1600), (u8 *) (function - 0x1600), sizeWord);
    FlushCodeRange(function - 0x1600, sizeWord);
    return keyWord + ((u32) &DSProt_BSS + 0x1600);
}

// clang-format off
// Decrypts the function of the table at r12, calls it with the same arguments and encrypts it again.
asm void CallEncryptedFunction(void) {
    stmdb sp!, {r0, r1, r2, r3}
    str r10, [r12, #0x10]
    mov r10, r12
    str lr, [r10]
    ldmib r10, {r0, r1, r2}
    bl DecryptFunction
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3}
    blx r12
    stmdb sp!, {r4}
    mov r4, r0
    ldmib r10, {r0, r1, r2}
    bl EncryptFunction
    str r0, [r10, #0x4]
    mov r0, r4
    ldmia sp!, {r4}
    ldr lr, [r10]
    str sp, [r10]
    ldr r10, [r10, #0x10]
    bx lr
}

// Passes the table behind it on.
asm void DecryptCallRoutines(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne DecryptFunctions
    dcd EncryptFunction + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd DecryptFunction + 0x1600
    dcd DSProt_BSS + 0x1684
    dcd CallEncryptedFunction + 0x1600
    dcd DSProt_BSS + 0x1650
    dcd 0
    dcd 0
}
// clang-format on

// Run when the overlay is loaded, before anything calls into it.
#pragma define_section LOAD_FUNCTION ".ctor" abs32 RW
#pragma section LOAD_FUNCTION begin
void (*DecryptCallRoutinesOnLoad)(void) = DecryptCallRoutines;
#pragma section LOAD_FUNCTION end
