#include "os_thread.h"

// Fills a context record for a fresh start: +0x40 = newpc + 4 (OS_LoadContext resumes 4 below it), +0x44 = newsp,
// the sp slot +0x38 = newsp - 0x40, lowered by 4 more if that leaves bit 2 set; the CPSR slot +0 = 0x3f if newpc
// has bit 0 set, else 0x1f; r0-r12 (+4..+0x34) and lr (+0x3c) are zeroed.
// clang-format off
asm void OS_InitContext(OSThread *context, u32 newpc, u32 newsp) {
    // resume address and stack top
    add r1, r1, #4
    str r1, [r0, #0x40]
    str r2, [r0, #0x44]
    // sp slot: newsp - 0x40, lowered by 4 if bit 2 is set
    sub r2, r2, #0x40
    tst r2, #4
    bne sp_adj
    b sp_done
sp_adj:
    sub r2, r2, #4
sp_done:
    str r2, [r0, #0x38]
    // CPSR slot: 0x3f for an odd newpc, 0x1f for an even one
    ands r1, r1, #1
    bne thumb
    b chk
thumb:
    mov r1, #0x3f
chk:
    beq arm
    b store
arm:
    mov r1, #0x1f
store:
    str r1, [r0, #0]
    // zero r0-r12 and lr
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    str r1, [r0, #0xc]
    str r1, [r0, #0x10]
    str r1, [r0, #0x14]
    str r1, [r0, #0x18]
    str r1, [r0, #0x1c]
    str r1, [r0, #0x20]
    str r1, [r0, #0x24]
    str r1, [r0, #0x28]
    str r1, [r0, #0x2c]
    str r1, [r0, #0x30]
    str r1, [r0, #0x34]
    str r1, [r0, #0x3c]
    bx lr
}
