#include "code_0206e3f4.h"

extern NNSSndArc *sCurrent;

void *NNS_SndArcGetFileAddress(u32 fileId) {
    NNSSndArcFat *fat = sCurrent->mFat;

    return fileId >= fat->mCount ? 0 : fat->mFiles[fileId].mMem;
}

void NNS_SndArcSetFileAddress(u32 fileId, void *address) {
    sCurrent->mFat->mFiles[fileId].mMem = address;
}
