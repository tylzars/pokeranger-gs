#pragma once

#include "types.h"

extern "C" s32 SwiCall24(s32 a0);

void ExitBySwi(s32 status);
