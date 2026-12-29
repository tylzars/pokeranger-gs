#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CombineDispcntBits(int screen, u32 bits);
void ClearDispcntBits(int screen, u32 bits);
void WriteWinRect(int screen, int window, const u16 *rect);
void WriteWinInOutBits(int screen, int selector, u32 bits, int extraBitFlag);

#ifdef __cplusplus
}
#endif
