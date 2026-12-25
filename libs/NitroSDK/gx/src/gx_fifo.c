#include "gx_fifo.h"

// Copies 16 words from src, eight at a time, to dst (dst to dst + 0x1c each time; dst is not advanced, so the same
// eight words of a port window are written twice).
// clang-format off
asm void GX_SendFifo64B(const void *src, volatile void *dst) {
    stmfd sp!, {r4, r5, r6, r7, r8}
    ldmia r0!, {r2, r3, r4, r5, r6, r7, r8, ip}
    stmia r1, {r2, r3, r4, r5, r6, r7, r8, ip}
    ldmia r0!, {r2, r3, r4, r5, r6, r7, r8, ip}
    stmia r1, {r2, r3, r4, r5, r6, r7, r8, ip}
    ldmfd sp!, {r4, r5, r6, r7, r8}
    bx lr
}
