#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct ObjectPosition;

extern const u8 gEditAddrKeyboardRow4KeyInputs[];
extern const u8 gEditAddrKeyboardExtraKeyInputs[];
extern const u16 gEditAddrKeyboardDigitKeySize[];
extern const u16 gEditAddrKeyboardRowTextAreaSize[];
extern const u16 gEditAddrKeyboardExtraKeySize[];
extern const u16 gEditAddrKeyboardRow4KeySize[];
extern const struct ObjectPosition gEditAddrKeyboardExtraKeyPositions[];
extern const struct ObjectPosition gEditAddrKeyboardRow4KeyPositions[];
extern const struct ObjectPosition gEditAddrKeyboardDigitKeyPositions[];

void AdvanceEditAddrKeyboardSlideInRow1(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideInRow2(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideInRow3(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideInRow4(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardInput(void);
void AdvanceEditAddrKeyboardTouchPressed(void);
void AdvanceEditAddrKeyboardTouchReleased(void);
void AdvanceEditAddrKeyboardTouchDown(void);
