#include "code_02074a94.h"

void WriteCommandListCommand(struct Unk02074ddc *a0, s32 a1) {
    if (a1 != 0 && ((s32) a0->mCurrent & 3) != 0) {
        a0->mNeedsZeroParam = 1;
    }
    *a0->mCurrent = a1;
}

void WriteCommandListParam(struct Unk02074ddc *a0, s32 a1, s32 a2) {
    a0->mNeedsZeroParam = 0;
    *a0->mCurrent = a1;
    *a0->mNextWord = a2;
}

void WriteCommandListTwoParams(struct Unk02074ddc *a0, s32 a1, s32 a2, s32 a3) {
    a0->mNeedsZeroParam = 0;
    *a0->mCurrent = a1;
    a0->mNextWord[0] = a2;
    a0->mNextWord[1] = a3;
}
