#include "code_0206df9c.h"
#include "sound_archive_open_and_lookup.h"
#include "types.h"
#include "code_02068e10.h"
#include "code_0206df8c.h"
#include "code_0207d6e4.h"
#include "fs_file_seek.h"

NNSSndArcSeqInfo *NNS_SndArcGetSeqInfo(s32 seqNo) {
    NNSSndArc *arc = sCurrent;
    Unk0206e258 *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mSeqOffset);
    if (table == 0) {
        return 0;
    }
    if (seqNo < 0) {
        return 0;
    }
    if (seqNo >= table->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mUnk_04[seqNo]);
}

NNSSndArcSeqArcInfo *NNS_SndArcGetSeqArcInfo(s32 seqArcNo) {
    NNSSndArc *arc = sCurrent;
    Unk0206e258 *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mSeqArcOffset);
    if (table == 0) {
        return 0;
    }
    if (seqArcNo < 0) {
        return 0;
    }
    if (seqArcNo >= table->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mUnk_04[seqArcNo]);
}

NNSSndArcBankInfo *NNS_SndArcGetBankInfo(s32 bankNo) {
    NNSSndArc *arc = sCurrent;
    Unk0206e258 *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mBankOffset);
    if (table == 0) {
        return 0;
    }
    if (bankNo < 0) {
        return 0;
    }
    if (bankNo >= table->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mUnk_04[bankNo]);
}

NNSSndArcWaveArcInfo *NNS_SndArcGetWaveArcInfo(s32 waveArcNo) {
    NNSSndArc *arc = sCurrent;
    Unk0206e258 *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mWaveArcOffset);
    if (table == 0) {
        return 0;
    }
    if (waveArcNo < 0) {
        return 0;
    }
    if (waveArcNo >= table->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mUnk_04[waveArcNo]);
}

StrmInfo *GetStrmInfo(s32 a0) {
    NNSSndArc *a = sCurrent;
    Unk0206e258 *t;

    t = func_0205d034_inline(a->mInfo, a->mInfo->mStrmInfoOffset);
    if (t == 0) {
        return 0;
    }
    if (a0 < 0) {
        return 0;
    }
    if (a0 >= t->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(a->mInfo, t->mUnk_04[a0]);
}

NNSSndArcPlayerInfo *NNS_SndArcGetPlayerInfo(s32 playerNo) {
    NNSSndArc *arc = sCurrent;
    Unk0206e258 *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mPlayerInfoOffset);
    if (table == 0) {
        return 0;
    }
    if (playerNo < 0) {
        return 0;
    }
    if (playerNo >= table->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mUnk_04[playerNo]);
}

void *GetStrmPlayerInfo(s32 a0) {
    NNSSndArc *v1 = sCurrent;
    Unk0206e1f4 *v2;

    v2 = func_0205d034_inline(v1->mInfo, v1->mInfo->mStrmPlayerInfoOffset);
    if (v2 == 0) {
        return 0;
    }
    if (a0 < 0) {
        return 0;
    }
    if (a0 >= v2->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(v1->mInfo, v2->mUnk_04[a0]);
}

NNSSndArcGroupInfo *NNS_SndArcGetGroupInfo(s32 groupNo) {
    NNSSndArc *arc = sCurrent;
    Unk0206e258 *table;

    table = func_0205d034_inline(arc->mInfo, arc->mInfo->mGroupInfoOffset);
    if (table == 0) {
        return 0;
    }
    if (groupNo < 0) {
        return 0;
    }
    if (groupNo >= table->mUnk_00) {
        return 0;
    }
    return func_0205d034_inline(arc->mInfo, table->mUnk_04[groupNo]);
}

u32 _Z16GetArcFileOffsetj(u32 a0) {
    NNSSndArcFat *f = sCurrent->mFat;

    if (a0 >= f->mCount) {
        return 0;
    }
    return f->mFiles[a0].mOffset;
}

s32 NNS_SndArcGetFileSize(u32 fileId) {
    NNSSndArcFat *fat = sCurrent->mFat;

    if (fileId >= fat->mCount) {
        return 0;
    }
    return fat->mFiles[fileId].mSize;
}

s32 NNS_SndArcReadFile(u32 a0, void *a1, s32 a2, s32 a3) {
    struct Unk0206e30cX *v1;
    s32 v2;
    s32 v8;
    struct Unk0206e30cY *v3;
    s32 v4;
    s32 v5;
    struct Unk0206e30cZ *v6;
    struct Unk0206e30cZ *v7;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;

    v1 = ((*(struct Unk0206e30cX **) &sCurrent));
    v2 = ((s32) a1);
    v3 = ((*(struct Unk0206e30cX **) &sCurrent))->mUnk_84;
    v4 = a3;
    if (a0 >= v3->mUnk_08) {
        return -1;
    }
    v5 = v1->mUnk_90;
    v6 = &v3->mUnk_0c;
    v7 = &v6[a0];
    if (v5 == 0) {
        v5 = a2;
    }
    v8 = 0;
    if (a2 > 0) {
        do {
            v9 = v7->mUnk_04;
            v10 = a2 - v8;
            if (v10 > v5) {
                v10 = v5;
            }
            v11 = v9 - v4;
            if ((u32) v10 > v11) {
                v10 = v11;
            }
            if (v10 != 0) {
                if (FS_SeekFile((FSFile *) v1->mUnk_34, v7->mUnk_00 + v4, 0) == 0) {
                    return -1;
                }
                v12 = FS_ReadFile((FSFile *) (v1->mUnk_34), (void *) v2, v10);
                if (v12 < 0) {
                    return v12;
                }
            } else {
                break;
            }
            v8 += v12;
            v4 += v12;
            v2 += v12;
        } while (v8 < a2);
    }
    return v8;
}

void GetArcFileId(FSFileID *a0) {
    *a0 = ((struct Unk0206e30cX *) sCurrent)->mUnk_7c;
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

    arc->mInfo = 0;
}
