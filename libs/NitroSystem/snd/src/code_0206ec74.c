#include "code_0206ec74.h"
#include "code_0206ca58.h"
#include "code_0206d068.h"
#include "code_0206df8c.h"
#include "code_0206e3f4.h"
#include "code_0206e820.h"
#include "code_0206ebd4.h"
#include "code_0206ef2c.h"
#include "code_0206efac.h"

NNSSndSeqData *func_0206ec74(u32 a0, NNSSndHeap *a1, BOOL a2) {
    void *v1;
    void *v2;

    v1 = NNS_SndArcGetFileAddress(a0);
    if (v1 == 0) {
        v2 = a2 == 0 ? 0 : ((u8 *) func_0206df8c());
        v1 = NNSi_SndArcLoadFile(a0, (s32) SeqDisposeCallback, v2, a0, a1);
        if (a2 != 0 && v1 != 0) {
            NNS_SndArcSetFileAddress(a0, v1);
        }
    }
    return (NNSSndSeqData *) (v1);
}

NNSSndSeqArc *func_0206ece0(u32 a0, NNSSndHeap *a1, BOOL a2) {
    void *v1;
    void *v2;

    v1 = NNS_SndArcGetFileAddress(a0);
    if (v1 == 0) {
        v2 = a2 == 0 ? 0 : ((u8 *) func_0206df8c());
        v1 = NNSi_SndArcLoadFile(a0, (s32) SeqDisposeCallback, v2, a0, a1);
        if (a2 != 0 && v1 != 0) {
            NNS_SndArcSetFileAddress(a0, v1);
        }
    }
    return (NNSSndSeqArc *) (v1);
}

SNDBankData *func_0206ed4c(u32 a0, NNSSndHeap *a1, BOOL a2) {
    void *v1;
    void *v2;

    v1 = NNS_SndArcGetFileAddress(a0);
    if (v1 == 0) {
        v2 = a2 == 0 ? 0 : ((u8 *) func_0206df8c());
        v1 = NNSi_SndArcLoadFile(a0, (s32) func_0206efac, v2, a0, a1);
        if (a2 != 0 && v1 != 0) {
            NNS_SndArcSetFileAddress(a0, v1);
        }
    }
    return (SNDBankData *) (v1);
}

SNDWaveArc *func_0206edb8(u32 a0, NNSSndHeap *a1, BOOL a2) {
    void *v1;
    void *v2;

    v1 = NNS_SndArcGetFileAddress(a0);
    if (v1 == 0) {
        v2 = a2 == 0 ? 0 : ((u8 *) func_0206df8c());
        v1 = NNSi_SndArcLoadFile(a0, (s32) func_0206efdc, v2, a0, a1);
        if (a2 != 0 && v1 != 0) {
            NNS_SndArcSetFileAddress(a0, v1);
        }
    }
    return (SNDWaveArc *) (v1);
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

struct Unk020c55f4 data_020c55f4;
struct Unk0206e3f4 *NNS_SndHeapAlloc();
s32 WaveArcTableDisposeCallback();
struct Unkov004_022f2d06_3 *MI_CpuCopy8();
s32 MI_CpuFill8();
s32 DC_StoreRange();

struct Unk0206e3f4 *func_0206ee24(s32 fileId, s32 heap, s32 bSetAddr) {
    struct Unk0206e3f4 *v1;
    u32 v2;
    u32 v3;
    s32 v4;

    v1 = ((struct Unk0206e3f4 * (*) ()) NNS_SndArcGetFileAddress)(fileId);
    if (v1 == 0) {
        if (((s32(*)()) func_0206e30c)(fileId, &data_020c55f4, 0x3c, 0) != 0x3c) {
            return 0;
        }
        v3 = data_020c55f4.mUnk_38 * 4;
        v2 = v3 * 2 + 0x3c;
        if (heap == 0) {
            return 0;
        }
        v1 = NNS_SndHeapAlloc(heap, v2 + 0x20, WaveArcTableDisposeCallback, bSetAddr ? ((s32(*)()) func_0206df8c)() : 0, fileId);
        if (v1 == 0) {
            return 0;
        }
        v4 = ((s32(*)()) func_0206e30c)(fileId, v1, v3 + 0x3c, 0);
        if (v4 != v3 + 0x3c) {
            return 0;
        }
        MI_CpuCopy8((u32 *) &v1->mUnk_3c, (u32 *) &v1->mUnk_3c + v1->mUnk_38, v3);
        MI_CpuFill8((u32 *) &v1->mUnk_3c, 0, v3);
        DC_StoreRange(v1, v2);
        if (bSetAddr != 0) {
            ((s32(*)()) NNS_SndArcSetFileAddress)(fileId, v1);
        }
    }
    return v1;
}
