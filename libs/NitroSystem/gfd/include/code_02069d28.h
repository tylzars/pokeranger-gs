#pragma once

#include "types.h"
#include "code_02069ec0.h"
#include "screen_data_unpack.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 UnpackAnimBankFile(NNSG2dBinaryFileHeader *file, AnimBank **bank);

#ifdef __cplusplus
}
#endif
