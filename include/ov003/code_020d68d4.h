#pragma once

#include "types.h"

class CCaptureUpperNormalScreen;

class CCaptureUpperNormalScreen;
struct CaptureUpperRowComponents;

struct CaptureUpperRowComponents {
// [0] the row button; indices 0 to 6 of mComponentIds reach all seven ids, mRestComponentIds[3] is the name
    /* 00 */ s32 mComponentIds[2];
    /* 08 */ s32 mCountId;
    /* 0c */ s32 mRestComponentIds[4];
};

extern struct CaptureUpperRowComponents gCaptureUpperRowComponents[4];
