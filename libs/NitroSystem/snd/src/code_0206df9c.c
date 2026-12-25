#include "code_0206df9c.h"
#include "sound_archive_open_and_lookup.h"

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
