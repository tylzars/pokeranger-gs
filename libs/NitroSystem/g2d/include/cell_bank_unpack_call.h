#pragma once

#include "System/types.h"
#include "animation_sequence_by_index.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 UnpackCellBankFile(void *file, NNSG2dCellDataBank **bank);

#ifdef __cplusplus
}
#endif
