#include "sound_archive_load.h"
#include "code_0206e444.h"
#include "code_0206e5a0.h"
#include "code_0207d6e4.h"
#include "fs_file_seek.h"

void InfoDisposeCallback(void *mem, u32 size, void *data1, u32 data2);

s32 NNS_SndArcSetup(NNSSndArc *arc, NNSSndHeap *heap, s32 symbolLoadFlag) {
    s32 bytesRead;

    if (FS_SeekFile(&arc->mFile, 0, 0) == FALSE) {
        return 0;
    }
    if (FS_ReadFile(&arc->mFile, arc, 0x30) != 0x30) {
        return 0;
    }
    if (heap != 0) {
        arc->mInfo = NNS_SndHeapAlloc(heap, arc->mHeader.mInfoSize, InfoDisposeCallback, arc, 0);
        if (arc->mInfo == 0) {
            return 0;
        }
        if (FS_SeekFile(&arc->mFile, arc->mHeader.mInfoOffset, 0) == FALSE) {
            return 0;
        }
        bytesRead = FS_ReadFile(&arc->mFile, arc->mInfo, arc->mHeader.mInfoSize);
        if (bytesRead != arc->mHeader.mInfoSize) {
            return 0;
        }
        arc->mFat = NNS_SndHeapAlloc(heap, arc->mHeader.mFatSize, FatDisposeCallback, arc, 0);
        if (arc->mFat == 0) {
            return 0;
        }
        if (FS_SeekFile(&arc->mFile, arc->mHeader.mFatOffset, 0) == FALSE) {
            return 0;
        }
        bytesRead = FS_ReadFile(&arc->mFile, arc->mFat, arc->mHeader.mFatSize);
        if (bytesRead != arc->mHeader.mFatSize) {
            return 0;
        }
        if (symbolLoadFlag != 0 && arc->mHeader.mSymbolDataSize != 0) {
            arc->mSymbol = NNS_SndHeapAlloc(heap, arc->mHeader.mSymbolDataSize, SymbolDisposeCallback, arc, 0);
            if (arc->mSymbol == 0) {
                return 0;
            }
            if (FS_SeekFile(&arc->mFile, arc->mHeader.mSymbolDataOffset, 0) == FALSE) {
                return 0;
            }
            bytesRead = FS_ReadFile(&arc->mFile, arc->mSymbol, arc->mHeader.mSymbolDataSize);
            if (bytesRead != arc->mHeader.mSymbolDataSize) {
                return 0;
            }
        }
    }
    return 1;
}
