#include "sound_archive_lazy_load.h"
#include "sound_heap_alloc_and_save_state.h"
#include "sound_archive_current.h"
#include "sound_sequence_dispose_callbacks.h"
#include "sound_bank_dispose_callbacks.h"

#include "cache_flush_and_invalidate.h"
#include "cpu_byte_fill_copy.h"
#include "sound_archive_sequence_start.h"

SNDWaveArc sWaveArcHeader;

void *NNSi_SndArcLoadFile(u32 fileId, NNSSndHeapDisposeCallback callback, void *data1, u32 data2, NNSSndHeap *heap) {
    u32 size;
    u8 *buffer;

    size = NNS_SndArcGetFileSize(fileId);
    if (size == 0) {
        return 0;
    }
    if (heap == 0) {
        return 0;
    }
    buffer = NNS_SndHeapAlloc(heap, size + 0x20, callback, data1, data2);
    if (buffer == 0) {
        return 0;
    }
    if (NNS_SndArcReadFile(fileId, buffer, size, 0) != size) {
        return 0;
    }
    DC_StoreRange(buffer, size);
    return buffer;
}

NNSSndSeqData *LoadSeq(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    NNSSndSeqData *seqData = NNS_SndArcGetFileAddress(fileId);

    if (seqData == 0) {
        seqData = NNSi_SndArcLoadFile(fileId, SeqDisposeCallback, bSetAddr ? NNS_SndArcGetCurrent() : 0, fileId, heap);
        if (bSetAddr != 0 && seqData != 0) {
            NNS_SndArcSetFileAddress(fileId, seqData);
        }
    }
    return seqData;
}

NNSSndSeqArc *LoadSeqArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    NNSSndSeqArc *seqArc = NNS_SndArcGetFileAddress(fileId);

    if (seqArc == 0) {
        seqArc = NNSi_SndArcLoadFile(fileId, SeqDisposeCallback, bSetAddr ? NNS_SndArcGetCurrent() : 0, fileId, heap);
        if (bSetAddr != 0 && seqArc != 0) {
            NNS_SndArcSetFileAddress(fileId, seqArc);
        }
    }
    return seqArc;
}

SNDBankData *LoadBank(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDBankData *bank = NNS_SndArcGetFileAddress(fileId);

    if (bank == 0) {
        bank = NNSi_SndArcLoadFile(fileId, BankDisposeCallback, bSetAddr ? NNS_SndArcGetCurrent() : 0, fileId, heap);
        if (bSetAddr != 0 && bank != 0) {
            NNS_SndArcSetFileAddress(fileId, bank);
        }
    }
    return bank;
}

SNDWaveArc *LoadWaveArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDWaveArc *waveArc = NNS_SndArcGetFileAddress(fileId);

    if (waveArc == 0) {
        waveArc =
            NNSi_SndArcLoadFile(fileId, WaveArcDisposeCallback, bSetAddr ? NNS_SndArcGetCurrent() : 0, fileId, heap);
        if (bSetAddr != 0 && waveArc != 0) {
            NNS_SndArcSetFileAddress(fileId, waveArc);
        }
    }
    return waveArc;
}

SNDWaveArc *LoadWaveArcTable(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDWaveArc *waveArc;
    u32 tableSize;
    u32 offsetBytes;
    s32 bytesRead;

    waveArc = NNS_SndArcGetFileAddress(fileId);
    if (waveArc == 0) {
        if (NNS_SndArcReadFile(fileId, &sWaveArcHeader, 0x3c, 0) != 0x3c) {
            return 0;
        }
        offsetBytes = sWaveArcHeader.mWaveCount * 4;
        tableSize = offsetBytes * 2 + 0x3c;
        if (heap == 0) {
            return 0;
        }
        waveArc = NNS_SndHeapAlloc(heap, tableSize + 0x20, WaveArcTableDisposeCallback,
                                   bSetAddr ? NNS_SndArcGetCurrent() : 0, fileId);
        if (waveArc == 0) {
            return 0;
        }
        bytesRead = NNS_SndArcReadFile(fileId, waveArc, offsetBytes + 0x3c, 0);
        if (bytesRead != offsetBytes + 0x3c) {
            return 0;
        }
        MI_CpuCopy8(waveArc->mWaveOffset, waveArc->mWaveOffset + waveArc->mWaveCount, offsetBytes);
        MI_CpuFill8(waveArc->mWaveOffset, 0, offsetBytes);
        DC_StoreRange(waveArc, tableSize);
        if (bSetAddr != 0) {
            NNS_SndArcSetFileAddress(fileId, waveArc);
        }
    }
    return waveArc;
}
