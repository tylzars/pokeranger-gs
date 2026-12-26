#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_addr_keyboard.h"
#include "types.h"

struct KeyText;

struct KeyText {
    /* 0 */ u16 mChar;
    /* 2 */ u16 mTerminator;
};

extern const u8 gEditAddrKeyboardExtraKeyImages[];
extern const u8 gEditAddrKeyboardRow4KeyImages[];
extern const u16 gEditAddrKeyboardKeyTexts[];
extern EditAddrKeyboard *gEditAddrKeyboard;

void ReleaseEditKeyboard(TaskEntry *task, void *arg);
void CreateEditAddrKeyboard(void);
