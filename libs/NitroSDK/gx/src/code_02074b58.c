#include "code_02074b58.h"

void AdvanceCommandList(struct Unk02074ddc *info, s32 paramCount) {
    u8 *nextCommand;

    info->mNextWord += paramCount;
    nextCommand = info->mCurrent + 1;
    info->mCurrent = nextCommand;
    if (((s32) nextCommand & 3) != 0) {
        return;
    }
    if (info->mNeedsZeroParam != 0) {
        *info->mNextWord++ = 0;
        info->mNeedsZeroParam = 0;
    }
    info->mCurrent = (u8 *) info->mNextWord++;
}
