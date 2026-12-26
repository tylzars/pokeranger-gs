#include "code_02068e38.h"
#include "code_02068e64.h"
#include "code_020697b0.h"
#include "code_02069b44.h"

u8 *NNS_FndGetArchiveFileByIndex(NNSFndArchive *a, u32 b) {
    Unk02068e38 *c;
    u8 *d;

    c = a->mFatData;
    d = 0;
    if (b < c->mUnk_08) {
        d = a->mFileImage + *(u32 *) ((u8 *) c + b * 8 + 12);
    }
    return d;
}

s32 NopAlwaysZeroAllocTexVramKey(void) {
    return 0;
}

s32 NopAlwaysMinusOneFreeTexVramKey(void) {
    return -1;
}

s32 NopAlwaysZeroAllocPlttVramKey(void) {
    return 0;
}

s32 NopAlwaysMinusOneFreePlttVramKey(void) {
    return -1;
}

// The managers installed until one of the linked-list managers takes over.
u32 (*NNS_GfdDefaultFuncAllocPlttVram)(s32 szByte, s32 is4pltt,
                                       s32 opt) = (u32(*)(s32, s32, s32)) NopAlwaysZeroAllocPlttVramKey;
s32 (*NNS_GfdDefaultFuncFreeTexVram)(u32) = (s32(*)(u32)) NopAlwaysMinusOneFreeTexVramKey;
u32 (*NNS_GfdDefaultFuncAllocTexVram)(s32 szByte, s32 is4x4comp,
                                      s32 opt) = (u32(*)(s32, s32, s32)) NopAlwaysZeroAllocTexVramKey;
s32 (*NNS_GfdDefaultFuncFreePlttVram)(u32) = (s32(*)(u32)) NopAlwaysMinusOneFreePlttVramKey;
