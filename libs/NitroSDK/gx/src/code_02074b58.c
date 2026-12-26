#include "code_02074b58.h"

void AdvanceCommandList(struct Unk02074ddc *a0, s32 a1) {
    u8 *v1;

    a0->mNextWord += a1;
    v1 = a0->mCurrent + 1;
    a0->mCurrent = v1;
    if (((s32) v1 & 3) != 0) {
        return;
    }
    if (a0->mNeedsZeroParam != 0) {
        *a0->mNextWord++ = 0;
        a0->mNeedsZeroParam = 0;
    }
    a0->mCurrent = (u8 *) a0->mNextWord++;
}
