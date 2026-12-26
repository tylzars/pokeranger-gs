#pragma once

#include "ov004/code_022971ac.h"
#include "types.h"

struct Unkov004_022f1acc;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_02297854(void);
BOOL AreKeysPressed(u32 a0);
BOOL AreKeysPressedOrRepeated(u32 a0);
BOOL AreKeysReleased(u32 a0);
BOOL IsTouchDownInRect(const Rect *rect);
BOOL IsTouchPressedInRect(const Rect *rect);
BOOL func_ov004_02297c48(const Rect *a0);
BOOL func_ov004_02297d38(u16 *a0);
struct Unkov004_022f1acc *func_ov004_02297da0(void);
s32 func_ov004_02297e1c(void);
s32 func_ov004_02297e90(void);
BOOL IsTouchPressedOrRepeatedInRect(const Rect *rect);

#ifdef __cplusplus
}
#endif
