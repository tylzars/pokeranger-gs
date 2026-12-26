#include "code_02074a94.h"

void WriteCommandListCommand(struct Unk02074ddc *info, s32 command) {
    if (command != 0 && ((s32) info->mCurrent & 3) != 0) {
        info->mNeedsZeroParam = 1;
    }
    *info->mCurrent = command;
}

void WriteCommandListParam(struct Unk02074ddc *info, s32 command, s32 param) {
    info->mNeedsZeroParam = 0;
    *info->mCurrent = command;
    *info->mNextWord = param;
}

void WriteCommandListTwoParams(struct Unk02074ddc *info, s32 command, s32 firstParam, s32 secondParam) {
    info->mNeedsZeroParam = 0;
    *info->mCurrent = command;
    info->mNextWord[0] = firstParam;
    info->mNextWord[1] = secondParam;
}
