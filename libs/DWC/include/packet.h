#pragma once

#include "System/types.h"
#include "System/registers.h"

struct ParentPacket;

#ifdef __cplusplus
extern "C" {
#endif

s32 BuildChildPacket(u8 *sendBuf);
void BuildParentPacket(struct ParentPacket *packet);

s32 MakeScrambleSeed(void);
s32 ScramblePacketWords(u32 seed, u32 size, s32 *data);

#ifdef __cplusplus
}
#endif
