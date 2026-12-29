#pragma once

#include "System/types.h"
#include "animation_sequence_by_index.h"
#include "screen_data_unpack.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 UnpackAnimBankFile(NNSG2dBinaryFileHeader *file, AnimBank **bank);

#ifdef __cplusplus
}
#endif
