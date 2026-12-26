#pragma once

#include "ov004/usb.h"

struct Bg2ScrState;

// The BG2 screen buffer pointer and the source and destination of the pending palette copy.
struct Bg2ScrState {
    /* 0 */ Bg2ScrBuffer *mBuffer;
    /* 4 */ void *mPaletteSource;
    /* 8 */ void *mPaletteDestination;
};

extern struct Bg2ScrState gBg2ScrBuffer;

void ReleaseBg2ScrBuffer(void);
