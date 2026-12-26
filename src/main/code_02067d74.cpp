#include "main/code_02067d74.h"
#include "types.h"
#include "code_020680f0.h"

// clang-format off
// Encrypts or decrypts r2 bytes from r1 to r3 with a table of bytes. r7, r6 = the two indices, held in the top byte.
asm void CryptRc4Bytes(void *a0, void *a1, u32 a2, void *a3) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    ldrb r7, [r0]
    ldrb r6, [r0, #1]
    add r0, r0, #4
    mov lr, #0x1000000
    add r7, lr, r7, lsl #24
    mov r6, r6, lsl #24
    ldrb r9, [r0, r7, lsr #24]
    subs r2, r2, #1
    bmi done
next:
    add r6, r6, r9, lsl #24
    subs r2, r2, #1
    ldrb r8, [r0, r6, lsr #24]
    ldrb r5, [r1], #1
    strb r8, [r0, r7, lsr #24]
    strb r9, [r0, r6, lsr #24]
    add r4, r9, r8
    and r4, r4, #0xff
    add r7, r7, lr
    ldrb r4, [r0, r4]
    ldrb r9, [r0, r7, lsr #24]
    eor r5, r5, r4
    strb r5, [r3], #1
    bge next
done:
    sub r7, r7, lr
    mov r7, r7, lsr #24
    mov r6, r6, lsr #24
    strb r7, [r0, #-4]
    strb r6, [r0, #-3]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, pc}
}

// Encrypts or decrypts r2 bytes from r1 to r3 with a table of words whose value is the top byte, eight bytes a round.
asm void Rc4State::Crypt(u8 *a, u32 b, u8 *c) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, lr}
    ldr r7, [r0]
    ldr r6, [r0, #4]
    add r0, r0, #8
    mov lr, #0x1000000
    add r7, r7, lr
    subs r2, r2, #8
    ldr r9, [r0, r7, lsr #22]
    bmi rest
next_eight:
    add r6, r6, r9
    ldr r8, [r0, r6, lsr #22]
    ldrb r5, [r1], #1
    str r8, [r0, r7, lsr #22]
    str r9, [r0, r6, lsr #22]
    add r4, r9, r8
    add r7, r7, lr
    ldr r4, [r0, r4, lsr #22]
    ldr r9, [r0, r7, lsr #22]
    eor r5, r5, r4, lsr #24
    strb r5, [r3], #1
    add r6, r6, r9
    ldr r8, [r0, r6, lsr #22]
    ldrb r5, [r1], #1
    str r8, [r0, r7, lsr #22]
    str r9, [r0, r6, lsr #22]
    add r4, r9, r8
    add r7, r7, lr
    ldr r4, [r0, r4, lsr #22]
    ldr r9, [r0, r7, lsr #22]
    eor r5, r5, r4, lsr #24
    strb r5, [r3], #1
    add r6, r6, r9
    ldr r8, [r0, r6, lsr #22]
    ldrb r5, [r1], #1
    str r8, [r0, r7, lsr #22]
    str r9, [r0, r6, lsr #22]
    add r4, r9, r8
    add r7, r7, lr
    ldr r4, [r0, r4, lsr #22]
    ldr r9, [r0, r7, lsr #22]
    eor r5, r5, r4, lsr #24
    strb r5, [r3], #1
    add r6, r6, r9
    ldr r8, [r0, r6, lsr #22]
    ldrb r5, [r1], #1
    str r8, [r0, r7, lsr #22]
    str r9, [r0, r6, lsr #22]
    add r4, r9, r8
    add r7, r7, lr
    ldr r4, [r0, r4, lsr #22]
    ldr r9, [r0, r7, lsr #22]
    eor r5, r5, r4, lsr #24
    strb r5, [r3], #1
    add r6, r6, r9
    ldr r8, [r0, r6, lsr #22]
    ldrb r5, [r1], #1
    str r8, [r0, r7, lsr #22]
    str r9, [r0, r6, lsr #22]
    add r4, r9, r8
    add r7, r7, lr
    ldr r4, [r0, r4, lsr #22]
    ldr r9, [r0, r7, lsr #22]
    eor r5, r5, r4, lsr #24
    strb r5, [r3], #1
    add r6, r6, r9
    ldr r8, [r0, r6, lsr #22]
    ldrb r5, [r1], #1
    str r8, [r0, r7, lsr #22]
    str r9, [r0, r6, lsr #22]
    add r4, r9, r8
    add r7, r7, lr
    ldr r4, [r0, r4, lsr #22]
    ldr r9, [r0, r7, lsr #22]
    eor r5, r5, r4, lsr #24
    strb r5, [r3], #1
    add r6, r6, r9
    ldr r8, [r0, r6, lsr #22]
    ldrb r5, [r1], #1
    str r8, [r0, r7, lsr #22]
    str r9, [r0, r6, lsr #22]
    add r4, r9, r8
    add r7, r7, lr
    ldr r4, [r0, r4, lsr #22]
    ldr r9, [r0, r7, lsr #22]
    eor r5, r5, r4, lsr #24
    strb r5, [r3], #1
    add r6, r6, r9
    subs r2, r2, #8
    ldr r8, [r0, r6, lsr #22]
    ldrb r5, [r1], #1
    str r8, [r0, r7, lsr #22]
    str r9, [r0, r6, lsr #22]
    add r4, r9, r8
    add r7, r7, lr
    ldr r4, [r0, r4, lsr #22]
    ldr r9, [r0, r7, lsr #22]
    eor r5, r5, r4, lsr #24
    strb r5, [r3], #1
    bpl next_eight
rest:
    adds r2, r2, #8
    ble done
next:
    add r6, r6, r9
    subs r2, r2, #1
    ldr r8, [r0, r6, lsr #22]
    ldrb r5, [r1], #1
    str r8, [r0, r7, lsr #22]
    str r9, [r0, r6, lsr #22]
    add r4, r9, r8
    add r7, r7, lr
    ldr r4, [r0, r4, lsr #22]
    ldr r9, [r0, r7, lsr #22]
    eor r5, r5, r4, lsr #24
    strb r5, [r3], #1
    bgt next
done:
    sub r7, r7, lr
    and r7, r7, #0xff000000
    str r6, [r0, #-4]
    str r7, [r0, #-8]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, pc}
}
// clang-format on

void InitRc4ByteState(struct Rc4ByteState *a0, u8 *a1, u32 a2) {
    s32 i;
    u8 *v2;
    u8 k;
    u8 j;
    u8 v1;

    if (a2 > 0x10) {
        a2 = 0x10;
    }
    i = 0;
    a0->mFirstIndex = i;
    a0->mSecondIndex = i;
    v2 = a0->mTable;
    do {
        v2[i] = i;
        i++;
    } while (i < 0x100);
    j = 0;
    k = 0;
    for (i = 0; i < 0x100; i++) {
        v1 = v2[i];
        j = (j + (v1 + a1[k])) & 0xff;
        k = (k + 1) & 0xff;
        if (k == (u8) a2) {
            k = 0;
        }
        v2[i] = v2[j];
        v2[j] = v1;
    }
}

void Rc4State::Init(const u8 *a1, u32 a2) {
    s32 *v2;
    s32 i;
    s32 k;
    s32 j;
    s32 v1;

    if (a2 > 0x10) {
        a2 = 0x10;
    }
    i = 0;
    mFirstIndex = i;
    mSecondIndex = i;
    v2 = mTable;
    do {
        v2[i] = i;
        i++;
    } while (i < 0x100);
    j = 0;
    k = 0;
    for (i = 0; i < 0x100; i++) {
        v1 = v2[i];
        j = (j + (v1 + a1[k])) & 0xff;
        k++;
        if (k == a2) {
            k = 0;
        }
        v2[i] = v2[j];
        v2[j] = v1;
    }
    for (i = 0; i < 0x100; i++) {
        v2[i] = v2[i] << 0x18;
    }
}
