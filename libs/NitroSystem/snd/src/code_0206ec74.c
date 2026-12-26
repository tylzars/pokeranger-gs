#include "code_0206ec74.h"
#include "code_0206ca58.h"
#include "code_0206d068.h"
#include "code_0206df8c.h"
#include "code_0206df9c.h"
#include "code_0206e820.h"
#include "code_0206ebd4.h"
#include "code_0206ef2c.h"
#include "code_0206efac.h"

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

struct Unkov004_022f2d06_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_3 *mUnk_08;
};

struct Unk0206ee24 {
    /* 00 */ u8 pad_00[0x4];
};

struct Unk0206e3f4 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x24];
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk0206ee24 mUnk_3c;
};

struct Unk020c55f4 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ s32 mUnk_38;
};

struct Unk020c55f4 sWaveArcHeader;
struct Unk0206e3f4 *NNS_SndHeapAlloc();
s32 WaveArcTableDisposeCallback();
struct Unkov004_022f2d06_3 *MI_CpuCopy8();
s32 MI_CpuFill8();
s32 DC_StoreRange();

struct Unk0206e3f4 *LoadWaveArcTable(s32 fileId, s32 heap, s32 bSetAddr) {
    struct Unk0206e3f4 *v1;
    u32 v2;
    u32 v3;
    s32 v4;

    v1 = NNS_SndArcGetFileAddress(fileId);
    if (v1 == 0) {
        if (NNS_SndArcReadFile(fileId, &sWaveArcHeader, 0x3c, 0) != 0x3c) {
            return 0;
        }
        v3 = sWaveArcHeader.mUnk_38 * 4;
        v2 = v3 * 2 + 0x3c;
        if (heap == 0) {
            return 0;
        }
        v1 = NNS_SndHeapAlloc(heap, v2 + 0x20, WaveArcTableDisposeCallback, bSetAddr ? NNS_SndArcGetCurrent() : 0,
                              fileId);
        if (v1 == 0) {
            return 0;
        }
        v4 = NNS_SndArcReadFile(fileId, v1, v3 + 0x3c, 0);
        if (v4 != v3 + 0x3c) {
            return 0;
        }
        MI_CpuCopy8((u32 *) &v1->mUnk_3c, (u32 *) &v1->mUnk_3c + v1->mUnk_38, v3);
        MI_CpuFill8((u32 *) &v1->mUnk_3c, 0, v3);
        DC_StoreRange(v1, v2);
        if (bSetAddr != 0) {
            NNS_SndArcSetFileAddress(fileId, v1);
        }
    }
    return v1;
}
