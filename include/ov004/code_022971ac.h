#pragma once

#include "types.h"

// Selectors of WriteWinInOutBits: the layers shown inside window 0, inside window 1, inside the object window, and
// outside every window.
#define WIN_SELECTOR_WIN0_IN 0

#define WIN_SELECTOR_WIN1_IN 1

#define WIN_SELECTOR_OBJ_WIN_IN 2

#define WIN_SELECTOR_OUTSIDE 3

// Bytes of the buffer passed to CreateExpHeapOverBuffer that are cleared and used as gExpHeap.
#define EXP_HEAP_BYTES 0x40000

// A rectangle given by its position and its right and bottom edges.
typedef struct Rect {
    /* 00 */ u16 mX;
    /* 02 */ u16 mY;
    /* 04 */ u16 mRight;
    /* 06 */ u16 mBottom;
} Rect;

#ifdef __cplusplus
extern "C" {
#endif

void SetPosition(u16 positionX, u16 positionY, u16 *output);
void SetRectCorners(s32 left, s32 top, s32 right, s32 bottom, u16 *corners);
void ComputeRectFromOriginAndSize(const u16 *origin, const u16 *size, Rect *rect);
void CombineDispcntBits(int screen, u32 bits);
void ClearDispcntBits(int screen, u32 bits);
void WriteWinRect(int screen, int window, const u16 *rect);
void WriteWinInOutBits(int screen, int selector, u32 bits, int extraBitFlag);
void CreateExpHeapOverBuffer(void *buffer);
void ReleaseExpHeap(void);

#ifdef __cplusplus
}
#endif
