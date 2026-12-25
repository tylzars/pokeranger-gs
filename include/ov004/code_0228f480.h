#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"
#include "ov004/code_0228f5a4.h"

// A BG2 screen map buffer with its task and an upload request flag.
typedef struct Bg2ScrBuffer {
    /* 000 */ TaskEntry *mTask;
    /* 004 */ u8 mScr[0x600];
    /* 604 */ u8 mUploadRequested;
} Bg2ScrBuffer;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateUsbChoiceMessageResult(void);
void UpdateUsbChoiceMessageClose(void);
void CreateBg2ScrBuffer(const void *scr);

#ifdef __cplusplus
}
#endif
