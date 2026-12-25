#pragma once

#include "registers.h"
#include "types.h"

#define reg_G2_BG0OFS (*(vu32 *) 0x04000010)

#define reg_G3X_CLRIMAGE_OFFSET (*(vu16 *) 0x04000356)

#define reg_G3X_FOG_COLOR (*(vu32 *) 0x04000358)

#define reg_G3X_FOG_OFFSET (*(vu16 *) 0x0400035c)

#define reg_G3X_END_VTXS (*(vu32 *) 0x04000504)

#define reg_G3X_MTX_POP (*(vu32 *) 0x04000448)

#define reg_G3X_MTX_IDENTITY (*(vu32 *) 0x04000454)

#define reg_G3X_CLEAR_COLOR (*(vu32 *) 0x04000350)

#define reg_G3X_CLEAR_DEPTH (*(vu16 *) 0x04000354)

#define reg_G3X_GXSTAT (*(vu32 *) 0x04000600)

#define reg_G3_SHININESS (*(vu32 *) 0x040004d0)

#define reg_G3X_MTX_MODE (*(vu32 *) 0x04000440)

#define reg_GX_DISP3DCNT (*(vu16 *) 0x04000060)

#define reg_G3_POLYGON_ATTR (*(vu32 *) 0x040004a4)

#define reg_G3_TEXIMAGE_PARAM (*(vu32 *) 0x040004a8)

#define reg_G3_TEXPLTT_BASE (*(vu32 *) 0x040004ac)

#define G3X_GXSTAT_BUSY 0x08000000

#define G3X_GXSTAT_ERROR_CLEAR 0x8000

#ifdef __cplusplus
extern "C" {
#endif

void G3X_Init(void);
void G3X_Reset(void);
void G3X_ClearFifo(void);
void G3X_InitMtxStack(void);
void G3X_ResetMtxStack(void);
void G3X_SetClearColor(int rgb, int alpha, int depth, int polygonID, BOOL fog);
void G3X_InitTable(void);
int G3X_GetMtxStackLevelPV(u32 *level);
int G3X_GetMtxStackLevelPJ(u32 *level);

#ifdef __cplusplus
}
#endif
