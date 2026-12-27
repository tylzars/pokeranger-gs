#include "types.h"
#include "code_02074a94.h"
#include "code_02074b58.h"
#include "code_02074eec.h"

void AddCommandListViewport(void *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    WriteCommandListParam(a0, 0x60, a1 | (a2 << 8) | (a3 << 0x10) | (a4 << 0x18));
    AdvanceCommandList(a0, 1);
}
