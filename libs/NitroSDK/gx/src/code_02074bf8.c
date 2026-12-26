#include "code_02074bf8.h"

void AdvanceCommandList(struct Unk02074ddc *a0, s32 a1);
void WriteCommandListParam(struct Unk02074ddc *a0, s32 a1, s32 a2);

void func_02074bf8(void *a0, s32 a1) {
    WriteCommandListParam(a0, 0x12, a1);
    AdvanceCommandList(a0, 1);
}
