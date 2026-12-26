#pragma once

#include "types.h"

struct Unkov004_0228f640;

typedef struct Unkov004_0228f640 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 mUnk_04[0x600];
    /* 604 */ u8 mUnk_604;
} Unkov004_0228f640;

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseBg2ScrBuffer(void);

#ifdef __cplusplus
}
#endif

struct Bg2ScrBuffer;
typedef struct Bg2ScrState {
    /* 0 */ struct Bg2ScrBuffer *mBuffer;
    /* 4 */ void *mPaletteSource;
    /* 8 */ void *mPaletteDestination;
} Bg2ScrState;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Bg2ScrState gBg2ScrBuffer;

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"

#ifdef __cplusplus
extern "C" {
#endif

void RequestBg2ScrUpload(void);
void CopyBg2ScrBufferRect(const void *source, int destOffset, int width, int rowCount);
void AdvanceBg2ScrUpload(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

TaskEntry *RequestBgPaletteRowCopy(void *a0, s32 a1, s32 a2);
void AdvanceBgPaletteRowCopy(TaskEntry *a0, void *a1);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"
#include "ov004/code_0227ff70.h"

struct TouchPoint;
struct Unkov004_02297d38;

typedef struct Unkov004_02297d38 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_02297d38;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gScrollBarImageIds[];

void RequestBgPaletteCopy(void *a0);
void AdvanceBgPaletteCopy(TaskEntry *a0, void *a1);
void CreateScrollBar(s32 a0, s32 a1, u16 a2, u16 a3, s32 a4);
void ReleaseScrollBar(void);

#ifdef __cplusplus
}
#endif
