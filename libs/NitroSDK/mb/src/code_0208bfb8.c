#include "code_0208bfb8.h"
#include "code_02079d64.h"

extern struct Unk0208c0d0B data_020cf544;

void func_0208bfb8(s32 a0) {
    s32 v1;

    v1 = a0 - 2;
    data_020cf544.mUnk_08 = v1;
    data_020cf544.mUnk_0c = 0x1e / v1;
    data_020cf544.mUnk_10 = 0x1e;
}

void func_0208bfe8(MbRequestPieceBuf *a0) {
    data_020cf544.mUnk_04 = a0;
    MI_CpuFill8(a0, 0, sizeof(MbRequestPieceBuf));
}

void MBi_ClearParentPieceBuffer(s32 a0) {
    s32 v1;

    if (data_020cf544.mUnk_04 == 0) {
        return;
    }
    v1 = a0 - 1;
    MI_CpuFill8(data_020cf544.mUnk_04->mDataBuf + v1 * 32, 0, 30);
    data_020cf544.mUnk_04->mDataBmp[v1] = 0;
}
