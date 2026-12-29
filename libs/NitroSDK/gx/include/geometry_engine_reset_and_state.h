#pragma once

#include "System/registers.h"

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

void GX_SendFifo48B(const void *pSrc, void *pDest);

void G3_LoadMtx44(const void *mtx);

void GXi_NopClearFifo128_(volatile void *fifo);

void MultRotationX(s32 sine, s32 cosine);
void MultRotationY(s32 sine, s32 cosine);
void G3_RotZ(fx32 sine, fx32 cosine);

#ifdef __cplusplus
}
#endif
