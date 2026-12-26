#include "code_0207a20c.h"
#include "types.h"

void MIi_DmaSetParams(u32 n, u32 src, u32 dst, u32 cnt);
void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 dmaType);
void MIi_CheckDma0SourceAddress(u32 dmaNo, u32 src, u32 size, u32 dir);

// Starts a 32-bit card DMA transfer of size bytes from src to dest on channel dmaNo; the source address stays fixed.
void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size) {
    vu32 *dmaCntp;
    MIi_CheckAnotherAutoDMA(dmaNo, MI_DMA_AUTO_MODES_ALL);
    MIi_CheckDma0SourceAddress(dmaNo, (u32) src, size, MI_DMA_SRC_FIXED);
    if (size == 0) {
        return;
    }
    dmaCntp = &MI_DMA_CNT(dmaNo);
    while (*dmaCntp & MI_DMA_ENABLE) {
    }
    MIi_DmaSetParams(dmaNo, (u32) src, (u32) dest,
                     1 | (MI_DMA_ENABLE | MI_DMA_START_CARD | MI_DMA_REPEAT | MI_DMA_32BIT | MI_DMA_SRC_FIXED));
}

struct Unk0207a280 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
};

struct Unk0201406c_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0207a2f0B_3 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0207a2f0_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk0207a2f0B_3 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x3];
    /* 1c */ struct Unk0207a2f0B_3 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
};

struct Unk020aa2e0_3 {
    /* 000 */ u32 mUnk_00;
    /* 004 */ struct Unk0207a2f0_3 mUnk_04;
    /* 024 */ u8 pad_24[0x1dc];
    /* 200 */ struct Unk0201406c_3 mUnk_200;
    /* 201 */ u8 pad_201[0x3];
};

void func_0207a280(struct Unk0207a280 *a0, s32 a1, struct Unk020aa2e0_3 *a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2->mUnk_00 >> 8;
    a0->mUnk_0b = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
}

struct Unk0207a2a8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
};

void func_0207a2a8(struct Unk0207a2a8 *a0, s32 a1, struct Unk020aa2e0_3 *a2) {
    s32 v1;

    a0->mUnk_00 = a1;
    v1 = 0;
    a0->mUnk_04 = a2->mUnk_00 >> 8;
    a0->mUnk_0f = v1;
    a0->mUnk_10 = v1;
    a0->mUnk_08 = v1;
    a0->mUnk_11 = 3;
    a0->mUnk_0c = v1;
    a0->mUnk_0e = v1;
    if (((struct { u32 f : 4; } *) &a2->mUnk_00)->f != 0) {
        v1 = 1;
    }
    a0->mUnk_12 = v1;
}

void func_0207a2f0(struct Unk0207a2f0_3 *a0, void *a1, struct Unk020aa2e0_3 *a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2->mUnk_00 >> 8;
    a0->mUnk_18 = ((struct { u32 f : 4; } *) &a2->mUnk_00)->f;
    a0->mUnk_14 = -1;
    a0->mUnk_08 = &a0->mUnk_1c;
    a0->mUnk_10 = 0;
    a0->mUnk_17 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_16 = 0;
}

// clang-format off
// Unpacks the next r2 bytes of run-length data at r1. r0 = the state: 0x0 the target, 0x4 bytes left, 0xb the flag byte,
// 0xc the length left of the run. Returns the bytes left.
asm s32 func_0207a338(u8 *a0, struct Unk020aa2e0 *a1, s32 a2) {
    stmfd sp!, {r4, r5, r6, r7, r8}
    ldr r3, [r0]
    ldr r4, [r0, #4]
    ldrb r5, [r0, #0xb]
    ldrh r6, [r0, #0xc]
next_run:
    cmp r4, #0
    ble save
    tst r5, #0x80
    bne fill
copy:
    cmp r6, #0
    ble next_flags
    sub r6, r6, #1
    ldrb r7, [r1], #1
    sub r4, r4, #1
    swpb r8, r7, [r3]
    add r3, r3, #1
    subs r2, r2, #1
    beq save
    b copy
fill:
    cmp r6, #0
    ble next_flags
    ldrb r7, [r1], #1
fill_byte:
    sub r4, r4, #1
    swpb r8, r7, [r3]
    add r3, r3, #1
    subs r6, r6, #1
    bgt fill_byte
    subs r2, r2, #1
    beq save
next_flags:
    ldrb r5, [r1], #1
    and r6, r5, #0x7f
    tst r5, #0x80
    bne fill_length
    b copy_length
fill_length:
    add r6, r6, #2
copy_length:
    add r6, r6, #1
    subs r2, r2, #1
    bne next_run
save:
    str r3, [r0]
    str r4, [r0, #4]
    strb r5, [r0, #0xb]
    strh r6, [r0, #0xc]
    mov r0, r4
    ldmfd sp!, {r4, r5, r6, r7, r8}
    bx lr
}

// Unpacks the next r2 bytes of LZ77 data at r1. r0 = the state: 0x0 the target, 0x4 bytes left, 0x8 the copy length,
// 0xf the flag bits, 0x10 their count, 0x11 the step in a token, 0x12 the long form. Returns the bytes left.
asm s32 func_0207a3ec(struct Unk0207a3ecZ_2 *a0, u8 *a1, s32 a2) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11}
    ldr r3, [r0]
    ldr r4, [r0, #4]
    ldrb r5, [r0, #0xf]
    ldrb r6, [r0, #16]
    ldr r7, [r0, #8]
    ldrb r8, [r0, #0x11]
    ldrb r11, [r0, #0x12]
next_flags:
    cmp r4, #0
    ble save
    cmp r6, #0
    beq load_flags
next_token:
    cmp r2, #0
    beq save
    tst r5, #0x80
    bne length_step
    ldrb r9, [r1], #1
    sub r4, r4, #1
    sub r2, r2, #1
    swpb r9, r9, [r3]
    add r3, r3, #1
    b token_done
length_step:
    cmp r8, #0
    beq read_offset
    cmp r11, #1
    bne short_length
    subs r8, r8, #1
    beq last_byte
    cmp r8, #1
    beq middle_byte
    ldrb r7, [r1], #1
    tst r7, #0xe0
    beq wide_length
    add r7, r7, #16
    mov r8, #0
    b length_done
wide_length:
    mov r10, #0x110
    tst r7, #16
    beq two_bytes
    and r7, r7, #0xf
    add r10, r10, #0x1000
    add r7, r10, r7, lsl #16
    b length_read
two_bytes:
    and r7, r7, #0xf
    add r7, r10, r7, lsl #8
    mov r8, #1
    b length_read
middle_byte:
    ldrb r10, [r1], #1
    add r7, r7, r10, lsl #8
    b length_read
last_byte:
    ldrb r10, [r1], #1
    add r7, r7, r10
    b length_done
length_read:
    subs r2, r2, #1
    beq save
    b length_step
short_length:
    ldrb r7, [r1], #1
    add r7, r7, #0x30
    mov r8, #0
length_done:
    subs r2, r2, #1
    beq save
read_offset:
    and r9, r7, #0xf
    mov r10, r9, lsl #8
    ldrb r9, [r1], #1
    mov r8, #3
    sub r2, r2, #1
    orr r9, r9, r10
    add r9, r9, #1
    movs r7, r7, asr #4
    beq token_done
copy:
    ldrb r10, [r3, -r9]
    sub r4, r4, #1
    swpb r10, r10, [r3]
    add r3, r3, #1
    subs r7, r7, #1
    bgt copy
token_done:
    cmp r4, #0
    beq save
    mov r5, r5, lsl #1
    subs r6, r6, #1
    bne next_token
load_flags:
    cmp r2, #0
    beq save
    ldrb r5, [r1], #1
    mov r6, #8
    sub r2, r2, #1
    b next_flags
save:
    str r3, [r0]
    str r4, [r0, #4]
    strb r5, [r0, #0xf]
    strb r6, [r0, #16]
    str r7, [r0, #8]
    strb r8, [r0, #0x11]
    strb r11, [r0, #0x12]
    mov r0, r4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11}
    bx lr
}

// Unpacks the next r2 bytes of Huffman data at r1. r0 = the state: 0x0 the target, 0x4 bytes left, 0x8 the tree node,
// 0xc the bit stream, 0x10 the output word, 0x14 tree bytes left, 0x16 stream bits, 0x17 output bits, 0x18 bits per
// value, 0x1c the tree. Returns the bytes left.
asm s32 func_0207a570(u8 *a0, void *a1, s32 a2) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, r12, lr}
    ldr r3, [r0]
    ldr r4, [r0, #4]
    ldr r5, [r0, #8]
    ldr r6, [r0, #0xc]
    ldr r7, [r0, #16]
    ldrsh r8, [r0, #0x14]
    ldrb r9, [r0, #0x16]
    ldrb r10, [r0, #0x17]
    ldrb r11, [r0, #0x18]
    cmp r8, #0
    beq check_end
    bgt read_tree
    ldrb r8, [r1], #1
    sub r2, r2, #1
    strb r8, [r5], #1
    add r8, r8, #1
    mov r8, r8, lsl #1
    sub r8, r8, #1
read_tree:
    cmp r2, #0
    beq save
    ldrb r12, [r1], #1
    sub r2, r2, #1
    strb r12, [r5], #1
    subs r8, r8, #1
    beq tree_root
    b tree_read
tree_root:
    add r5, r0, #0x1d
tree_read:
    bgt read_tree
check_end:
    cmp r4, #0
    ble save
fill_bits:
    cmp r9, #32
    bge next_bit
read_bits:
    cmp r2, #0
    beq save
    ldr r12, [r1], #1
    sub r2, r2, #1
    orr r6, r6, r12, lsl r9
    add r9, r9, #8
    cmp r9, #32
    blt read_bits
next_bit:
    mov r12, r6, lsr #31
    ldrb lr, [r5]
    mov r5, r5, lsr #1
    mov r5, r5, lsl #1
    and r8, lr, #0x3f
    add r8, r8, #1
    add r5, r5, r8, lsl #1
    add r5, r5, r12
    mov r8, #0
    mov lr, lr, lsl r12
    ands lr, lr, #0x80
    mov r6, r6, lsl #1
    sub r9, r9, #1
    beq bit_done
    mov r7, r7, lsr r11
    ldrb r12, [r5]
    rsb lr, r11, #32
    orr r7, r7, r12, lsl lr
    add r5, r0, #0x1d
    add r10, r10, r11
    cmp r4, r10, asr #3
    bgt check_word
    rsb r12, r10, #32
    mov r7, r7, asr r12
    mov r10, #32
check_word:
    cmp r10, #32
    bne bit_done
    str r7, [r3], #4
    mov r10, #0
    subs r4, r4, #4
    ble at_end
    b word_done
at_end:
    mov r4, #0
word_done:
    ble save
bit_done:
    cmp r9, #0
    bgt next_bit
    cmp r4, #0
    bgt fill_bits
save:
    str r3, [r0]
    str r4, [r0, #4]
    str r5, [r0, #8]
    str r6, [r0, #0xc]
    str r7, [r0, #16]
    strh r8, [r0, #0x14]
    strb r9, [r0, #0x16]
    strb r10, [r0, #0x17]
    strb r11, [r0, #0x18]
    mov r0, r4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, r12, lr}
    bx lr
}
// clang-format on

void MI_SetWramBank(u32 bank);
void MI_StopDma(u32 dmaNo);

void MI_Init(void) {
    MI_SetWramBank(3);
    MI_StopDma(0);
}
