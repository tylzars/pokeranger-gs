#include "code_02074cc8.h"

void AdvanceCommandList(struct Unk02074ddc *a0, s32 a1);
void WriteCommandListParam(struct Unk02074ddc *a0, s32 a1, s32 a2);
void WriteCommandListTwoParams(struct Unk02074ddc *a0, s32 a1, s32 a2, s32 a3);

void AddCommandListColor(void *a0, s32 a1) {
    WriteCommandListParam(a0, 0x20, a1);
    AdvanceCommandList(a0, 1);
}

void AddCommandListTexCoord(void *a0, s32 a1, s32 a2) {
    WriteCommandListParam(a0, 0x22, (u16) (s16) (a1 >> 8) | (u16) (s16) (a2 >> 8) << 0x10);
    AdvanceCommandList(a0, 1);
}

void AddCommandListVertex(void *a0, s32 a1, s16 a2, s32 a3) {
    WriteCommandListTwoParams(a0, 0x23, (u16) a1 | (u16) a2 << 0x10, (u16) a3);
    AdvanceCommandList(a0, 2);
}

void AddCommandListVertexXy(void *a0, s16 a1, s16 a2) {
    WriteCommandListParam(a0, 0x25, (u16) a1 | (u16) a2 << 0x10);
    AdvanceCommandList(a0, 1);
}
