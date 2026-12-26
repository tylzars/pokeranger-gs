#include "code_02074f54.h"
#include "code_02075988.h"

void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size);
asm void MIi_CpuClear32(u32 data, void *dest, u32 size);
void MI_DmaFill32Async(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(void *), void *arg);
void GXi_NopClearFifo128_(volatile void *fifo);

// Resets the geometry engine and its registers to the start state: clears the FIFO and the matrix stacks, sets the
// clear color, depth, fog and BG0 registers, clears the tables and sets the default polygon attributes.
void G3X_Init(void) {
    G3X_ClearFifo();
    reg_G3X_END_VTXS = 0;
    while (reg_G3X_GXSTAT & G3X_GXSTAT_BUSY) {
    }
    reg_GX_DISP3DCNT = 0;
    reg_G3X_GXSTAT = 0;
    reg_G2_BG0OFS = 0;
    reg_GX_DISP3DCNT |= 0x2000;
    reg_GX_DISP3DCNT |= 0x1000;
    reg_GX_DISP3DCNT &= ~0x3002;
    reg_GX_DISP3DCNT = (u16) ((reg_GX_DISP3DCNT & ~0x3000) | 0x10);
    reg_GX_DISP3DCNT &= 0xcffb;
    reg_G3X_GXSTAT |= G3X_GXSTAT_ERROR_CLEAR;
    reg_G3X_GXSTAT = (reg_G3X_GXSTAT & ~0xc0000000) | 0x80000000;
    G3X_InitMtxStack();
    reg_G3X_CLEAR_COLOR = 0;
    reg_G3X_CLEAR_DEPTH = 0x7fff;
    reg_G3X_CLRIMAGE_OFFSET = 0;
    reg_G3X_FOG_COLOR = 0;
    reg_G3X_FOG_OFFSET = 0;
    reg_G2_BG0CNT &= ~3;
    G3X_InitTable();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_TEXPLTT_BASE = 0;
}

// Waits for the geometry engine, resets the matrix stacks and sets the default polygon attributes, texture
// parameters and palette base.
void G3X_Reset(void) {
    while (reg_G3X_GXSTAT & G3X_GXSTAT_BUSY) {
    }
    reg_G3X_GXSTAT |= G3X_GXSTAT_ERROR_CLEAR;
    reg_GX_DISP3DCNT |= 0x2000;
    reg_GX_DISP3DCNT |= 0x1000;
    G3X_ResetMtxStack();
    reg_G3_POLYGON_ATTR = 0x1f0080;
    reg_G3_TEXIMAGE_PARAM = 0;
    reg_G3_TEXPLTT_BASE = 0;
}

// Writes 128 zero words to the geometry FIFO, then waits for the geometry engine.
void G3X_ClearFifo(void) {
    GXi_NopClearFifo128_(&reg_G3X_GXFIFO);
    while (reg_G3X_GXSTAT & 0x8000000) {
    }
}

// Pops the projection and position vector stacks to their bottom and loads the identity matrix into the texture,
// projection and position vector matrices.
void G3X_InitMtxStack(void) {
    u32 positionLevel;
    u32 pj;
    reg_G3X_GXSTAT |= G3X_GXSTAT_ERROR_CLEAR;
    while (G3X_GetMtxStackLevelPV(&positionLevel) != 0) {
    }
    while (G3X_GetMtxStackLevelPJ(&pj) != 0) {
    }
    reg_G3X_MTX_MODE = 3;
    reg_G3X_MTX_IDENTITY = 0;
    reg_G3X_MTX_MODE = 0;
    if (pj != 0) {
        reg_G3X_MTX_POP = pj;
    }
    reg_G3X_MTX_IDENTITY = 0;
    reg_G3X_MTX_MODE = 2;
    reg_G3X_MTX_POP = positionLevel;
    reg_G3X_MTX_IDENTITY = 0;
}

// As G3X_InitMtxStack, except that the projection matrix does not get the identity matrix.
void G3X_ResetMtxStack(void) {
    u32 positionLevel;
    u32 pj;
    reg_G3X_GXSTAT |= G3X_GXSTAT_ERROR_CLEAR;
    while (G3X_GetMtxStackLevelPV(&positionLevel) != 0) {
    }
    while (G3X_GetMtxStackLevelPJ(&pj) != 0) {
    }
    reg_G3X_MTX_MODE = 3;
    reg_G3X_MTX_IDENTITY = 0;
    reg_G3X_MTX_MODE = 0;
    if (pj != 0) {
        reg_G3X_MTX_POP = pj;
    }
    reg_G3X_MTX_MODE = 2;
    reg_G3X_MTX_POP = positionLevel;
    reg_G3X_MTX_IDENTITY = 0;
}

void G3X_SetClearColor(int rgb, int alpha, int depth, int polygonID, BOOL fog) {
    u32 value;

    value = rgb | (alpha << 16) | (polygonID << 24);
    if (fog != 0) {
        value |= 0x8000;
    }
    reg_G3X_CLEAR_COLOR = value;
    reg_G3X_CLEAR_DEPTH = depth;
}

void G3X_InitTable(void) {
    int writeIndex;
    if (GXi_DmaId != -1) {
        MI_DmaFill32Async(GXi_DmaId, &reg_G3X_EDGE_COLOR_0, 0, 0x10, 0, 0);
        MI_DmaFill32(GXi_DmaId, &reg_G3X_FOG_TABLE_0, 0, 0x60);
    } else {
        MIi_CpuClear32(0, &reg_G3X_EDGE_COLOR_0, 0x10);
        MIi_CpuClear32(0, &reg_G3X_FOG_TABLE_0, 0x60);
    }
    for (writeIndex = 0; writeIndex < 32; writeIndex++) {
        reg_G3_SHININESS = 0;
    }
}

// Reads the position/vector matrix stack level (GXSTAT bits 8-12) into *level. Returns -1 while the stack is busy
// (GXSTAT bit 14 set).
int G3X_GetMtxStackLevelPV(u32 *level) {
    if (reg_G3X_GXSTAT & 0x4000) {
        return -1;
    }
    *level = (reg_G3X_GXSTAT & 0x1f00) >> 8;
    return 0;
}

// Reads the projection matrix stack level (GXSTAT bit 13) into *level. Returns -1 while the stack is busy
// (GXSTAT bit 14 set).
int G3X_GetMtxStackLevelPJ(u32 *level) {
    if (reg_G3X_GXSTAT & 0x4000) {
        return -1;
    }
    *level = (reg_G3X_GXSTAT & 0x2000) >> 13;
    return 0;
}
