#include "types.h"
#include "code_02075988.h"
#include "code_020744a4.h"
#include "code_020793dc.h"
#include "mi_memory.h"
#include "code_020757a8.h"

void GX_LoadBG0Scr(void *a0, s32 a1, u32 a2) {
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

void GXS_LoadBG0Scr(const void *a0, s32 a1, u32 a2) {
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

void GX_LoadBG1Scr(const void *a0, s32 a1, u32 a2) {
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

void GXS_LoadBG1Scr(const void *a0, s32 a1, u32 a2) {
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

void GX_LoadBG2Scr(const void *a0, s32 a1, u32 a2) {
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

void GXS_LoadBG2Scr(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2S_GetBG2ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy16(a0, v1 + a1, a2);
}

void GX_LoadBG3Scr(const void *a0, u32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2_GetBG3ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy16(a0, v1 + a1, a2);
}

void GXS_LoadBG3Scr(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2S_GetBG3ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x1c) {
        MI_DmaCopy16(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy16(a0, v1 + a1, a2);
}

void GX_LoadBG0Char(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2_GetBG0CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy32(a0, v1 + a1, a2);
}

void GXS_LoadBG0Char(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2S_GetBG0CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy32(a0, v1 + a1, a2);
}

void GX_LoadBG1Char(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2_GetBG1CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy32(a0, v1 + a1, a2);
}

void GXS_LoadBG1Char(const void *a0, u32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2S_GetBG1CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy32(a0, v1 + a1, a2);
}

void GX_LoadBG2Char(const void *a0, u32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2_GetBG2CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy32(a0, v1 + a1, a2);
}

void GXS_LoadBG2Char(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2S_GetBG2CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy32(a0, v1 + a1, a2);
}

void GX_LoadBG3Char(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2_GetBG3CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy32(a0, v1 + a1, a2);
}

void GXS_LoadBG3Char(void *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;

    v1 = G2S_GetBG3CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && a2 > 0x30) {
        MI_DmaCopy32(v2, a0, v1 + a1, a2);
        return;
    }
    MIi_CpuCopy32(a0, v1 + a1, a2);
}
