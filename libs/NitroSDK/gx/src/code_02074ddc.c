#include "code_02074ddc.h"

void WriteCommandListCommand(struct Unk02074ddc *a0, s32 a1);
void AdvanceCommandList(struct Unk02074ddc *a0, s32 a1);
void WriteCommandListParam(struct Unk02074ddc *a0, s32 a1, s32 a2);

void AddCommandListPolygonAttr(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    WriteCommandListParam(a0, 0x29, a6 | (a1 | (a2 << 4) | (a3 << 6)) | (a4 << 0x18) | (a5 << 0x10));
    AdvanceCommandList(a0, 1);
}

void AddCommandListTexImage(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, u32 a8) {
    WriteCommandListParam(a0, 0x2a,
                          (a8 >> 3) | (a1 << 0x1a) | (a2 << 0x1e) | (a3 << 0x14) | (a4 << 0x17) | (a5 << 0x10) |
                              (a6 << 0x12) | (a7 << 0x1d));
    AdvanceCommandList(a0, 1);
}

void AddCommandListTexPalette(void *a0, u32 a1, s32 a2) {
    s32 v1;

    v1 = a2 == 2;
    WriteCommandListParam(a0, 0x2b, a1 >> 4 - v1);
    AdvanceCommandList(a0, 1);
}

void AddCommandListBegin(void *a0, s32 a1) {
    WriteCommandListParam(a0, 0x40, a1);
    AdvanceCommandList(a0, 1);
}

void AddCommandListEnd(void *a0) {
    WriteCommandListCommand(a0, 0x41);
    AdvanceCommandList(a0, 0);
}
