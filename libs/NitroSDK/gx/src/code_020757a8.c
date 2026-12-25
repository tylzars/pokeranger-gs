#include "types.h"
#include "code_02075988.h"
#include "code_020744a4.h"
#include "code_020793dc.h"
#include "mi_memory.h"

void func_020757a8(s32 a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2_GetBG0ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy16(a0, v1 + a1, a2);
}

void func_02075808(s32 a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2S_GetBG0ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy16(a0, v1 + a1, a2);
}

void func_02075868(s32 a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2_GetBG1ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy16(a0, v1 + a1, a2);
}

void func_020758c8(s32 a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2S_GetBG1ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy16(a0, v1 + a1, a2);
}

void func_02075928(s32 a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2_GetBG2ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy16(a0, v1 + a1, a2);
}
