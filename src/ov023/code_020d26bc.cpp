#include "ov023/code_020d26bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "main/code_0204f230.h"
#include "ov003/code_02108580.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "registers.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_0206ac44.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"

void CWaterEventState::func_v1(Unkov023_020d2654 *a1, s32 a2) {
    struct Unkov023_020d0ff8 *p1 = (Unkov023_020d0ff8 *) a1;
    s32 v1;

    v1 = p1->mUnk_185c;
    switch (v1) {
        default:
            break;
        case 1:
            break;
        case 0:
            if (func_ov023_020d7fc8((Unkov023_020d7fc8 *) &p1->mUnk_1878) != 2) {
                return;
            }
            p1->mUnk_1850 = 1;
            break;
        case 2:
        case 4:
            if (func_ov023_020d7fc8((Unkov023_020d7fc8 *) &p1->mUnk_1878) != 2) {
                return;
            }
            func_ov023_020d0ff8((Unkov023_020d0ff8 *) p1);
            p1->mUnk_1850 = 3;
            break;
        case 3:
            if (func_ov023_020d7fc8((Unkov023_020d7fc8 *) &p1->mUnk_1878) == 2) {
                p1->mUnk_1850 = 4;
            }
            break;
    }
}

void CWaterEventState::func_v4(Unkov023_020d2654 *a1) {}

void CWaterEventState::func_v3() {}

CWaterInfoState::CWaterInfoState() {}

CWaterEventState::~CWaterEventState() {}

void CWaterInfoState::func_v0(Unkov023_020d2654 *a1) {
    struct Unk02009064 *v1;
    void *v2;

    a1->mUnk_1874 = 0;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
    func_02010668(&mUnk_08, func_0200e724(&a1->mUnk_1814, 0x2511, 0xffff, 5, 0, 0, 0, 0, 0, 0), 0);
    (&mUnk_08)->func_v6();
    func_ov023_020d5f00(&a1->mUnk_994);
    ((CWaterContext *) a1)->func_ov023_020d0f40(0x100010f);
    func_02008e30((Unk02008e30 *) &data_020aa714, 0, 0, 0xf, 0x1000116);
    ((CBGText *) &mUnk_1dc)->func_02006544(1, 2, 5);
    ((CBGText *) &mUnk_1dc)->func_v2(1);
    ((CBGText *) &mUnk_1dc)->func_02006818(0, 0x20, 0xc, 0, 0xa, 1, 0, 0, 0xf, 0x1000113, 0);
    ((CBGText *) &mUnk_1dc[1])->func_02006544(2, 4, 6);
    ((CBGText *) &mUnk_1dc[1])->func_v2(1);
    ((CBGText *) &mUnk_1dc[1])->func_02006818(0, 0xc, 0x18, 6, 0, 1, 0, 0, 0xf, 0x1000114, 0);
    func_02008fb8(&data_020aa750, 0x1000114);
    v1 = &data_020aa770;
    if (a1->mUnk_185c == 0) {
        v2 = func_0200918c(v1, (Unk02026704Y *) 0x100010f, 1);
        ((CBGText *) &mUnk_1dc)->func_v3(0, 0x80, 0x40, 1, v2, 1);
        v2 = func_0200918c(v1, (Unk02026704Y *) 0x100010f, 2);
        ((CBGText *) &mUnk_1dc)->func_v3(0, 0x80, 0x50, 1, v2, 1);
        func_ov023_020d2f58(1, 0x60, 5);
        func_ov023_020d2f58(1, 0x50, 6);
        (&mUnk_08)->func_v5(2, 0);
        (&mUnk_08)->func_v9(0x50000, 0x80000);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
        mUnk_278 = 5;
    } else {
        v2 = func_0200918c(v1, (Unk02026704Y *) 0x100010f, 5);
        ((CBGText *) &mUnk_1dc)->func_v3(0, 0x80, 0, 1, v2, 1);
        v2 = func_0200918c(v1, (Unk02026704Y *) 0x100010f, 6);
        ((CBGText *) &mUnk_1dc)->func_v3(0, 0x80, 0x10, 1, v2, 1);
        func_ov023_020d2f58(1, 0x20, 3);
        func_ov023_020d2f58(1, 0x10, 4);
        (&mUnk_08)->func_v5(1, 0);
        (&mUnk_08)->func_v9(0x60000, 0x70000);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x500;
        mUnk_278 = 3;
    }
    *(vu16 *) HW_BG_PLTT = 0;
    mUnk_274 = 0;
    data_020b61b0.func_020224f0(0, 0x1e, 0);
    data_020b61b0.func_020224f0(1, 0x1e, 0);
    mUnk_04 = 1;
}

struct Unkov023_020d10d0 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov023_020d08c0 {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ u8 pad_1c[0x1c0];
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ u8 pad_1e0[0x4];
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ u8 pad_1e8[0xc];
    /* 01f4 */ s32 mUnk_1f4;
    /* 01f8 */ u8 pad_1f8[0x148];
    /* 0340 */ s32 mUnk_340;
    /* 0344 */ u8 pad_344[0x614];
    /* 0958 */ struct Unkov023_020d10d0 mUnk_958;
    /* 0970 */ u8 pad_970[0x10];
    /* 0980 */ struct Unkov023_020d5ed8 mUnk_980;
    /* 1620 */ u8 mUnk_1620[0x4];
    /* 1624 */ class CWaterObjTitle mUnk_1624;
    /* 17f8 */ u8 pad_17f8[0x4];
    /* 17fc */ s32 mUnk_17fc;
    /* 1800 */ struct Unk020a1e78 *mUnk_1800;
};

struct Unkov023_020d9470 {
    /* 0000 */ struct Unkov023_020d0314B *mUnk_00;
    /* 0004 */ u8 pad_04[0x10];
    /* 0014 */ struct Unkov023_020d08c0 mUnk_14;
    /* 1818 */ s32 mUnk_1818;
    /* 181c */ s32 mUnk_181c;
    /* 1820 */ s32 mUnk_1820;
    /* 1824 */ u8 pad_1824[0x8];
    /* 182c */ s32 mUnk_182c;
    /* 1830 */ u8 mUnk_1830[0x18];
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ s32 mUnk_184c;
    /* 1850 */ s32 mUnk_1850;
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 mUnk_1858;
    /* 185c */ s32 mUnk_185c;
    /* 1860 */ u8 pad_1860[0x4];
    /* 1864 */ s32 mUnk_1864;
    /* 1868 */ s32 mUnk_1868;
    /* 186c */ s32 mUnk_186c;
    /* 1870 */ struct Unk020b617c *mUnk_1870;
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ u8 mUnk_1878[0x25c];
    /* 1ad4 */ s32 mUnk_1ad4;
    /* 1ad8 */ s32 mUnk_1ad8;
    /* 1adc */ u8 pad_1adc[0x4];
    /* 1ae0 */ s32 mUnk_1ae0[8];
    /* 1b00 */ s32 mUnk_1b00;
};

struct Unk02008fb8B;

struct Unkov023_020d2cd8W {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

void CWaterInfoState::func_v1(Unkov023_020d2654 *a1, s32 a2) {
    struct Unkov023_020d2654 *p1 = (Unkov023_020d2654 *) a1;
    struct Unkov023_020d2cd8W *v1;
    s32 v2;
    s32 v3;
    CActor *v4;
    s32 v5;
    CActor *v6;

    v1 = (Unkov023_020d2cd8W *) data_020aa19c.func_02001d9c();
    data_020aa0f4.func_0200148c();
    v2 = mUnk_04;
    switch (v2) {
        case 1:
            if (data_020b61b0.func_02022664(0) == 0) {
                mUnk_274 = 0;
                mUnk_04 = 2;
            }
            break;
        case 2:
            v3 = mUnk_274 + 1;
            mUnk_274 = v3;
            if (v3 > 0x78) {
                v4 = &mUnk_08;
                v4->func_v7();
                reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (mUnk_278 << 8);
                mUnk_04 = 3;
            }
            break;
        case 3:
            if (v1->mUnk_0c != 0) {
                data_020b617c.func_0202208c(4);
                if (p1->mUnk_185c != 0) {
                    mUnk_04 = 5;
                } else {
                    mUnk_274 = 0;
                    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x800;
                    mUnk_04 = 4;
                }
            }
            break;
        case 4:
            if (mUnk_274 < 0x12c) {
                mUnk_274++;
                if (v1->mUnk_0c == 0) {
                    break;
                }
                data_020b617c.func_0202208c(4);
            }
            mUnk_04 = 5;
            break;
        case 5:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538((s32) 1, (s32) 0x1e, (s32) 1);
            mUnk_04 = 6;
            break;
        case 6:
            if (data_020b61b0.func_02022664(0) == 0) {
                if (p1->mUnk_185c == 0) {
                    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x100;
                    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x800;
                    p1->mUnk_1850 = 2;
                } else if (p1->mUnk_1858 < 0) {
                    p1->mUnk_1858 = 0x1a;
                }
            }
            break;
    }
    v6 = &mUnk_08;
    v6->func_v2(1);
}

void CWaterInfoState::func_v4(Unkov023_020d2654 *a1) {
    func_0200650c((Unk020064c4_2 *) &mUnk_1dc[0]);
    func_0200650c((Unk020064c4_2 *) &mUnk_1dc[1]);
}

void CWaterInfoState::func_v3() {
    CActor *v1;

    if (mUnk_08.mUnk_04_0 == 0) {
        return;
    }
    v1 = &mUnk_08;
    v1->func_v3();
}

struct Unk0206abb0;

s32 func_ov023_020d2f28(s32 a0, Unk0206abb0 *a1, s32 a2) {
    s32 v1;

    return 0x60 - ((v1 = func_0206ac44((NNSG2dFont *) a1, 0, (const u8 *) a2, 0)) % 2 + v1 / 2);
}

void func_ov023_020d2f58(CWaterInfoState *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02008fb8B *v1;
    s32 v2;
    CBGText *v3;

    v1 = (Unk02008fb8B *) func_02008fb8(&data_020aa750, 0x1000114);
    v2 = (s32) func_0200918c((void *) &data_020aa770, (Unk02026704Y *) 0x100010f, a3);
    v3 = &a0->mUnk_1dc[a1];
    v3->func_v3(0, a2, func_ov023_020d2f28((s32) a0, (Unk0206abb0 *) v1, v2), 1, (const void *) v2, 0);
}

CWaterInfoState::~CWaterInfoState() {}

CWaterGameOverState::CWaterGameOverState() {}

void CWaterGameOverState::func_v0(Unkov023_020d2654 *param_1) {
    struct Unkov023_020d9470 *a1 = (Unkov023_020d9470 *) param_1;
    struct Unk02008fb8B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    a1->mUnk_1874 = 0;
    func_ov023_020d5f00((Unkov023_020d5ed8 *) &a1->mUnk_14.mUnk_980);
    ((CWaterContext *) a1)->func_ov023_020d0f40(0x100010f);
    func_02008e30((Unk02008e30 *) ((Unk020aa714 *) ((Unk020aa714 *) &data_020aa714)), 0, 0, 0xf, 0x1000116);
    *(vu16 *) 0x5000000 = 0;
    mUnk_08.func_02006544(2, 4, 6);
    (&mUnk_08)->func_v2(1);
    mUnk_08.func_02006818(0, 4, 0x18, 0xe, 0, 1, 1, 2, 0xf, 0x1000114, 0);
    v1 = (Unk02008fb8B *) func_02008fb8(&data_020aa750, 0x1000114);
    v2 = (s32) func_0200918c((void *) &data_020aa770, (Unk02026704Y *) 0x100010f, 0xe);
    v3 = func_0206ac44((NNSG2dFont *) v1, 1, (const u8 *) v2, 0);
    (&mUnk_08)->func_v3(0, 0x20, 0x60 - (v3 / 2 + v3 % 2), 1, (const void *) v2, 0);
    v4 = (s32) func_0200918c((void *) &data_020aa770, (Unk02026704Y *) 0x100010f, 0xf);
    v5 = func_0206ac44((NNSG2dFont *) v1, 1, (const u8 *) v4, 0);
    (&mUnk_08)->func_v3(0, 0x10, 0x60 - (v5 / 2 + v5 % 2), 1, (const void *) v4, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x400;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
    data_020b617c.func_020219e4(0x35);
    data_020b617c.func_02021b1c(0x34, 0);
    data_020b61b0.func_020224f0(0, 0x1e, 0);
    data_020b61b0.func_020224f0(1, 0x1e, 0);
    mUnk_04 = 1;
}

void CWaterGameOverState::func_v1(Unkov023_020d2654 *param_1, s32 a2) {
    struct Unkov023_020d2654 *a1 = (Unkov023_020d2654 *) param_1;
    s32 v1;
    s32 v2;

    v1 = mUnk_04;
    switch (v1) {
        case 1:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            mUnk_54 = 0;
            mUnk_04 = 2;
            break;
        case 2:
            v2 = mUnk_54 + 1;
            mUnk_54 = v2;
            if (v2 < 0xb4) {
                return;
            }
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_04 = 3;
            break;
        case 3:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            if (a1->mUnk_1858 < 0) {
                a1->mUnk_1858 = 0x39;
            }
            break;
    }
}

void CWaterGameOverState::func_v4(Unkov023_020d2654 *a1) {
    func_0200650c((Unk020064c4_2 *) &mUnk_08);
}

void CWaterGameOverState::func_v3() {}

CWaterGameOverState::~CWaterGameOverState() {}

s32 CWaterEnemyObjectManage::func_v8() {
    return (s32) new CWaterEnemyObject;
}
