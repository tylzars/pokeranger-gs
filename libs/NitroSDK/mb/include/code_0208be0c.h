#pragma once

#include "types.h"
#include "code_02087454.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif
extern struct PieceState gPieceState;

void MBi_SetTask(WorkerTask *task, void *run, void *done, s32 priority);

#ifdef __cplusplus
}
#endif
