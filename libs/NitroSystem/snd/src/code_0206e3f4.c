#include "code_0206e3f4.h"
#include "sound_archive_open_and_lookup.h"

void *NNS_SndArcGetFileAddress(u32 fileId) {
    NNSSndArcFat *fat = sCurrent->mFat;

    return fileId >= fat->mCount ? 0 : fat->mFiles[fileId].mMem;
}

void NNS_SndArcSetFileAddress(u32 fileId, void *address) {
    sCurrent->mFat->mFiles[fileId].mMem = address;
}
