#pragma once

#include "System/types.h"

extern const u8 gEditAddrKeyboardRow4HighlightValues[];
extern const u8 gEditAddrKeyboardKeyPalettes[];

void AdvanceEditAddrKeyboardKeys(void);

#ifdef __cplusplus
extern "C" {
#endif

void SetEditAddrKeyboardRowY(int row, u32 yPos);
void SetEditAddrKeyboardKeyHighlight(int keyIndex, int highlight);

#ifdef __cplusplus
}
#endif
