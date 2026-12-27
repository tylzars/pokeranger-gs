#include "types.h"
#include "mi_memory.h"

// Fills size bytes at dest with the word data, one word at a time.
// clang-format off
asm void MIi_CpuClear32(u32 data, void *dest, u32 size) {
    // ip = the end of dest
    add ip, r1, r2
    // while dest < end: store the word; each step sits behind its own branch pair
loop:
    cmp r1, ip
    blt storeWord
    b testLoop
storeWord:
    stmia r1!, {r0}
testLoop:
    blt loop
    bx lr
}
// clang-format on
