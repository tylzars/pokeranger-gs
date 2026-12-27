#pragma once

#include "types.h"

// What the save keeps of one Pokemon in the Browser.
struct BrowserEntry {
    /* 0 */ u8 mState;
    /* 1 */ u8 mCaptureCount;
};
