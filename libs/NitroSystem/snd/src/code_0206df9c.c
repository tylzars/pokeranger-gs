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
    NNSSndArcOffsetTable *v2;

    v2 = func_0205d034_inline(arc->mInfo, arc->mInfo->mStrmPlayerInfoOffset);
    if (v2 == 0) {
        return 0;
    }
    if (playerNo < 0) {
        return 0;
    }
    if (playerNo >= v2->mCount) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, v2->mOffset[playerNo]);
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

u32 _Z16GetArcFileOffsetj(u32 a0) {
    NNSSndArcFat *f = sCurrent->mFat;

    if (a0 >= f->mCount) {
        return 0;
    }
    return f->mFiles[a0].mOffset;
}

u32 NNS_SndArcGetFileSize(u32 fileId) {
    NNSSndArcFat *fat = sCurrent->mFat;

    return fileId >= fat->mCount ? 0 : fat->mFiles[fileId].mSize;
}

s32 NNS_SndArcReadFile(u32 a0, void *buffer, s32 size, s32 offset) {
    NNSSndArc *arc;
    s32 v2;
    s32 v8;
    NNSSndArcFat *v3;
    s32 v4;
    s32 v5;
    NNSSndArcFileInfo *v6;
    NNSSndArcFileInfo *v7;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;

    arc = sCurrent;
    v2 = ((s32) buffer);
    v3 = sCurrent->mFat;
    v4 = offset;
    if (a0 >= v3->mCount) {
        return -1;
    }
    v5 = arc->mLoadBlockSize;
    v6 = v3->mFiles;
    v7 = &v6[a0];
    if (v5 == 0) {
        v5 = size;
    }
    v8 = 0;
    if (size > 0) {
        do {
            v9 = v7->mSize;
            v10 = size - v8;
            if (v10 > v5) {
                v10 = v5;
            }
            v11 = v9 - v4;
            if (v10 > v11) {
                v10 = v11;
            }
            if (v10 != 0) {
                if (FS_SeekFile(&arc->mFile, v7->mOffset + v4, 0) == 0) {
                    return -1;
                }
                v12 = FS_ReadFile(&arc->mFile, (void *) v2, v10);
                if (v12 < 0) {
                    return v12;
                }
            } else {
                break;
            }
            v8 += v12;
            v4 += v12;
            v2 += v12;
        } while (v8 < size);
    }
    return v8;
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
