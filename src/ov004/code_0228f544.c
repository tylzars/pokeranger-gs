#include "ov004/code_0227e120.h"
#include "ov004/code_0228ef48.h"
#include "types.h"
#include "code_02079c48.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02297538.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "mi_memory.h"
#include "registers.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228f758.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"

TaskEntry *AddTask(u32 a0, TaskCallback a1, void *a2, u32 a3);

void MIi_CpuCopyFast(const void *src, void *dest, u32 size);
void AdvanceBg2ScrUpload(TaskEntry *task, void *arg);
void *AllocZeroedExpHeapBlock(u32 size, s32 alignment);
BOOL IsMessageBoxOpen(void);
void StartSoundSeq(u32 index);
void UpdateUsb(void);
void UsbEventCallback(u32 eventCode);
extern u8 gUsbExitKind;
void StartUsbClose(void);
void SetUsbScanCallback(void (*callback)(u32));
void EnableButtonTouch(void);
int GetMessageBoxResult(void);
void CloseMessageBox(void);

void CreateBg2ScrBuffer(const void *scr) {
    Bg2ScrBuffer *bg2ScrBuffer = AllocZeroedExpHeapBlock(0x608, 4);
    gBg2ScrBuffer.mBuffer = bg2ScrBuffer;
    MIi_CpuCopyFast(scr, bg2ScrBuffer->mScr, 0x600);
    gBg2ScrBuffer.mBuffer->mTask = AddTask(1, AdvanceBg2ScrUpload, NULL, 0x78);
}

struct Bg2ScrState gBg2ScrBuffer;

void ReleaseBg2ScrBuffer(void) {
    RemoveTaskEntryWrapper(1, gBg2ScrBuffer.mBuffer->mTask);
    FreeExpHeapBlockAndClearPointer(&gBg2ScrBuffer);
}

void RequestBg2ScrUpload(void) {
    gBg2ScrBuffer.mBuffer->mUploadRequested = 1;
}

void CopyBg2ScrBufferRect(const void *source, int destOffset, int width, int rowCount) {
    u8 *dest;
    int row;
    dest = gBg2ScrBuffer.mBuffer->mScr + destOffset * 2;
    row = 0;
    if (rowCount > 0) {
        do {
            MIi_CpuCopy16(source, dest, width << 1);
            row = row + 1;
            source = (const u8 *) source + 0x40;
            dest = dest + 0x40;
        } while (row < rowCount);
    }
}

void AdvanceBg2ScrUpload(TaskEntry *task, void *arg) {
    if (gBg2ScrBuffer.mBuffer->mUploadRequested != 0) {
        DC_FlushRange(gBg2ScrBuffer.mBuffer->mScr, (0x00000600u));
        GX_LoadBG2Scr(gBg2ScrBuffer.mBuffer->mScr, 0, (0x00000600u));
        gBg2ScrBuffer.mBuffer->mUploadRequested = 0;
    }
}

TaskEntry *RequestBgPaletteRowCopy(void *a0, s32 a1, s32 a2) {
    gBg2ScrBuffer.mPaletteSource = (u8 *) a0 + (a1 << 5);
    gBg2ScrBuffer.mPaletteDestination = (void *) ((a2 << 5) + HW_BG_PLTT);
    return AddTask(1, AdvanceBgPaletteRowCopy, NULL, 0x78);
}

void AdvanceBgPaletteRowCopy(TaskEntry *a0, void *a1) {
    MIi_CpuCopy16(gBg2ScrBuffer.mPaletteSource, gBg2ScrBuffer.mPaletteDestination, 0x20);
    RequestTaskRemoval(1, a0);
}

struct Bg2ScrState gBg2ScrBuffer;

void RequestBgPaletteCopy(void *a0) {
    gBg2ScrBuffer.mPaletteSource = a0;
    AddTask(1, AdvanceBgPaletteCopy, NULL, 0x78);
}

void AdvanceBgPaletteCopy(TaskEntry *a0, void *a1) {
    MIi_CpuCopy16(gBg2ScrBuffer.mPaletteSource, (void *) HW_BG_PLTT, 0x200);
    RequestTaskRemoval(1, a0);
}
