#pragma once

#include "System/types.h"
#include "sub_screen_palettes.h"

#define MI_DMA_IF_ENABLE 0x40000000

// Control word of the 1-unit transfer written to DMA 0 after a stop.
#define MI_DMA0_DUMMY_CNT 0x81400001

#define MI_DMA_BASE 0x4000000

#define MI_DMA_CNT(n) (*(vu32 *) (MI_DMA_BASE + ((n) * 3 + 2) * 4 + 0xb0))

#define MI_DMA_FILL(n) (*(vu32 *) (MI_DMA_BASE + (n) * 4 + 0xe0))

#define MI_DMA_ENABLE 0x80000000

#define MI_DMA_32BIT 0x04000000

#define MI_DMA_SRC_FIXED 0x01000000

#ifdef __cplusplus
extern "C" {
#endif

void MI_SetWramBank(u32 bank);
void MI_DmaFill32(u32 dmaNo, void *dest, u32 data, u32 size);
void MI_DmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
void MI_DmaCopy16(u32 dmaNo, const void *src, void *dest, u32 size);
void MI_DmaFill32Async(u32 dmaNo, void *dest, u32 data, u32 size, void (*callback)(void *), void *arg);
void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
void MI_WaitDma(u32 dmaNo);
void MI_StopDma(u32 dmaNo);

void WaitAndStartDmaTransfer(u32 dmaNo, const void *src, void *dest, u32 size);

void MIi_FIFOCallback(void);
void MIi_DMACallback(void *arg);
void MI_SendGXCommandAsyncFast(u32 dmaNo, const void *src, u32 commandLength, void (*callback)(u32), u32 arg);

#ifdef __cplusplus
}
#endif

typedef struct MIiGXDmaParams {
    /* 00 */ vu32 mIsBusy;
    /* 04 */ u32 mDmaNo;
    /* 08 */ u8 *mSrc;
    /* 0c */ u32 mLength;
    /* 10 */ void (*mCallback)(u32 callbackArg);
    /* 14 */ u32 mArg;
    /* 18 */ u32 mFifoCond;
    /* 1c */ void (*mFifoFunc)(void);
} MIiGXDmaParams;

#ifdef __cplusplus
extern "C" {
#endif

extern MIiGXDmaParams MIi_GXDmaParams;

void MIi_DMAFastCallback(void *arg);

void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 dmaType);
void MIi_CheckDma0SourceAddress(u32 dmaNo, u32 src, u32 size, u32 dir);

#ifdef __cplusplus
}
#endif
