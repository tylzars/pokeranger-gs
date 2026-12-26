#include "code_0207d9f0.h"

s32 FSi_GetOverlayBinarySize(FSOverlayInfo *a0) {
    return (a0->mCompressedSizeAndFlags.f.mFlag & 1) != 0 ? a0->mCompressedSizeAndFlags.f.mCompressed : a0->mRamSize;
}
