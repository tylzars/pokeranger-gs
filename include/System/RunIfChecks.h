#pragma once

#include "System/types.h"

extern const u8 gUnusedProtectionBytes[];
extern u8 DSProt_BSS[];

s32 RunIfRomReadsDifferBody(s32 callback, s32 argument);
s32 RunIfRomReadsMatchBody(s32 callback, s32 argument);
s32 RunIfListedConsoleBody(s32 callback, s32 argument);
s32 RunUnlessListedConsoleBody(s32 callback, s32 argument);
s32 RunNeverBody(s32 callback, s32 argument);
s32 RunAlwaysBody(s32 callback, s32 argument);
extern "C" void RunIfRomReadsDiffer(void);
extern "C" void RunIfRomReadsMatch(void);
extern "C" void RunIfListedConsole(void);
extern "C" void RunUnlessListedConsole(void);
extern "C" void RunNever(void);
extern "C" void RunAlways(void);
extern "C" void DecryptRunStubs(void);
