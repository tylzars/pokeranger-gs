#pragma once

#include "System/types.h"
#include "System/registers.h"
#include "tp.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 TP_CheckError(u32 commandFlgs);

int TP_CalcCalibrateParam(TPCalibrateParam *calibrate, u16 rawX1, u16 rawY1, u16 dx1, u16 dy1, u16 rawX2, u16 rawY2,
                          u16 dx2, u16 dy2);
void TP_GetCalibratedPoint(TPData *disp, const TPData *raw);
void TP_WaitBusy(u32 commandFlgs);

s32 TP_WaitRawResult(TPData *result);
void TP_RequestAutoSamplingStartAsync(u16 vcount, u16 frequence, void *samplingBufs, u16 bufSize);
void TP_RequestAutoSamplingStopAsync(void);
u32 TP_GetLatestIndexInAuto(void);

#ifdef __cplusplus
}
#endif
