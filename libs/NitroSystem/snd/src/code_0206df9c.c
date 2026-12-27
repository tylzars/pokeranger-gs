#include "code_0206df9c.h"
#include "sound_archive_open_and_lookup.h"
#include "types.h"
#include "code_02068e10.h"
#include "code_0206df8c.h"
#include "code_0207d6e4.h"
#include "fs_file_seek.h"

NNSSndArcSeqInfo *NNS_SndArcGetSeqInfo(s32 seqNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcOffsetTable *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mSeqOffset);
    if (table == 0) {
        return 0;
    }
    if (seqNo < 0) {
        return 0;
    }
    if (seqNo >= table->mCount) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mOffset[seqNo]);
}

NNSSndArcSeqArcInfo *NNS_SndArcGetSeqArcInfo(s32 seqArcNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcOffsetTable *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mSeqArcOffset);
    if (table == 0) {
        return 0;
    }
    if (seqArcNo < 0) {
        return 0;
    }
    if (seqArcNo >= table->mCount) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mOffset[seqArcNo]);
}

NNSSndArcBankInfo *NNS_SndArcGetBankInfo(s32 bankNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcOffsetTable *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mBankOffset);
    if (table == 0) {
        return 0;
    }
    if (bankNo < 0) {
        return 0;
    }
    if (bankNo >= table->mCount) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mOffset[bankNo]);
}

NNSSndArcWaveArcInfo *NNS_SndArcGetWaveArcInfo(s32 waveArcNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcOffsetTable *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mWaveArcOffset);
    if (table == 0) {
        return 0;
    }
    if (waveArcNo < 0) {
        return 0;
    }
    if (waveArcNo >= table->mCount) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mOffset[waveArcNo]);
}

StrmInfo *GetStrmInfo(s32 strmNo) {
    NNSSndArc *a = sCurrent;
    NNSSndArcOffsetTable *t;

    t = func_0205d034_inline(a->mInfo, a->mInfo->mStrmInfoOffset);
    if (t == 0) {
        return 0;
    }
    if (strmNo < 0) {
        return 0;
    }
    if (strmNo >= t->mCount) {
        return 0;
    }
    return func_0205d034_inline(a->mInfo, t->mOffset[strmNo]);
}

NNSSndArcPlayerInfo *NNS_SndArcGetPlayerInfo(s32 playerNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcOffsetTable *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mPlayerInfoOffset);
    if (table == 0) {
        return 0;
    }
    if (playerNo < 0) {
        return 0;
    }
    if (playerNo >= table->mCount) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mOffset[playerNo]);
}

void *GetStrmPlayerInfo(s32 playerNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcOffsetTable *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mStrmPlayerInfoOffset);
    if (table == 0) {
        return 0;
    }
    if (playerNo < 0) {
        return 0;
    }
    if (playerNo >= table->mCount) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mOffset[playerNo]);
}

NNSSndArcGroupInfo *NNS_SndArcGetGroupInfo(s32 groupNo) {
    NNSSndArc *arc = sCurrent;
    NNSSndArcOffsetTable *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mGroupInfoOffset);
    if (table == 0) {
        return 0;
    }
    if (groupNo < 0) {
        return 0;
    }
    if (groupNo >= table->mCount) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mOffset[groupNo]);
}

u32 _Z16GetArcFileOffsetj(u32 fileId) {
    NNSSndArcFat *f = sCurrent->mFat;

    if (fileId >= f->mCount) {
        return 0;
    }
    return f->mFiles[fileId].mOffset;
}

u32 NNS_SndArcGetFileSize(u32 fileId) {
    NNSSndArcFat *fat = sCurrent->mFat;

    return fileId >= fat->mCount ? 0 : fat->mFiles[fileId].mSize;
}

s32 NNS_SndArcReadFile(u32 fileId, void *buffer, s32 size, s32 offset) {
    NNSSndArc *arc;
    s32 dest;
    s32 total;
    NNSSndArcFat *fat;
    s32 position;
    s32 blockSize;
    NNSSndArcFileInfo *files;
    NNSSndArcFileInfo *info;
    s32 fileSize;
    s32 readSize;
    u32 left;
    s32 readResult;

    arc = sCurrent;
    dest = ((s32) buffer);
    fat = sCurrent->mFat;
    position = offset;
    if (fileId >= fat->mCount) {
        return -1;
    }
    blockSize = arc->mLoadBlockSize;
    files = fat->mFiles;
    info = &files[fileId];
    if (blockSize == 0) {
        blockSize = size;
    }
    total = 0;
    if (size > 0) {
        do {
            fileSize = info->mSize;
            readSize = size - total;
            if (readSize > blockSize) {
                readSize = blockSize;
            }
            left = fileSize - position;
            if (readSize > left) {
                readSize = left;
            }
            if (readSize != 0) {
                if (FS_SeekFile(&arc->mFile, info->mOffset + position, 0) == 0) {
                    return -1;
                }
                readResult = FS_ReadFile(&arc->mFile, (void *) dest, readSize);
                if (readResult < 0) {
                    return readResult;
                }
            } else {
                break;
            }
            total += readResult;
            position += readResult;
            dest += readResult;
        } while (total < size);
    }
    return total;
}

void GetArcFileId(FSFileID *fileIdOut) {
    *fileIdOut = sCurrent->mFileId;
}

void *NNS_SndArcGetFileAddress(u32 fileId) {
    NNSSndArcFat *fat = sCurrent->mFat;

    return fileId >= fat->mCount ? 0 : fat->mFiles[fileId].mMem;
}

void NNS_SndArcSetFileAddress(u32 fileId, void *address) {
    sCurrent->mFat->mFiles[fileId].mMem = address;
}

void InfoDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    NNSSndArc *arc = data1;

    arc->mInfo = NULL;
}
