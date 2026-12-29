#pragma once

#include "System/types.h"

struct ParentPacket;

#ifdef __cplusplus
extern "C" {
#endif

s32 BuildChildPacket(u8 *sendBuf);
void BuildParentPacket(struct ParentPacket *packet);

#ifdef __cplusplus
}
#endif
