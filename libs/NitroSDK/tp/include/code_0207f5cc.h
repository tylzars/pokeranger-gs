#pragma once

#include "registers.h"
#include "types.h"
#include "tp.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

int TP_CalcCalibrateParam(TPCalibrateParam *calibrate, u16 rawX1, u16 rawY1, u16 dx1, u16 dy1, u16 rawX2, u16 rawY2,
                          u16 dx2, u16 dy2);
void TP_GetCalibratedPoint(TPData *disp, const TPData *raw);
void TP_WaitBusy(u32 commandFlgs);

#ifdef __cplusplus
}
#endif
