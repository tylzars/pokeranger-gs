#pragma once

#include "System/types.h"
#include "Script/script_args.h"

struct CBGText;
struct DemoMenu;

// One line of the menu text: x (0 centers it), y, message id (-1 is the player name, or Prologue in some languages in
// chapter 2), color
struct DemoMenuLine {
    /* 00 */ s16 mX;
    /* 02 */ s16 mY;
    /* 04 */ s16 mMessageId;
    /* 06 */ s16 mColor;
};

extern ScriptSyscallFunc gDemoSyscalls[66];

s32 PrintDemoMenuLines(DemoMenu *menu, CBGText *text, const DemoMenuLine *lines, s32 lineCount, s32 charOffset);
