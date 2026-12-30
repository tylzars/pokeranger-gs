#pragma once

#include "Utility/edit_keyboard.h"
#include "Utility/usb.h"

#ifdef __cplusplus
extern "C" {
#endif

void RequestBg2ScrUpload(void);
void CopyBg2ScrBufferRect(const void *source, int destOffset, int width, int rowCount);
void AdvanceBg2ScrUpload(TaskEntry *task, void *arg);

void CreateBg2ScrBuffer(const void *scr);

struct Bg2ScrState;

// The BG2 screen buffer pointer and the source and destination of the pending palette copy.
struct Bg2ScrState {
    /* 0 */ Bg2ScrBuffer *mBuffer;
    /* 4 */ void *mPaletteSource;
    /* 8 */ void *mPaletteDestination;
};

extern struct Bg2ScrState gBg2ScrBuffer;

void ReleaseBg2ScrBuffer(void);

#ifdef __cplusplus
}
#endif
