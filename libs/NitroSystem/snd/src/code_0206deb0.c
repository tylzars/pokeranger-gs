#include "code_0206deb0.h"
#include "code_02079c48.h"
#include "code_0206df8c.h"

void NNS_SndArcInitOnMemory(NNSSndArc *arc, u8 *data) {
    u32 i;
    NNSSndArcFileInfo *file;

    MIi_CpuCopy32(data, arc, 0x30);
    arc->mInfo = arc->mHeader.mInfoOffset == 0 ? 0 : (NNSSndArcInfo *) (data + arc->mHeader.mInfoOffset);
    arc->mFat = arc->mHeader.mFatOffset == 0 ? 0 : (NNSSndArcFat *) (data + arc->mHeader.mFatOffset);
    arc->mSymbol =
        arc->mHeader.mSymbolDataOffset == 0 ? 0 : (NNSSndArcSymbol *) (data + arc->mHeader.mSymbolDataOffset);
    arc->mLoadBlockSize = 0;
    for (i = 0; i < arc->mFat->mCount; i++) {
        file = &arc->mFat->mFiles[i];
        file->mMem = file->mOffset == 0 ? 0 : data + file->mOffset;
    }
    arc->mFileOpen = 0;
    sCurrent = arc;
}
