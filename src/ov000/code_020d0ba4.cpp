#include "ov000/code_020d00c0_ov000.h"
#include "ov000/code_020d0ba4.h"
#include "ov000/code_020d165c.h"

static inline u32 RotateLeft(u32 a0, u32 a1) {
    return (a0 << a1) | (a0 >> (0x20 - a1));
}

// clang-format off
// Writes a range of the data cache back and drops it from both caches.
asm s32 func_ov000_020d0ba4(s32 a0, s32 a1) {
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

s32 func_ov000_020d0bcc(u32 a0) {
    s32 v1;

    v1 = (a0 >> 0x18) & 0xff;
    if ((v1 & 0xe) == 0xa) {
        if ((v1 & 0xf0) == 0xf0) {
            return 1;
        }
        return (v1 & 1) != 0 ? 2 : 3;
    }
    return 0;
}

void func_ov000_020d0c08(struct UnkU32x2 *a0) {
    u32 *v2;
    s32 v3;
    u32 *v5;
    u32 *v4;
    u32 v6;

    v2 = (u32 *) a0 - 3;
    v2[0] = v2[1] = v2[2] = 0;
    do {
        v4 = (u32 *) (a0->mUnk_00 - 0x1600);
        v3 = a0->mUnk_04 - (u32) DSProt_BSS - 0x1600;
        v5 = (u32 *) ((u8 *) v4 + (v3 & ~3));
        v6 = 0xf0618c46;
        for (v4 = (u32 *) (a0->mUnk_00 - 0x1600); v4 < v5; v4++) {
            switch (func_ov000_020d0bcc(*v4)) {
                case 1:
                case 3: {
                    u32 v9 = (*v4 & 0xff000000) ^ 0x1000000 | (*v4 & -0xff000001) + 0xfffffa7e & -0xff000001;
                    *v4 = v9;
                    v6 = (v6 ^ (v9 >> 0x18)) & -0xff000001;
                    break;
                }
                case 2:
                    *v4 ^= 0x1000000;
                default: {
                    u32 v10 = *v4 ^ v6;
                    *v4 = v10;
                    v6 = (v6 ^ v10 ^ (v10 >> 8)) & -0xff000001;
                    break;
                }
            }
        }
        func_ov000_020d0ba4(a0->mUnk_00 - 0x1600, v3);
        a0->mUnk_04 = 0;
        a0->mUnk_00 = 0;
        a0++;
    } while (a0->mUnk_00 != 0);
}

s32 func_ov000_020d0d08(u32 a0, s32 a1, u32 a2) {
    u32 v1;
    u32 v2;
    struct UnkS32x4 b0;

    v1 = a0 - ((u32) DSProt_BSS + 0x1600);
    v2 = a2;
    v2 -= (u32) DSProt_BSS + 0x1600;
    b0.mUnk_00 = v1 ^ v2;
    b0.mUnk_04 = v2 ^ RotateLeft(v1, 8);
    b0.mUnk_08 = v2 ^ RotateLeft(v1, 0x10);
    b0.mUnk_0c = v2 ^ RotateLeft(v1, 0x18);
    func_ov000_020d1a70((u8 *) &b0, (u8 *) (a1 - 0x1600), (u8 *) (a1 - 0x1600), v2);
    func_ov000_020d0ba4(a1 - 0x1600, v2);
    return a1 - 0x1600;
}

s32 func_ov000_020d0d90(u32 a0, s32 a1, u32 a2) {
    struct UnkS32x4 b0;

    a0 -= (u32) &DSProt_BSS + 0x1600;
    a0 += (u32) a1 >> 20;
    a2 -= (u32) &DSProt_BSS + 0x1600;
    b0.mUnk_00 = a0 ^ a2;
    b0.mUnk_04 = a2 ^ RotateLeft(a0, 8);
    b0.mUnk_08 = a2 ^ RotateLeft(a0, 0x10);
    b0.mUnk_0c = a2 ^ RotateLeft(a0, 0x18);
    func_ov000_020d1a18((u8 *) &b0, (u8 *) (a1 - 0x1600), (u8 *) (a1 - 0x1600), a2);
    func_ov000_020d0ba4(a1 - 0x1600, a2);
    return a0 + ((u32) &DSProt_BSS + 0x1600);
}

// clang-format off
// Decrypts the function of the table at r12, calls it with the same arguments and encrypts it again.
asm void func_ov000_020d0e20(void) {
    stmdb sp!, {r0, r1, r2, r3}
    str r10, [r12, #0x10]
    mov r10, r12
    str lr, [r10]
    ldmib r10, {r0, r1, r2}
    bl func_ov000_020d0d08
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3}
    blx r12
    stmdb sp!, {r4}
    mov r4, r0
    ldmib r10, {r0, r1, r2}
    bl func_ov000_020d0d90
    str r0, [r10, #0x4]
    mov r0, r4
    ldmia sp!, {r4}
    ldr lr, [r10]
    str sp, [r10]
    ldr r10, [r10, #0x10]
    bx lr
}

// Passes the table behind it on.
asm void func_ov000_020d0e70(void) {
    orr r0, pc, #0
    adds r0, r0, #4
    bne func_ov000_020d0c08
    dcd func_ov000_020d0d90 + 0x1600
    dcd DSProt_BSS + 0x168c
    dcd func_ov000_020d0d08 + 0x1600
    dcd DSProt_BSS + 0x1684
    dcd func_ov000_020d0e20 + 0x1600
    dcd DSProt_BSS + 0x1650
    dcd 0
    dcd 0
}
// clang-format on
