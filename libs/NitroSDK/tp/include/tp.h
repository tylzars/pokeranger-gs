#pragma once

#include "System/registers.h"
// Command flags of automatic sampling, on and off, for TP_WaitBusy and TP_CheckError
#define TOUCH_FLAG_AUTO_ON 2
#define TOUCH_FLAG_AUTO_OFF 4
// The largest screen coordinates of a touch point
#define TOUCH_SCREEN_MAX_X 0xff
#define TOUCH_SCREEN_MAX_Y 0xbf
#include "arm_fifo_messaging.h"

#define TOUCH_VALIDITY_INVALID 3
// A touch sample: coordinates, whether the pen is down, and a validity code.
typedef struct {
    /* 00 */ u16 x;
    /* 02 */ u16 y;
    /* 04 */ u16 touch;
    /* 06 */ u16 validity;
} TPData;

// Linear map from raw touch coordinates to screen pixels.
typedef struct {
    /* 00 */ s16 originX;
    /* 02 */ s16 originY;
    /* 04 */ s16 xDotSize;
    /* 06 */ s16 yDotSize;
} TPCalibrateParam;

// The touch panel requests; bit 1 << command of TOUCH_FLAG_* and of the busy and error flags stands for each
#define TOUCH_COMMAND_SAMPLING 0
#define TOUCH_COMMAND_AUTO_ON 1
#define TOUCH_COMMAND_AUTO_OFF 2
// The state of the touch panel
#define TOUCH_STATE_READY 0
#define TOUCH_STATE_AUTO_SAMPLING 2
#define TP_PXI_TAG 6

// Touch sample as the other processor writes it into shared memory.
#define TP_SHARED ((vu16 *) 0x027fffaa)

#define TP_REQUEST_COMMAND_AUTO_SAMPLING 0x10

#define TP_FIFO_FLAG_REPLY 0x1000000

typedef struct {
    u32 x : 12;
    u32 y : 12;
    u32 touch : 1;
    u32 validity : 2;
    u32 pad : 5;
} TPRawBits;

typedef union {
    TPRawBits bits;
    u16 halves[2];
} TPRawUnion;

typedef struct {
    /* 00 */ u16 initialized;
    /* 04 */ void (*callback)(u32 cmd, u32 arg, u32 sampleIndex);
    /* 08 */ TPData raw;
    /* 10 */ u16 index;
    /* 12 */ u16 mFrequence;
    /* 14 */ TPData *buf;
    /* 18 */ u16 bufSize;
    /* 1c */ struct TPiCalibrateParam {
        s32 originX, xDotSize, xDotSizeInv, originY, yDotSize, yDotSizeInv;
    } cal;
    /* 34 */ u16 calibrate;
    /* 36 */ u16 state;
    /* 38 */ u16 err;
    /* 3a */ vu16 busy;
} TPWork;

static inline BOOL TpSendFifo(u32 data) {
    return PXI_SendWordByFifo(TP_PXI_TAG, data, 0) >= 0;
}

#ifdef __cplusplus
extern "C" {
#endif
extern TPWork gTouchPanelState;

void TPi_TpCallback(int tag, u32 data, BOOL err);
void TP_Init(void);
BOOL TP_GetUserInfo(TPCalibrateParam *calibrate);
void TP_SetCalibrateParam(const TPCalibrateParam *param);
void TP_RequestSamplingAsync(void);

#ifdef __cplusplus
}
#endif
