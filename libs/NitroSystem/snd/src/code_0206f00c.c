#include "code_0206f00c.h"

void func_0206cd80(NNSSndHandle *handle, s32 archive, s32 index);
void func_0206cc8c(NNSSndHandle *handle, s32 volume);
void NNSi_SndPlayerStartSeq(NNSSndSeqPlayer *seq, void *data, u32 offset, SNDBankData *bank);
void func_0206d05c(NNSSndSeqPlayer *seq);
NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndHandle *handle, s32 index, s32 priority);
void *NNSi_SndPlayerAllocHeap(s32 index, NNSSndSeqPlayer *seq);
void func_0206cccc(NNSSndHandle *handle, s32 priority);
NNSSndArcLoadResult NNSi_SndArcLoadBank(s32 bankNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr, SNDBankData **pData);
void func_0206cd5c(NNSSndHandle *a0, s32 a1);
NNSSndArcLoadResult NNSi_SndArcLoadSeq(s32 seqNo, u32 loadFlag, NNSSndHeap *heap, BOOL bSetAddr, NNSSndSeqData **pData);
NNSSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(NNSSndSeqArc *archive, s32 entry);
NNSSndArcSeqArcInfo *NNS_SndArcGetSeqArcInfo(s32 seqArcNo);
void *NNS_SndArcGetFileAddress(u32 fileId);
NNSSndArcSeqInfo *NNS_SndArcGetSeqInfo(s32 seqNo);
void NNS_SndPlayerSetPlayableSeqCount(s32 index, s32 seqCount);
BOOL NNS_SndPlayerCreateHeap(int index, NNSSndHeap *heap, u32 size);
NNSSndArcPlayerInfo *NNS_SndArcGetPlayerInfo(s32 playerNo);
void NNS_SndPlayerSetAllocatableChannel(s32 index, s32 channels);
NNSSndArc *func_0206df8c(void);
void SND_GetFirstInstDataPos(SNDInstPos *pos);
u32 func_0207b600(SNDBankData *bank, SNDInstData *inst, SNDInstPos *pos);
u32 SND_GetWaveDataCount(SNDWaveArc *waveArc);
void *SND_GetWaveDataAddress(SNDWaveArc *waveArc, u32 index);
s32 func_0206e30c(u32 a0, void *a1, s32 a2, s32 a3);
void DC_StoreRange(const void *addr, u32 size);
void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, Unk0205f320Cb callback, void *data1, u32 data2);
void SND_SetWaveDataAddress(SNDWaveArc *waveArc, u32 index, void *address);
void SND_InvalidateWaveData(const void *start, const void *end);
void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId);
void SND_DestroyWaveArc(SNDWaveArc *waveArc);

void WaveArcTableDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    DisposeCallback(mem, data1, data2);
    SND_DestroyWaveArc(mem);
}

void SingleWaveDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    u8 *wave = mem;

    if (wave == SND_GetWaveDataAddress(data1, data2)) {
        SND_SetWaveDataAddress(data1, data2, 0);
    }
    SND_InvalidateWaveData(wave, wave + size);
}

BOOL LoadSingleWave(SNDWaveArc *waveArc, s32 waveNo, u32 fileId, NNSSndHeap *heap) {
    u32 *entry;
    u32 waveTotal;
    u32 end;
    u32 len;
    u32 startOffset;
    void *buffer;

    if (SND_GetWaveDataAddress(waveArc, waveNo) != 0) {
        return 1;
    }
    waveTotal = SND_GetWaveDataCount(waveArc);
    entry = (u32 *) waveArc + (waveArc->mWaveCount + waveNo);
    startOffset = entry[15];
    end = waveNo < waveTotal - 1 ? entry[16] : waveArc->mFileSize;
    len = end - startOffset;
    if (heap == 0) {
        return 0;
    }
    buffer = NNS_SndHeapAlloc(heap, len + 32, SingleWaveDisposeCallback, waveArc, waveNo);
    if (buffer == 0) {
        return 0;
    }
    if (func_0206e30c(fileId, buffer, len, startOffset) != len) {
        return 0;
    }
    DC_StoreRange(buffer, len);
    SND_SetWaveDataAddress(waveArc, waveNo, buffer);
    return 1;
}

BOOL LoadSingleWaves(SNDWaveArc *waveArc, SNDBankData *bank, s32 waveArcNo, u32 fileId, NNSSndHeap *heap) {
    SNDInstPos pos;
    SNDInstPos firstPos;
    SNDInstData inst;

    SND_GetFirstInstDataPos(&firstPos);
    pos = firstPos;
    if (bank == 0) {
        return 0;
    }
    if (func_0207b600(bank, &inst, &pos) != 0) {
        do {
            if (inst.mType == 1 && waveArcNo == inst.mWave.mSecond) {
                if (LoadSingleWave(waveArc, inst.mWave.mFirst, fileId, heap) == 0) {
                    return 0;
                }
            }
        } while (func_0207b600(bank, &inst, &pos) != 0);
    }
    return 1;
}

// Sets each player's sequence count and channels and creates its heaps.
BOOL NNS_SndArcPlayerSetup(NNSSndHeap *heap) {
    s32 playerIndex;
    NNSSndArcPlayerInfo *playerEntry;
    s32 seqIndex;

    func_0206df8c();
    for (playerIndex = 0; playerIndex < 32; playerIndex++) {
        playerEntry = NNS_SndArcGetPlayerInfo(playerIndex);
        if (playerEntry == 0) {
            continue;
        }
        NNS_SndPlayerSetPlayableSeqCount(playerIndex, playerEntry->mSeqMax);
        NNS_SndPlayerSetAllocatableChannel(playerIndex, playerEntry->mAllocChBitFlag);
        if (playerEntry->mHeapSize == 0 || heap == 0) {
            continue;
        }
        for (seqIndex = 0; seqIndex < playerEntry->mSeqMax; seqIndex++) {
            if (NNS_SndPlayerCreateHeap(playerIndex, heap, playerEntry->mHeapSize) == 0) {
                return 0;
            }
        }
    }
    return 1;
}

BOOL NNS_SndArcPlayerStartSeq(NNSSndSeqPlayer **handle, s32 seqNo) {
    NNSSndArcSeqInfo *info;

    info = NNS_SndArcGetSeqInfo(seqNo);
    if (info == 0) {
        return 0;
    }
    return StartSeq(handle, info->mParam.mPlayerNo, info->mParam.mBankNo, info->mParam.mPlayerPrio, info, seqNo);
}

BOOL NNS_SndArcPlayerStartSeqArc(NNSSndSeqPlayer **handle, u32 seqArcNo, u32 index) {
    NNSSndSeqArc *seqArcData;
    NNSSndSeqArcSeqInfo *seqEntry;
    NNSSndArcSeqArcInfo *info;

    info = NNS_SndArcGetSeqArcInfo(seqArcNo);
    if (info == 0) {
        return 0;
    }
    seqArcData = NNS_SndArcGetFileAddress(info->mFileId);
    if (seqArcData == 0) {
        return 0;
    }
    seqEntry = NNSi_SndSeqArcGetSeqInfo(seqArcData, index);
    if (seqEntry == 0) {
        return 0;
    }
    return StartSeqArc(handle, seqEntry->mParam.mPlayerNo, seqEntry->mParam.mBankNo, seqEntry->mParam.mPlayerPrio,
                       seqEntry, seqArcData, seqArcNo, index);
}

BOOL StartSeq(void *handle, s32 playerNo, s32 bankNo, s32 playerPrio, NNSSndArcSeqInfo *info, s32 seqNo) {
    NNSSndSeqPlayer *seqPlayer;
    NNSSndSeqData *seq;
    SNDBankData *bank;
    NNSSndHeap *heap;

    seqPlayer = NNSi_SndPlayerAllocSeqPlayer(handle, playerNo, playerPrio);
    if (seqPlayer == 0) {
        return 0;
    }
    heap = NNSi_SndPlayerAllocHeap(playerNo, seqPlayer);
    if (NNSi_SndArcLoadBank(bankNo, 6, heap, 0, &bank) != 0) {
        func_0206d05c(seqPlayer);
        return 0;
    }
    if (NNSi_SndArcLoadSeq(seqNo, 1, heap, 0, &seq) != 0) {
        func_0206d05c(seqPlayer);
        return 0;
    }
    NNSi_SndPlayerStartSeq(seqPlayer, (u8 *) seq + seq->mBaseOffset, 0, bank);
    func_0206cc8c(handle, info->mParam.mVolume);
    func_0206cccc(handle, info->mParam.mChannelPrio);
    func_0206cd5c(handle, seqNo);
    return 1;
}

s32 StartSeqArc(void *handle, s32 playerNo, u32 bankNo, s32 playerPrio, NNSSndSeqArcSeqInfo *sound,
                NNSSndSeqArc *seqArc, s32 seqArcNo, s32 index) {
    void *p;
    SNDBankData *r;

    p = NNSi_SndPlayerAllocSeqPlayer(handle, playerNo, playerPrio);
    if (p == 0) {
        return 0;
    }
    if (NNSi_SndArcLoadBank(bankNo, 6, NNSi_SndPlayerAllocHeap(playerNo, p), 0, &r) != 0) {
        func_0206d05c(p);
        return 0;
    }
    NNSi_SndPlayerStartSeq(p, OFFSET_PTR(void, seqArc, seqArc->mBaseOffset), sound->mOffset, r);
    func_0206cc8c(handle, sound->mParam.mVolume);
    func_0206cccc(handle, sound->mParam.mChannelPrio);
    func_0206cd80(handle, seqArcNo, index);
    return 1;
}
