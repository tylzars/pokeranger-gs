#include "processor_copy_and_fill_loops.h"

// Copies size bytes from src to dest as words.
// clang-format off
asm void MIi_CpuCopy32(const void *src, void *dest, u32 size) {
    // ip = end of dest
    add ip, r1, r2
    // while dest < end: copy a word; the load and the store each sit behind a branch pair
loop:
    cmp r1, ip
    blt loadWord
    b testStore
loadWord:
    ldmia r0!, {r2}
testStore:
    blt storeWord
    b testLoop
storeWord:
    stmia r1!, {r2}
testLoop:
    blt loop
    bx lr
}

// Stores the word data over size bytes at dest: eight words per store while 32 bytes remain, then single words.
// clang-format off
asm void MIi_CpuClearFast(u32 data, void *dest, u32 size) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9}
    // r9 = end of dest, ip = end of the whole 32-byte blocks
    add r9, r1, r2
    mov ip, r2, lsr #5
    add ip, r1, ip, lsl #5
    // copy data into r2-r8
    mov r2, r0
    mov r3, r2
    mov r4, r2
    mov r5, r2
    mov r6, r2
    mov r7, r2
    mov r8, r2
    // store eight words at a time up to the block end
blockLoop:
    cmp r1, ip
    blt storeBlock
    b testBlockLoop
storeBlock:
    stmia r1!, {r0, r2, r3, r4, r5, r6, r7, r8}
testBlockLoop:
    blt blockLoop
    // store single words up to the end
wordLoop:
    cmp r1, r9
    blt storeWord
    b testWordLoop
storeWord:
    stmia r1!, {r0}
testWordLoop:
    blt wordLoop
    ldmfd sp!, {r4, r5, r6, r7, r8, r9}
    bx lr
}

// Copies size bytes from src to dest: eight words per step while 32 bytes remain, then single words.
// clang-format off
asm void MIi_CpuCopyFast(const void *src, void *dest, u32 size) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10}
    // r10 = end of dest, ip = end of the whole 32-byte blocks
    add r10, r1, r2
    mov ip, r2, lsr #5
    add ip, r1, ip, lsl #5
    // copy eight words at a time up to the block end
blockLoop:
    cmp r1, ip
    blt loadBlock
    b testStoreBlock
loadBlock:
    ldmia r0!, {r2, r3, r4, r5, r6, r7, r8, r9}
testStoreBlock:
    blt storeBlock
    b testBlockLoop
storeBlock:
    stmia r1!, {r2, r3, r4, r5, r6, r7, r8, r9}
testBlockLoop:
    blt blockLoop
    // copy single words up to the end
wordLoop:
    cmp r1, r10
    blt loadWord
    b testStoreWord
loadWord:
    ldmia r0!, {r2}
testStoreWord:
    blt storeWord
    b testWordLoop
storeWord:
    stmia r1!, {r2}
testWordLoop:
    blt wordLoop
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10}
    bx lr
}
