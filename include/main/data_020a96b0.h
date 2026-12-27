#pragma once

#include "types.h"

typedef s32 (*ScriptSyscallFunc)(s32 *args, s32 argCount);

extern ScriptSyscallFunc gSyscallPage0[80];
