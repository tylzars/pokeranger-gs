#pragma once

#include "ov004/code_0227ff70.h"
#include "types.h"

struct InputPowerState;

#ifdef __cplusplus
extern "C" {
#endif

extern struct InputPowerState gInputPowerState;
extern u8 gKeyRepeatFrames[];

void InitKeyTouchInput(void);
void ReleaseKeyTouchInput(void);
void UpdateKeyTouchInput(void);
void UpdateMenuKeyInput(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_022971ac.h"

struct InputPowerState;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateTouchInput(void);
BOOL AreKeysPressed(u32 a0);
BOOL AreKeysPressedOrRepeated(u32 a0);
BOOL AreKeysReleased(u32 a0);
BOOL IsTouchDownInRect(const Rect *rect);
BOOL IsTouchPressedInRect(const Rect *rect);
BOOL IsTouchReleasedInRect(const Rect *a0);
BOOL GetTouchPoint(u16 *a0);
void UpdateLcdPower(void);
s32 EnableTaskVBlankIrq(void);
s32 RestoreTaskVBlankIrq(void);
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

BOOL GetTouchPoint(u16 *a0);

#ifdef __cplusplus
}
#endif
