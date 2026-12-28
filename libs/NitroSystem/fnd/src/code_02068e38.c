#include "code_02068e38.h"
#include "code_02068e64.h"
#include "code_020697b0.h"

u8 *NNS_FndGetArchiveFileByIndex(NNSFndArchive *archive, u32 index) {
    ArchiveBlock *fatData;
    u8 *address;

    fatData = archive->mFatData;
    address = 0;
    if (index < fatData->mNumFiles) {
        address = archive->mFileImage + fatData->mEntries[index].mTop;
    }
    return address;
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
