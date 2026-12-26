#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"
#include "code_02068e10.h"
#include "code_020792f0.h"
#include "code_0207d6e4.h"
#include "code_0207f3d4.h"
#include "code_0207f524.h"
#include "code_0207f5cc.h"
#include "code_0207f8f4.h"
#include "main/code_020023ac.h"
#include "tp.h"
#include "code_02076810.h"
#include "code_0207699c.h"
#include "code_02073038.h"
#include "os_interrupt.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "fs_file_seek.h"

s32 func_02000dec(...);

Unk02001420::Unk02001420() {
    mUnk_94 = 0;
}

Unk02001420::~Unk02001420() {}

void UnkStruct_020aa0f4::func_02001474() {
    struct Unk02001420 *a0 = (struct Unk02001420 *) this;
    ((CPadKey *) &a0->mUnk_00)->func_02001294();
    ((CPadKey *) &a0->mUnk_30)->func_02001294();
}

UnkStruct_020aa0f4 *UnkStruct_020aa0f4::func_0200148c() {
    struct Unk02001420 *a0 = (struct Unk02001420 *) this;
    s32 v1;

    v1 = a0->mUnk_94;
    switch (v1) {
        case 0:
            return this;
        default:
            return this;
        case 1:
            return (UnkStruct_020aa0f4 *) &a0->mUnk_30;
        case 2:
            return (UnkStruct_020aa0f4 *) &a0->mUnk_64;
    }
}

static inline void func_02001798_inline(UnkU16x2 *d) {
    UnkU16x2 t __attribute__((aligned(4)));
    UnkU16x2 *p = &t;
    p->mUnk_00 = 0;
    p->mUnk_02 = 0;
    *d = t;
}

CTouchPanel::CTouchPanel() {
    func_02001798_inline((UnkU16x2 *) &mUnk_04);
    func_02001798_inline((UnkU16x2 *) &mUnk_08);
    mUnk_12 = 0x18;
    mUnk_14 = 4;
    func_02001798(-1);
    mUnk_40 = 0;
    s32 j = 0;
    do {
        mUnk_38[j] = 0;
        s32 i = 0;
        do {
            func_02001798_inline(&mUnk_18[j][i]);
        } while (++i < 4);
    } while (++j < 2);
    mUnk_16 &= ~1;
    mUnk_17 = 0;
}

CTouchPanel::~CTouchPanel() {}

struct Unk020015b8F {
    u8 b0 : 1;
    u8 b1 : 1;
};

void CTouchPanel::func_v2() {
    CTouchPanel *a0 = this;
    s32 v2;
    s32 v1;
    s32 v6;
    s32 v7;
    struct UnkU16x4 sp0;

    if (a0->func_v3(&sp0) == 0) {
        return;
    }
    v1 = a0->mUnk_0d;
    v2 = sp0.mUnk_04 & 0xff;
    Unk020015b8F *f = (Unk020015b8F *) &a0->mUnk_16;
    if (f->b0) {
        if (v2 != 0 && a0->mUnk_17 != 0) {
            if (a0->mUnk_17 > 0) {
                a0->mUnk_17 = a0->mUnk_17 - 1;
            }
            return;
        }
        f->b0 = 0;
        a0->mUnk_17 = 0;
    }
    if (f->b1) {
        f->b1 = v2 != 0;
    }
    v6 = v2 ^ v1;
    a0->mUnk_0d = v2;
    a0->mUnk_0c = v2 & v6;
    a0->mUnk_0e = v1 & v6;
    a0->mUnk_0f = 0;
    if (a0->mUnk_0c != 0) {
        a0->mUnk_10 = a0->mUnk_12;
        a0->mUnk_0f = sp0.mUnk_04;
    } else if (a0->mUnk_0d != 0 && (a0->mUnk_10 = a0->mUnk_10 - 1) == 0) {
        a0->mUnk_10 = a0->mUnk_14;
        a0->mUnk_0f = sp0.mUnk_04;
    }
    if (sp0.mUnk_04 != 0) {
        a0->mUnk_04 = sp0.mUnk_00;
        a0->mUnk_06 = sp0.mUnk_02;
        v7 = sp0.mUnk_06;
        if (v7 == 0) {
            a0->mUnk_08 = sp0.mUnk_00;
            a0->mUnk_0a = sp0.mUnk_02;
            return;
        }
        switch (v7) {
            case 1:
                a0->mUnk_04 = a0->mUnk_08;
                break;
            case 2:
                a0->mUnk_06 = a0->mUnk_0a;
                break;
            case 3:
                a0->mUnk_04 = a0->mUnk_08;
                a0->mUnk_06 = a0->mUnk_0a;
                break;
        }
        if (a0->mUnk_0c == 0) {
            return;
        }
        a0->mUnk_0c = 0;
        a0->mUnk_0d = 0;
        a0->mUnk_0f = 0;
        return;
    }
    a0->mUnk_04 = a0->mUnk_08;
    a0->mUnk_06 = a0->mUnk_0a;
}

void CTouchPanel::func_02001798(s32 a1) {
    switch (a1) {
        case 0:
        case 1:
            mUnk_38[a1] = 0;
            s32 i = 0;
            do {
                func_02001798_inline(&mUnk_18[a1][i]);
            } while (++i < 4);
            break;
        default:
            mUnk_40 = 0;
            s32 j = 0;
            do {
                mUnk_38[j] = 0;
                s32 i = 0;
                do {
                    func_02001798_inline(&mUnk_18[j][i]);
                } while (++i < 4);
            } while (++j < 2);
            break;
    }
}

void CTouchPanel::func_02001854(s32 a1) {
    func_02001798_inline((UnkU16x2 *) &mUnk_04);
    func_02001798_inline((UnkU16x2 *) &mUnk_08);
    mUnk_0c = 0;
    mUnk_0d = 0;
    mUnk_0e = 0;
    mUnk_0f = 0;
    mUnk_10 = 0;
    mUnk_12 = 0x18;
    mUnk_14 = 4;
    mUnk_16 = (mUnk_16 & ~1) | 1;
    mUnk_16 |= 2;
    mUnk_17 = a1;
}

CTouchPanelDirect::CTouchPanelDirect() {
    data_020aa18c = this;
    mUnk_92 = 0;
    mUnk_90 = 0;
    mUnk_8c = 0;
}

CTouchPanelDirect::~CTouchPanelDirect() {
    func_02001afc();
    data_020aa18c = 0;
}

s32 CTouchPanelDirect::func_v3(struct UnkU16x4 *a1) {
    CTouchPanelDirect *a0 = this;
    UnkU16x4 *b1 = a1;
    struct UnkU16x4 *v1 __attribute__((aligned(4)));
    s32 v2;
    struct UnkU16x4 sp0;

    if (a0->mUnk_92 == 0) {
        if (PM_GetLCDPower() == 1) {
            v1 = &sp0;
            v1->mUnk_00 = 0;
            v1->mUnk_02 = 0;
            v1->mUnk_04 = 0;
            v1->mUnk_06 = 0;
            do {
                TP_RequestSamplingAsync();
            } while (TP_WaitRawResult((TPData *) v1) != 0);
            TP_GetCalibratedPoint((TPData *) b1, (const TPData *) &sp0);
        } else {
            b1->mUnk_00 = 0;
            b1->mUnk_02 = 0;
            b1->mUnk_04 = 0;
            b1->mUnk_06 = 3;
        }
    } else {
        b1->mUnk_00 = 0;
        b1->mUnk_02 = 0;
        b1->mUnk_06 = 0;
        b1->mUnk_04 = 0;
        a0->mUnk_40 = a0->mUnk_40 ^ 1;
        if (a0->mUnk_8c != 0 && PM_GetLCDPower() == 1) {
            v2 = a0->mUnk_40;
            if (a0->mUnk_38[v2] != 0) {
                b1->mUnk_00 = a0->mUnk_18[v2][0].mUnk_00;
                b1->mUnk_02 = a0->mUnk_18[a0->mUnk_40][0].mUnk_02;
                b1->mUnk_06 = 0;
                b1->mUnk_04 = 1;
            }
        } else {
            b1->mUnk_06 = 3;
            a0->mUnk_38[a0->mUnk_40] = 0;
        }
        a0->mUnk_8c = 0;
    }
    return 1;
}

void CTouchPanel::func_02001ab8() {
    struct Unk02001854 *a0 = (struct Unk02001854 *) this;
    if (a0->mUnk_92 != 1) {
        TP_RequestAutoSamplingStartAsync(0, 4, (a0->mUnk_42), 9);
        TP_WaitBusy(2);
        TP_CheckError(2);
    }
    a0->mUnk_92 = 1;
}

s32 CTouchPanelDirect::func_02001afc() {
    if (mUnk_92 == 1) {
        TP_RequestAutoSamplingStopAsync();
        TP_WaitBusy(4);
        TP_CheckError(4);
    }
    mUnk_92 = 0;
    return 1;
}

void func_02001b34(void) {
    CTouchPanelDirect *v1;
    UnkU16x2 *v6;
    s32 v3;
    s32 v5;
    s32 v4;
    s32 v2;
    s16 v9;
    TPData *v10;
    u8 sp0[8];

    v1 = data_020aa18c;
    if (data_020aa18c == 0) {
        return;
    }
    if (v1->mUnk_92 != 1) {
        return;
    }
    v2 = v1->mUnk_40 ^ 1;
    if (v1->mUnk_8c == 0) {
        v1->func_02001798(v2);
    }
    v4 = TP_GetLatestIndexInAuto();
    v3 = 0;
    v6 = v1->mUnk_18[v2];
    for (v5 = 0; v5 < 4; v5++) {
        v9 = v4 - v5;
        if (v9 < 0) {
            v9 += 9;
        }
        v10 = (TPData *) ((u8 *) v1 + 0x42 + (v9 << 3));
        if (v10->validity == 0 && v10->touch != 0) {
            TP_GetCalibratedPoint((TPData *) sp0, v10);
            v3++;
            v6->mUnk_00 = ((TPData *) sp0)->x;
            v6->mUnk_02 = ((TPData *) sp0)->y;
            v6++;
        }
    }
    v1->mUnk_38[v2] = v3;
    v1->mUnk_8c = 1;
}

CTouchPanelEmulator::CTouchPanelEmulator() {}

CTouchPanelEmulator::~CTouchPanelEmulator() {}

s32 CTouchPanelEmulator::func_v3(struct UnkU16x4 *a1) {
    CTouchPanelEmulator *a0 = this;
    UnkU16x4 *b1 = a1;
    b1->mUnk_00 = a0->mUnk_42;
    b1->mUnk_02 = a0->mUnk_44;
    b1->mUnk_04 = a0->mUnk_46;
    b1->mUnk_06 = a0->mUnk_48;
    return 1;
}

s32 CTouchPanelNone::func_v3(struct UnkU16x4 *a1) {
    return 0;
}

UnkStruct_02001c9c::UnkStruct_02001c9c() : mUnk_124(0) {}

UnkStruct_02001c9c::~UnkStruct_02001c9c() {}

void UnkStruct_02001c9c::func_02001d10(s32 a1) {
    TPCalibrateParam b0;

    TP_Init();
    if (TP_GetUserInfo(&b0) == 0) {
        OS_Terminate();
    }
    TP_SetCalibrateParam(&b0);
    if (a1 != 0) {
        mUnk_00.func_02001ab8();
    }
    mUnk_00.func_02001854(-1);
}

void UnkStruct_02001c9c::func_02001d64() {
    CTouchPanel *v1 = &mUnk_00;
    CTouchPanel *v2 = &mUnk_94;
    CTouchPanel *v3 = &mUnk_e0;

    v1->func_v2();
    v2->func_v2();
    v3->func_v2();
}

CTouchPanel *UnkStruct_02001c9c::func_02001d9c() {
    switch (mUnk_124) {
        case 0:
            return &mUnk_00;
        default:
            return &mUnk_00;
        case 1:
            return &mUnk_94;
        case 2:
            return &mUnk_e0;
    }
}

extern Unk020a1e78 data_020a1e9c;

CTouchPanelDirect *data_020aa18c;

UnkStruct_02001c9c gGameData;
