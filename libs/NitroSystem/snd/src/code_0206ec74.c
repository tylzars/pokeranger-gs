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

extern struct Unk020c55f4 data_020c55f4;
struct Unk0206e3f4 *NNS_SndHeapAlloc();
s32 WaveArcTableDisposeCallback();
struct Unkov004_022f2d06_3 *MI_CpuCopy8();
s32 MI_CpuFill8();
s32 DC_StoreRange();

// non-matching: size: 4 bytes smaller (0x104 vs 0x108); 30 words differ (first +0x14)
struct Unk0206e3f4 *func_0206ee24(s32 a0, s32 a1, s32 a2) {
    struct Unk0206e3f4 *v1;
    s32 v2;
    s32 v3;
    struct Unk0206ee24 *v4;

    v1 = ((struct Unk0206e3f4 * (*) ()) NNS_SndArcGetFileAddress)(a0);
    if (!v1) {
        if (((s32(*)()) func_0206e30c)(a0, &data_020c55f4, 0x3c, 0) != 0x3c) {
            return 0;
        }
        v2 = data_020c55f4.mUnk_38 << 2;
        if (a1 == 0) {
            return 0;
        }
        v3 = a2 == 0 ? 0 : ((s32(*)()) func_0206df8c)();
        v1 = NNS_SndHeapAlloc(a1, (v2 << 1) + 0x5c, WaveArcTableDisposeCallback, v3, a0);
        if (!v1) {
            return 0;
        }
        if (((s32(*)()) func_0206e30c)(a0, v1, v2 + 0x3c, 0) != v2 + 0x3c) {
            return 0;
        }
        v4 = &v1->mUnk_3c;
        MI_CpuCopy8(v4, &v4[v1->mUnk_38], v2);
        MI_CpuFill8(&v1->mUnk_3c, 0, v2);
        DC_StoreRange(v1, (v2 << 1) + 0x3c);
        if (a2 != 0) {
            ((s32(*)()) NNS_SndArcSetFileAddress)(a0, v1);
        }
    }
    return v1;
}
