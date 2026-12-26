#include "multiboot_cache_and_task_info.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208be0c.h"
#include "code_02087454.h"
#include "code_02079d64.h"

s32 MBi_IsTaskAvailable(void);

void MBi_EndTaskThread(void (*done)(void)) {
    s32 savedInterrupts;

    savedInterrupts = OS_DisableInterrupts();
    if (MBi_IsTaskAvailable() != 0) {
        MBi_SetTask(&mbi_task_work->mStopTask, 0, done, 0);
    }
    OS_RestoreInterrupts(savedInterrupts);
}

struct PieceState data_020cf544;

void MBi_SetChildMPMaxSize(s32 packetSize) {
    s32 pieceSize;

    pieceSize = packetSize - 2;
    data_020cf544.mPieceSize = pieceSize;
    data_020cf544.mPieceCount = 0x1e / pieceSize;
    data_020cf544.mBufSize = 0x1e;
}

void MBi_SetParentPieceBuffer(MbRequestPieceBuf *buffer) {
    data_020cf544.mPieceBuffer = buffer;
    MI_CpuFill8(buffer, 0, sizeof(MbRequestPieceBuf));
}

void MBi_ClearParentPieceBuffer(s32 child) {
    s32 childIndex;

    if (data_020cf544.mPieceBuffer == 0) {
        return;
    }
    childIndex = child - 1;
    MI_CpuFill8(data_020cf544.mPieceBuffer->mDataBuf + childIndex * 32, 0, 30);
    data_020cf544.mPieceBuffer->mDataBmp[childIndex] = 0;
}
