#pragma once

#include "System/types.h"

struct CaptureResultRowComponents;

struct CaptureResultRowComponents {
    /* 0 */ s32 mComponentIds[4];
};

extern struct CaptureResultRowComponents gCaptureResultRowComponents[];
