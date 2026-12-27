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
            return 1;
        }
        return (topByte & 1) != 0 ? 2 : 3;
    }
    return 0;
}

void DecryptFunctions(struct UnkU32x2 *entry) {
    u32 *header;
    s32 size;
    u32 *end;
    u32 *word;
    u32 key;

    header = (u32 *) entry - 3;
    header[0] = header[1] = header[2] = 0;
    do {
        word = (u32 *) (entry->mUnk_00 - 0x1600);
        size = entry->mUnk_04 - (u32) DSProt_BSS - 0x1600;
        end = (u32 *) ((u8 *) word + (size & ~3));
        key = 0xf0618c46;
        for (word = (u32 *) (entry->mUnk_00 - 0x1600); word < end; word++) {
            switch (GetInstructionKind(*word)) {
                case 1:
                case 3: {
                    u32 decoded = (*word & 0xff000000) ^ 0x1000000 | (*word & -0xff000001) + 0xfffffa7e & -0xff000001;
                    *word = decoded;
                    key = (key ^ (decoded >> 0x18)) & -0xff000001;
                    break;
                }
                case 2:
                    *word ^= 0x1000000;
                default: {
                    u32 plain = *word ^ key;
                    *word = plain;
                    key = (key ^ plain ^ (plain >> 8)) & -0xff000001;
                    break;
                }
            }
        }
        FlushCodeRange(entry->mUnk_00 - 0x1600, size);
        entry->mUnk_04 = 0;
        entry->mUnk_00 = 0;
        entry++;
    } while (entry->mUnk_00 != 0);
}

s32 DecryptFunction(u32 keyWord, s32 function, u32 sizeWord) {
    u32 seed;
    u32 size;
    struct UnkS32x4 key;

    seed = keyWord - ((u32) DSProt_BSS + 0x1600);
    size = sizeWord;
    size -= (u32) DSProt_BSS + 0x1600;
    key.mUnk_00 = seed ^ size;
    key.mUnk_04 = size ^ RotateLeft(seed, 8);
    key.mUnk_08 = size ^ RotateLeft(seed, 0x10);
    key.mUnk_0c = size ^ RotateLeft(seed, 0x18);
    DecryptWithKey((u8 *) &key, (u8 *) (function - 0x1600), (u8 *) (function - 0x1600), size);
    FlushCodeRange(function - 0x1600, size);
    return function - 0x1600;
}

s32 EncryptFunction(u32 keyWord, s32 function, u32 sizeWord) {
    struct UnkS32x4 key;

    keyWord -= (u32) &DSProt_BSS + 0x1600;
    keyWord += (u32) function >> 20;
    sizeWord -= (u32) &DSProt_BSS + 0x1600;
    key.mUnk_00 = keyWord ^ sizeWord;
    key.mUnk_04 = sizeWord ^ RotateLeft(keyWord, 8);
    key.mUnk_08 = sizeWord ^ RotateLeft(keyWord, 0x10);
    key.mUnk_0c = sizeWord ^ RotateLeft(keyWord, 0x18);
    EncryptWithKey((u8 *) &key, (u8 *) (function - 0x1600), (u8 *) (function - 0x1600), sizeWord);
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
