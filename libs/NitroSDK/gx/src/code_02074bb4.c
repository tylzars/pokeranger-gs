#include "types.h"
#include "code_02074a94.h"
#include "code_02074b58.h"
#include "code_02074bb4.h"

void func_02074bb4(s32 a0) {
    WriteCommandListCommand(a0, 0);
    AdvanceCommandList((struct Unk02074ddc *) a0, 0);
}

void func_02074bd4(void *a0, s32 a1) {
    WriteCommandListParam((struct Unk02074ddc *) a0, 0x10, a1);
    AdvanceCommandList((struct Unk02074ddc *) a0, 1);
}
