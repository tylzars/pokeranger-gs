#include "types.h"
#include "code_02074a94.h"
#include "code_02074b58.h"

void func_02074da0(s32 a0, s32 a1, s32 a2, s32 a3) {
    WriteCommandListParam(a0, 0x28, (a1 & 0x3ff) | (u32) (a2 << 0x16) >> 0xc | (u32) (a3 << 0x16) >> 2);
    AdvanceCommandList(a0, 1);
}
