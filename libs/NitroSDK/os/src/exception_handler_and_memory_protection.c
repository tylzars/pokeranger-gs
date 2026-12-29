#include "exception_handler_and_memory_protection.h"
#include "exception_handler.h"

struct {
    u32 handler;
    u32 callbackArg;
    u32 callback;
} sExceptionState;

// clang-format off
// Writes param to protection region 1 (coprocessor 15 register c6,c1).
asm void OS_SetProtectionRegion1(u32 param) {
    mcr p15, 0, r0, c6, c1, 0
    bx lr
}

// Writes param to protection region 2 (coprocessor 15 register c6,c2).
asm void OS_SetProtectionRegion2(u32 param) {
    mcr p15, 0, r0, c6, c2, 0
    bx lr
}
// clang-format on

void OS_InitException(void) {
    u32 handler = *(vu32 *) HW_EXCP_VECTOR_MAIN;
    if (handler >= 0x2600000 && handler < 0x2800000) {
        sExceptionState.handler = handler;
    } else {
        sExceptionState.handler = 0;
    }
    if (sExceptionState.handler == 0) {
        vu8 *dtcm = (vu8 *) 0x27e3000;
        *(vu32 *) HW_EXCP_VECTOR_MAIN = (u32) OSi_ExceptionHandler;
        *(vu32 *) (dtcm + 0xfdc) = (u32) OSi_ExceptionHandler;
    }
    sExceptionState.callback = 0;
}
