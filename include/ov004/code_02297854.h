#pragma once

#include "ov004/code_022971ac.h"
#include "types.h"

void func_ov004_02297854(void);
extern "C" BOOL AreKeysPressed(u32 a0);
extern "C" BOOL AreKeysPressedOrRepeated(u32 a0);
extern "C" BOOL AreKeysReleased(u32 a0);
extern "C" BOOL IsTouchDownInRect(const Rect *rect);
extern "C" BOOL IsTouchPressedInRect(const Rect *rect);
BOOL func_ov004_02297c48(const Rect *a0);
BOOL func_ov004_02297d38(u16 *a0);
extern "C" BOOL IsTouchPressedOrRepeatedInRect(const Rect *rect);
