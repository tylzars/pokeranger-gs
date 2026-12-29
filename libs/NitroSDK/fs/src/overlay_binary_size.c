#include "overlay_binary_size.h"

s32 FSi_GetOverlayBinarySize(FSOverlayInfo *info) {
    return (info->mCompressedSizeAndFlags.f.mFlag & OVERLAY_FLAG_COMPRESSED) != 0
               ? info->mCompressedSizeAndFlags.f.mCompressed
               : info->mRamSize;
}
