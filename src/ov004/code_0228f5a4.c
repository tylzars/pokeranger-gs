#include "ov004/code_0228f5a4.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/code_0228f480.h"
#include "ov004/code_0227e120.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "types.h"
#include "mi_memory.h"
#include "registers.h"

struct Unkov004_022f1a74 gBg2ScrBuffer;

void func_ov004_0228f5a4(void) {
    func_ov004_0229897c(1, gBg2ScrBuffer.mUnk_00->mTask);
    FreeExpHeapBlockAndClearPointer(&gBg2ScrBuffer);
}

void RequestBg2ScrUpload(void) {
    gBg2ScrBuffer.mUnk_00->mUploadRequested = 1;
}

void CopyBg2ScrBufferRect(const void *source, int destOffset, int width, int rowCount) {
    u8 *dest;
    int row;
    dest = gBg2ScrBuffer.mUnk_00->mScr + destOffset * 2;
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
    if (gBg2ScrBuffer.mUnk_00->mUploadRequested != 0) {
        DC_FlushRange(gBg2ScrBuffer.mUnk_00->mScr, (0x00000600u));
        func_02075928(gBg2ScrBuffer.mUnk_00->mScr, 0, (0x00000600u));
        gBg2ScrBuffer.mUnk_00->mUploadRequested = 0;
    }
}

TaskEntry *func_ov004_0228f694(void *a0, s32 a1, s32 a2) {
    gBg2ScrBuffer.mUnk_04 = (u8 *) a0 + (a1 << 5);
    gBg2ScrBuffer.mUnk_08 = (void *) ((a2 << 5) + HW_BG_PLTT);
    return func_ov004_022988b4(1, func_ov004_0228f6d0, NULL, 0x78);
}

void func_ov004_0228f6d0(TaskEntry *a0, void *a1) {
    MIi_CpuCopy16(gBg2ScrBuffer.mUnk_04, gBg2ScrBuffer.mUnk_08, 0x20);
    func_ov004_0229895c(1, a0);
}

struct Unkov004_022f1a74 gBg2ScrBuffer;
