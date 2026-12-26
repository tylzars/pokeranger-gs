#include "multiboot_cache_and_task_info.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208be0c.h"
#include "code_02087454.h"
#include "code_02079d64.h"

s32 func_0208bdc4(void);

void MBi_EndTaskThread(void (*a)(void)) {
    u32 b;

    b = OS_DisableInterrupts();
    if (func_0208bdc4() != 0) {
        func_0208be0c(&mbi_task_work->mStopTask, 0, a, 0);
    }
    OS_RestoreInterrupts(b);
}

struct PieceState data_020cf544;

void func_0208bfb8(s32 a0) {
    s32 v1;

    v1 = a0 - 2;
    data_020cf544.mPieceSize = v1;
    data_020cf544.mPieceCount = 0x1e / v1;
    data_020cf544.mBufSize = 0x1e;
}

void func_0208bfe8(MbRequestPieceBuf *a0) {
    data_020cf544.mPieceBuffer = a0;
    MI_CpuFill8(a0, 0, sizeof(MbRequestPieceBuf));
}

void MBi_ClearParentPieceBuffer(s32 a0) {
    s32 v1;

    if (data_020cf544.mPieceBuffer == 0) {
        return;
    }
    v1 = a0 - 1;
    MI_CpuFill8(data_020cf544.mPieceBuffer->mDataBuf + v1 * 32, 0, 30);
    data_020cf544.mPieceBuffer->mDataBmp[v1] = 0;
}
