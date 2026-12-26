#pragma once

#include "types.h"

extern const u8 gEditAddrKeyboardRow4HighlightValues[];
extern const u8 gEditAddrKeyboardKeyPalettes[];

void AdvanceEditAddrKeyboardKeys(void);
extern "C" void SetEditAddrKeyboardRowY(int row, u32 yPos);
extern "C" void SetEditAddrKeyboardKeyHighlight(int keyIndex, int highlight);
