#include "code_02074a94.h"

void func_02074a94(struct Unk02074ddc *a0, s32 a1) {
    if (a1 != 0 && ((s32) a0->mCurrent & 3) != 0) {
        a0->mNeedsZeroParam = 1;
    }
    *a0->mCurrent = a1;
}

void func_02074ab8(struct Unk02074ddc *a0, s32 a1, s32 a2) {
    a0->mNeedsZeroParam = 0;
    *a0->mCurrent = a1;
    *a0->mNextWord = a2;
}

void func_02074ad4(struct Unk02074ddc *a0, s32 a1, s32 a2, s32 a3) {
    a0->mNeedsZeroParam = 0;
    *a0->mCurrent = a1;
    a0->mNextWord[0] = a2;
    a0->mNextWord[1] = a3;
}
