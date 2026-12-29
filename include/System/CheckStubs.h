#pragma once

#include "System/types.h"

s32 CheckListedConsoleStubBody(void);
s32 CheckUnlistedConsoleStubBody(void);
s32 CheckRomDifferStubBody(void);
s32 CheckRomMatchStubBody(void);
extern "C" void CheckListedConsoleStub(void);
extern "C" void CheckUnlistedConsoleStub(void);
extern "C" void CheckRomDifferStub(void);
extern "C" void CheckRomMatchStub(void);
extern "C" void DecryptStubCheckers(void);
