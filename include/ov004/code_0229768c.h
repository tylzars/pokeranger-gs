#pragma once

#include "ov004/code_0227ff70.h"
#include "types.h"

struct Unkov004_022f1acc;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f1acc data_ov004_022f1acc;
extern u8 data_ov004_022f1ad4[];

void func_ov004_0229768c(void);
void ReleaseKeyTouchInput(void);
void func_ov004_02297740(void);
void func_ov004_02297750(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_022971ac.h"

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
void func_ov004_02297da0(void);
s32 func_ov004_02297e1c(void);
s32 func_ov004_02297e90(void);
BOOL IsTouchPressedOrRepeatedInRect(const Rect *rect);

#ifdef __cplusplus
}
#endif

#include "ov004/code_02297e1c.h"

struct Unk02076ae4;

typedef struct Unk02076ae4 {
    /* 0 */ u8 pad_00[0x1];
} Unk02076ae4;

#ifdef __cplusplus
extern "C" {
#endif

BOOL func_ov004_02297d38(u16 *a0);

#ifdef __cplusplus
}
#endif
