#pragma once

#include "types.h"

struct ExtendedCellBlock;

#ifdef __cplusplus
extern "C" {
#endif

void RelocateExtendedCellBlock(struct ExtendedCellBlock *block);

#ifdef __cplusplus
}
#endif
