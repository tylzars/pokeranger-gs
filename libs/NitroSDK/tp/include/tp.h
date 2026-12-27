#pragma once

#include "registers.h"
#include "types.h"
#include "code_020781a8.h"
#include "os_reset.h"
#include "code_0206ef2c.h"
#include "code_0207b834.h"

#define TOUCH_VALIDITY_INVALID 3
#define TOUCH_FLAG_AUTO_ON (1 << TP_REQUEST_COMMAND_AUTO_ON)
#define TOUCH_FLAG_AUTO_OFF (1 << TP_REQUEST_COMMAND_AUTO_OFF)
#define TOUCH_SCREEN_MAX_X 0xff
#define TOUCH_SCREEN_MAX_Y 0xbf
#define TP_USER_DATA 0x027ffc80

// A touch sample: coordinates, whether the pen is down, and a validity code.
typedef struct {
    /* 00 */ u16 x;
    /* 02 */ u16 y;
    /* 04 */ u16 touch;
    /* 06 */ u16 validity;
} TPData;

// Linear map from raw touch coordinates to screen pixels.
typedef struct {
    /* 00 */ s16 x0;
    /* 02 */ s16 y0;
    /* 04 */ s16 xDotSize;
    /* 06 */ s16 yDotSize;
} TPCalibrateParam;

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
    TPRawBits b;
    u16 h[2];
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
        s32 x0, xDotSize, xDotSizeInv, y0, yDotSize, yDotSizeInv;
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
