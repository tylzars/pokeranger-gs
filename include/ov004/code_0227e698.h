#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct ObjectPosition;
struct ObjectSize;

struct ObjectSize {
    /* 0 */ u16 mWidth;
    /* 2 */ u16 mHeight;
};

extern const u16 gEditKeyboardRowTextAreaSize[];
extern const u16 gEditKeyboardRow4KeySize[];
extern const u16 gEditKeyboardKeySize[];
extern const struct ObjectPosition gEditKeyboardRow4KeyPositions[];
extern const struct ObjectPosition gEditKeyboardExtraKeyPositions[];
extern const struct ObjectSize gEditKeyboardExtraKeySizes[];
extern const struct ObjectPosition gEditKeyboardKeyPositions[];
extern s32 gEditKeyboardExtraKeySoundSeqs[];

BOOL HasEditKeyboard(void);
void AdvanceEditKeyboardSlideInRow0(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideInRow1(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideInRow2(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideInRow3(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideInRow4(TaskEntry *task, void *arg);
void AdvanceEditKeyboardInput(TaskEntry *task, void *arg);
void AdvanceEditKeyboardTouchPressed(void);
