#include "sound_archive_load.h"
#include "sound_heap_create_and_destroy.h"
#include "sound_heap_alloc_and_save_state.h"
#include "code_0207d6e4.h"
#include "fs_file_seek.h"
#include "processor_copy_and_fill_loops.h"
#include "sound_archive_info_and_file_lookup.h"

s32 NNS_SndArcSetup(NNSSndArc *arc, NNSSndHeap *heap, s32 symbolLoadFlag) {
    s32 bytesRead;

    if (FS_SeekFile(&arc->mFile, 0, FS_SEEK_FROM_START) == FALSE) {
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
        if (FS_SeekFile(&arc->mFile, arc->mHeader.mInfoOffset, FS_SEEK_FROM_START) == FALSE) {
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
        if (FS_SeekFile(&arc->mFile, arc->mHeader.mFatOffset, FS_SEEK_FROM_START) == FALSE) {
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
            if (FS_SeekFile(&arc->mFile, arc->mHeader.mSymbolDataOffset, FS_SEEK_FROM_START) == FALSE) {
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
