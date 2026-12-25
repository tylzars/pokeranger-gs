#include "mi_memory.h"

// Stores the halfword data over size bytes at dest, two bytes at a time.
// clang-format off
asm void MIi_CpuClear16(u16 data, void *dest, u32 size) {
    // r3 = offset
    mov r3, #0
    // while offset < size: store the halfword, step 2; each step sits behind its own branch pair
loop:
    cmp r3, r2
    blt storeHalfword
    b testAdvance
storeHalfword:
    strh r0, [r1, r3]
testAdvance:
    blt advance
    b testLoop
advance:
    add r3, r3, #2
testLoop:
    blt loop
    bx lr
}

// Copies size bytes from src to dest as halfwords.
// clang-format off
asm void MIi_CpuCopy16(const void *src, void *dest, u32 size) {
    // ip = offset
    mov ip, #0
    // while offset < size: load a halfword, store it, step 2; each step sits behind its own branch pair
loop:
    cmp ip, r2
    blt loadHalfword
    b testStore
loadHalfword:
    ldrh r3, [r0, ip]
testStore:
    blt storeHalfword
    b testAdvance
storeHalfword:
    strh r3, [r1, ip]
testAdvance:
    blt advance
    b testLoop
advance:
    add ip, ip, #2
testLoop:
    blt loop
    bx lr
}
