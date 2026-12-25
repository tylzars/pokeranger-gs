#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0228f480.h"
#include "ov004/bg2_scr_buffer.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "types.h"
#include "mi_memory.h"

extern struct Bg2ScrBuffer *gBg2ScrBuffer;

void RequestBg2ScrUpload(void) {
    gBg2ScrBuffer->mUploadRequested = 1;
}

void CopyBg2ScrBufferRect(const void *source, int destOffset, int width, int rowCount) {
    u8 *dest;
    int row;
    dest = gBg2ScrBuffer->mScr + destOffset * 2;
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
    if (gBg2ScrBuffer->mUploadRequested != 0) {
        DC_FlushRange(gBg2ScrBuffer->mScr, (0x00000600u));
        func_02075928(gBg2ScrBuffer->mScr, 0, (0x00000600u));
        gBg2ScrBuffer->mUploadRequested = 0;
    }
}
