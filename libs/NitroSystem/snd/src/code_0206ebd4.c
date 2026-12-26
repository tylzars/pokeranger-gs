#include "code_0206ebd4.h"
#include "code_0206e5a0.h"
#include "code_0206ec74.h"
#include "code_0206ca58.h"
#include "code_0206d068.h"
#include "code_0206df8c.h"
#include "code_0206e820.h"
#include "code_0206ef2c.h"
#include "code_0206efac.h"

#include "cache_flush_and_invalidate.h"
#include "code_02079d64.h"
#include "code_0206df9c.h"
#include "code_0206f00c.h"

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
    NNSSndSeqData *p = NNS_SndArcGetFileAddress(fileId);

    if (p == 0) {
        p = NNSi_SndArcLoadFile(fileId, SeqDisposeCallback, bSetAddr ? NNS_SndArcGetCurrent() : 0, fileId, heap);
        if (bSetAddr != 0 && p != 0) {
            NNS_SndArcSetFileAddress(fileId, p);
        }
    }
    return p;
}

NNSSndSeqArc *LoadSeqArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    NNSSndSeqArc *p = NNS_SndArcGetFileAddress(fileId);

    if (p == 0) {
        p = NNSi_SndArcLoadFile(fileId, SeqDisposeCallback, bSetAddr ? NNS_SndArcGetCurrent() : 0, fileId, heap);
        if (bSetAddr != 0 && p != 0) {
            NNS_SndArcSetFileAddress(fileId, p);
        }
    }
    return p;
}

SNDBankData *LoadBank(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDBankData *p = NNS_SndArcGetFileAddress(fileId);

    if (p == 0) {
        p = NNSi_SndArcLoadFile(fileId, BankDisposeCallback, bSetAddr ? NNS_SndArcGetCurrent() : 0, fileId, heap);
        if (bSetAddr != 0 && p != 0) {
            NNS_SndArcSetFileAddress(fileId, p);
        }
    }
    return p;
}

SNDWaveArc *LoadWaveArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr) {
    SNDWaveArc *p = NNS_SndArcGetFileAddress(fileId);

    if (p == 0) {
        p = NNSi_SndArcLoadFile(fileId, WaveArcDisposeCallback, bSetAddr ? NNS_SndArcGetCurrent() : 0, fileId, heap);
        if (bSetAddr != 0 && p != 0) {
            NNS_SndArcSetFileAddress(fileId, p);
        }
    }
    return p;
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
