#include "code_0207d9f0.h"

s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info) {
    return (info->mCompressedSizeAndFlags.f.mFlag & 1) != 0 ? info->mCompressedSizeAndFlags.f.mCompressed
                                                            : info->mRamSize;
}
