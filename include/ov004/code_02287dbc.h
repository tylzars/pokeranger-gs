#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WriteEditAddrGroupPadding(void);
s32 IsEditAddrTextValid(void);
void UpdateEditAddrInvalidMessageResult(void);
void UpdateEditAddrInvalidMessageClose(void);

#ifdef __cplusplus
}
#endif
