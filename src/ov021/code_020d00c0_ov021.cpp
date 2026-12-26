#include "ov021/code_020d00c0_ov021.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "ov021/code_020d0be4.h"
#include "main/code_0205ea50.h"
#include "os_reset.h"
#include "main/code_0203e6e4.h"
#include "main/code_02016094.h"
#include "gx_inlines.h"
#include "ov021/code_020d04e4.h"
#include "main/code_0205c000.h"
#include "main/code_02009000.h"
#include "main/code_02013b3c.h"
#include "ov021/code_020d1b78.h"
#include "code_020744a4.h"
#include "registers.h"
#include "main/code_02016d6c.h"
#include "ov021/code_020d0bc8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_020179ac.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_0200910c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov021/code_020d132c.h"
#include "main/code_0200ab40.h"
#include "main/code_0204ccf0.h"
#include "code_0208cfc4.h"
#include "code_02076ecc.h"
#include "main/code_0205b768.h"

CNameEntryUsScene::CNameEntryUsScene() {
    data_020b617c.func_02021d7c();
    data_020b617c.func_02021968(0x31);
    data_020b617c.func_02021b1c(0x30, 0x1e);
}

CNameEntryUsScene::~CNameEntryUsScene() {}

void CNameEntryUsScene::InitGraphics() {
    struct Unk02009e34 b32;
    struct Unk02009e6c b4;

    data_020aa2d4->func_02002960(0, "NameEntryUsScene.cpp", 0x3d, __FUNCTION__);
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(8);
    GX_SetOBJVRamModeChar(0x10);
    func_02009e34(&b32);
    func_02009e64(&b32, 0);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 1);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 2);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 3);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 3;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(1, 0);
    func_020094f8(2, 1);
    func_020094f8(0, 2);
    func_020094f8(3, 3);
    GX_SetVisiblePlane(0x19);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    func_02009e64(&b32, 4);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 0;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 5);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 1;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 6);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 2;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_02009e64(&b32, 7);
    b4.func_02009e6c_inline();
    b4.mUnk_00 = 2;
    b4.mUnk_04 = 2;
    b4.mUnk_08 = 3;
    b4.mUnk_0c = 1;
    b4.mUnk_10 = 0;
    func_02009e6c(&b32, &b4);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    GXS_SetVisiblePlane(0x8);
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    func_02009e60((u8 *) &b32);
}

static inline u8 func_ov021_020d04e4_inline() {
    return data_020bd32c.func_0205c3a4_inline2();
}

void CNameEntryUsScene::LoadResource() {
    s32 v2[3][60] = {
        {6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,  8,  8,  8,  10,
         10, 10, 8,  8,  6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,
         8,  10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10},
        {6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,  8,  8,  8,  10,
         10, 10, 8,  8,  6,  6,  6,  6,  6,  6,  6,  10, 10, 10, 6,  6,  8,  8,  8,  8,
         8,  10, 10, 10, 10, 10, 10, 10, 6,  10, 10, 10, 10, 10, 10, 10, 10, 10, 10, 10},
        {6,  6,  6,  6,  6, 6, 6, 6, 6, 6, 10, 10, 8,  8,  8,  8,  8,  8,  8, 8, 10, 10, 8, 8, 6, 6,  6,  6,  6,  6,
         10, 10, 10, 10, 6, 6, 8, 8, 8, 8, 8,  8,  10, 10, 10, 10, 10, 10, 6, 6, 6,  6,  6, 6, 6, 10, 10, 10, 10, 10},
    };
    UnkStruct_020aa770 *v1;

    v1 = &data_020aa770;
    v1->func_0200910c(0x10000ff);
    mUnk_10 = 0;
    mUnk_23a0 = 0;
    mUnk_23a8 = 0;
    mUnk_23ac = 0;
    for (s32 i = 0; i < 8; i++) {
        mUnk_23b0[i].mUnk_00 = -1;
        mUnk_23b0[i].mUnk_04 = -1;
    }
    mUnk_23f0 = -1;
    mUnk_23f4 = 0;
    for (s32 i = 0; i < 3; i++) {
        for (s32 j = 0; j < 60; j++) {
            mUnk_23f8[i][j] = v2[i][j];
        }
    }
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201620c(1, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02018354(0, 0x1379, 0x2c00, 0x1000, 0, 1, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02018354(1, 0x135d, 0, 0, 0, 1, 0);
    for (s32 i = 0; i < 78; i++) {
        ((UnkStruct_02016094 *) &mUnk_14)->func_02016dfc(0, i, 3);
    }
    for (s32 i = 12; i < 72; i++) {
        ((UnkStruct_02016094 *) &mUnk_14)->func_02016e40(0, i, 18, 18);
    }
    for (s32 i = 72; i < 76; i++) {
        ((UnkStruct_02016094 *) &mUnk_14)->func_02016e40(0, i, 21, 18);
    }
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016e40(0, 76, 96, 21);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 0, 52, 6);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 1, 76, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 2, 94, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 3, 112, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 4, 130, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 5, 148, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 6, 166, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 7, 184, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 8, 44, 142);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 9, 100, 142);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 10, 156, 142);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 11, 192, 192);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 72, 192, 216);
    ((UnkStruct_02016094 *) &mUnk_14)->func_0201734c(0, 73, 216, 216);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016d6c(0, 11, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016d6c(0, 72, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016d6c(0, 73, 0);
    mUnk_239c = 7;
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016d6c(0, 85, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 78, 0, 0x1000115, 72, 16);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 79, 1, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 80, 2, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 81, 3, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)
        ->func_02016750(0, 80, v1->func_0200918c(0x10000ff, 1),
                        ((UnkStruct_02016094 *) &mUnk_14)->func_02017408(0, 8) + 3, 5, 1, 0, 0);
    ((UnkStruct_02016094 *) &mUnk_14)
        ->func_02016750(0, 80, v1->func_0200918c(0x10000ff, 2),
                        ((UnkStruct_02016094 *) &mUnk_14)->func_02017408(0, 9) + 3, 5, 1, 0, 0);
    ((UnkStruct_02016094 *) &mUnk_14)
        ->func_02016750(0, 80, v1->func_0200918c(0x10000ff, 3),
                        ((UnkStruct_02016094 *) &mUnk_14)->func_02017408(0, 10) + 1, 5, 1, 0, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016750(0, 81, v1->func_0200918c(0x10000ff, 5), 52, 5, 1, 1, 0);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 82, 0, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 83, 1, 0x1000115, -1, -1);
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016704(0, 84, 2, 0x1000115, -1, -1);
    if (func_ov021_020d04e4_inline() == 1) {
        ((UnkStruct_02016094 *) &mUnk_14)->func_02016c84(0, 0, 1);
    }
    ((UnkStruct_02016094 *) &mUnk_14)->func_02016900(0, 0);
    func_ov021_020d1eb4();
    func_ov021_020d1b14();
    func_ov021_020d1b78();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 25, 26, 5);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}

void CNameEntryUsScene::ReleaseResource() {
    ((UnkStruct_02016094 *) (((struct Unk02017d5cU *) (((s32) this) + 0x14))))->func_02017d5c();
    data_020aa770.func_02009094();
}

s32 CNameEntryUsScene::func_v2() {
    UnkStruct_020b617c *t = &data_020b617c;
    UnkStruct_020aa770 *r = &data_020aa770;
    UnkStruct_020aa0f4 *p = gChapterProgress.func_0200148c();
    CTouchPanel *q = gGameData.func_02001d9c();

    mUnk_14.func_02017f4c(0x1000);
    if (mUnk_10 == 0 && !data_020b61b0.func_02022664(0)) {
        if (mUnk_23f4 == 0 && mUnk_23f0 == -1) {
            func_ov021_020d1350();
            if (func_ov021_020d1598()) {
                return -2;
            }
            if (func_ov021_020d1810()) {
                return -2;
            }
        } else {
            func_ov021_020d14ec();
            return -2;
        }
        if (mUnk_14.func_0201692c(1) == 76) {
            func_ov021_020d20f8();
            return -2;
        }
        if (p->func_ov016_020d0b0c_inline(1)) {
            if (mUnk_23a8 == 64) {
                func_ov021_020d20f8();
                return -2;
            }
        } else if (p->func_ov016_020d0b0c_inline(8)) {
            func_ov021_020d20f8();
            return -2;
        } else if (p->func_ov016_020d0b0c_inline(2)) {
            mUnk_14.func_02016c84(0, 74, 14);
            mUnk_23f0 = 74;
            mUnk_23f4 = 4;
            if (mUnk_23a0 > 0) {
                mUnk_23a0--;
                func_ov021_020d1eb4();
                t->func_0202208c(0xe7);
            }
            func_ov021_020d1d98(mUnk_23a0, -1, -1);
            mUnk_23a4 = -1;
        }
    } else if (mUnk_10 == 1) {
        switch (mUnk_26c8) {
            case 0:
                if (--mUnk_26d0 == 0) {
                    mUnk_14.func_0201734c(0, 85, 133, 91);
                    mUnk_14.func_02016d6c(0, 85, 1);
                    mUnk_14.func_02016900(0, 1);
                    mUnk_14.func_02016900(0, 3);
                    mUnk_26c8 = 1;
                }
                break;
            case 1: {
                s32 a = -1;
                s32 b = -1;
                if (q->mUnk_0c) {
                    struct Unk020d0b0c c[2] = {
                        {40, 93, 80, 19},
                        {136, 93, 80, 19},
                    };
                    s32 i = 0;
                    s32 d = q->mUnk_04;
                    s32 e = q->mUnk_06;
                    for (; i < 2; i++) {
                        if (c[i].func_ov016_020d0b0c_inline4(d, e)) {
                            a = i;
                            b = i;
                            mUnk_26cc = i;
                            break;
                        }
                    }
                } else if (p->func_ov016_020d0b0c_inline(1)) {
                    a = mUnk_26cc;
                } else if (p->func_ov016_020d0b0c_inline(2)) {
                    a = 1;
                    b = 1;
                    mUnk_26cc = 1;
                } else if (p->func_ov016_020d0b0c_inline(0x20) && mUnk_26cc == 1) {
                    b = 0;
                    mUnk_26cc = 0;
                    t->func_0202208c(0xf2);
                } else if (p->func_ov016_020d0b0c_inline(0x10) && mUnk_26cc == 0) {
                    b = 1;
                    mUnk_26cc = 1;
                    t->func_0202208c(0xf2);
                }
                if (b != -1) {
                    if (mUnk_26cc == 0) {
                        mUnk_14.func_0201734c(0, 85, 37, 91);
                    } else {
                        mUnk_14.func_0201734c(0, 85, 133, 91);
                    }
                }
                if (a != -1) {
                    if (mUnk_26cc == 0) {
                        t->func_0202208c(0xef);
                        mUnk_14.func_02016900(0, 2);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 83, 0, 1);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 85, 0, 1);
                        mUnk_10 = 5;
                        t->func_02021c30(30);
                        data_020b61b0.func_02022538(0, 30, 1);
                        data_020b61b0.func_02022538(1, 30, 1);
                    } else {
                        t->func_0202208c(0xe4);
                        mUnk_14.func_02016900(0, 4);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 84, 0, 1);
                        mUnk_14.func_ov016_020d0b0c_inline3(0, 85, 0, 1);
                        mUnk_26c8 = 2;
                        mUnk_26d0 = 10;
                    }
                }
                break;
            }
            case 2:
                if (--mUnk_26d0 == 0) {
                    mUnk_14.func_02016878(0, 82, 0);
                    mUnk_14.func_02016878(0, 83, 0);
                    mUnk_14.func_02016878(0, 84, 0);
                    mUnk_14.func_02017548(0, 83);
                    mUnk_14.func_02017548(0, 84);
                    mUnk_14.func_02016d6c(0, 85, 0);
                    GX_SetVisiblePlane(0x19);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 77, 0, -1);
                    mUnk_14.func_02016c84(0, 76, 20);
                    mUnk_14.func_02016878(0, 81, 0);
                    mUnk_14.func_02016750(0, 81, r->func_0200918c(0x010000ff, 5), 52, 5, 1, 1, 0);
                    mUnk_10 = 0;
                }
                break;
        }
    } else if (mUnk_10 == 5) {
        if (!data_020b61b0.func_02022664(0)) {
            return 1;
        }
    }
    return -2;
}

void CNameEntryUsScene::func_v3() {
    func_020182e8((u8 *) (((s32) this) + 0x14));
}

void CNameEntryUsScene::func_v5() {}

void CNameEntryUsScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) ((s32) this + 0x14));
}

void CNameEntryUsScene::func_ov021_020d1350() {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = &data_020b617c;
    v2 = mUnk_23f4;
    if (v2 != 0 || (v3 = mUnk_23f0) != -1) {
        return;
    }
    v4 = gChapterProgress.func_0200148c()->mUnk_06;
    if ((u16) (v4 & 0x200) != 0) {
        if (mUnk_23ac == 0) {
            mUnk_23ac = 2;
        } else {
            mUnk_23ac--;
        }
        func_ov021_020d1b14();
        func_ov021_020d1b78();
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
        return;
    }
    if ((u16) (v4 & 0x100) != 0) {
        if (mUnk_23ac == 2) {
            mUnk_23ac = 0;
        } else {
            mUnk_23ac++;
        }
        func_ov021_020d1b14();
        func_ov021_020d1b78();
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
        return;
    }
    v9 = mUnk_14.func_0201692c(1);
    switch (v9) {
        case 8:
            if (mUnk_23ac == 0) {
                return;
            }
            mUnk_23ac = 0;
            func_ov021_020d1b14();
            func_ov021_020d1b78();
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
        case 9:
            if (mUnk_23ac == 1) {
                return;
            }
            mUnk_23ac = 1;
            func_ov021_020d1b14();
            func_ov021_020d1b78();
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
        case 0xa:
            if (mUnk_23ac == 2) {
                return;
            }
            mUnk_23ac = 2;
            func_ov021_020d1b14();
            func_ov021_020d1b78();
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
    }
}

void CNameEntryUsScene::func_ov021_020d14ec() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_23f4;
    if (v1 == 0 || (v2 = mUnk_23f0) == -1) {
        return;
    }
    v3 = v1 - 1;
    mUnk_23f4 = v3;
    if (v3 != 0) {
        return;
    }
    v4 = mUnk_23f0;
    if (v4 < 0x48) {
        mUnk_14.func_02016c84(0, v4, mUnk_23f8[mUnk_23ac][v4 - 0xc]);
    } else if (v4 == 0x4a) {
        mUnk_14.func_02016c84(0, v4, 0xd);
    } else if (v4 == 0x4b) {
        mUnk_14.func_02016c84(0, v4, 0xf);
    }
    mUnk_23f0 = -1;
}

s32 CNameEntryUsScene::func_ov021_020d1598() {
    UnkStruct_020b617c *t = &data_020b617c;
    s32 a = mUnk_23a8;
    UnkStruct_020aa0f4 *p = gChapterProgress.func_0200148c();

    if (p->func_ov016_020d0b0c_inline(1) && mUnk_23f0 == -1) {
        func_ov021_020d1934(mUnk_23a8 + 12);
    }
    if (p->func_ov016_020d0b0c_inline(0x40) || p->func_ov016_020d0b0c_inline2(0x40)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 > 11) {
                mUnk_23a8 -= 12;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 75:
                    mUnk_23a8 = 62;
                    break;
                case 76:
                    mUnk_23a8 = 54;
                    break;
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x80) || p->func_ov016_020d0b0c_inline2(0x80)) {
        if (mUnk_23a8 < 48) {
            mUnk_23a8 += 12;
        } else if (mUnk_23a8 < 60) {
            mUnk_23a8 = 64;
        } else {
            switch (mUnk_23a8 + 12) {
                case 74:
                    mUnk_23a8 = 63;
                    break;
                case 75:
                    mUnk_23a8 = 64;
                    break;
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x10) || p->func_ov016_020d0b0c_inline2(0x10)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 % 12 < 11) {
                mUnk_23a8++;
            } else {
                switch (mUnk_23a8 + 12) {
                    case 23:
                        mUnk_23a8 = 62;
                        break;
                    case 71:
                        mUnk_23a8 = 63;
                        break;
                }
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x20) || p->func_ov016_020d0b0c_inline2(0x20)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 % 12 > 0) {
                mUnk_23a8--;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 74:
                    mUnk_23a8 = 11;
                    break;
                case 75:
                    mUnk_23a8 = 59;
                    break;
            }
        }
    }
    if (a == mUnk_23a8) {
        return 0;
    }
    func_ov021_020d1894();
    t->func_0202208c(0xf2);
    return 1;
}

s32 CNameEntryUsScene::func_ov021_020d1810() {
    s32 v1;
    s32 v2;

    gGameData.func_02001d9c();
    v1 = mUnk_23a8;
    v2 = mUnk_14.func_0201692c(1);
    if (v2 >= 0xc && v2 < 0x4c) {
        if (mUnk_23f0 == -1) {
            mUnk_23a8 = v2 - 0xc;
            ((CNameEntryUsScene *) this)->func_ov021_020d1934(v2);
        }
    }
    if (v1 == mUnk_23a8) {
        return 0;
    }
    func_ov021_020d1894();
    return 1;
}

void CNameEntryUsScene::func_ov021_020d1894() {
    s32 v1;
    s32 v2;
    UnkStruct_02016094 *v3;

    v1 = mUnk_14.func_02017408(0, mUnk_23a8 + 0xc);
    mUnk_14.func_0201734c(0, 0x4d, v1, mUnk_14.func_020174a8(0, mUnk_23a8 + 0xc));
    v2 = mUnk_23a8;
    if (v2 < 0x3c) {
        mUnk_14.func_02016c84(0, 0x4d, 0x11);
        return;
    }
    v3 = &mUnk_14;
    if (v2 < 0x40) {
        v3->func_02016c84(0, 0x4d, 0x12);
        return;
    }
    v3->func_02016c84(0, 0x4d, 0x13);
}

void CNameEntryUsScene::func_ov021_020d1934(s32 a1) {
    UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_020b617c;
    if (a1 < 0x48) {
        v2 = mUnk_23f8[mUnk_23ac][a1 - 0xc];
        if (v2 == 0xa) {
            return;
        }
        mUnk_14.func_02016c84(0, a1, v2 + 1);
        mUnk_23f0 = a1;
        mUnk_23f4 = 4;
        v3 = mUnk_23a0;
        v4 = a1 - 0xb;
        if (v3 >= mUnk_239c) {
            mUnk_23a0 = v3 - 1;
        }
        func_ov021_020d1d98(mUnk_23a0, mUnk_23ac, v4);
        mUnk_23a4 = mUnk_23a0;
        v5 = mUnk_23a0;
        if (v5 >= mUnk_239c) {
            return;
        }
        mUnk_23a0 = v5 + 1;
        func_ov021_020d1eb4();
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x4a) {
        mUnk_14.func_02016c84(0, a1, 0xe);
        mUnk_23f0 = a1;
        mUnk_23f4 = 4;
        v6 = mUnk_23a0;
        if (v6 > 0) {
            mUnk_23a0 = v6 - 1;
            func_ov021_020d1eb4();
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
        }
        func_ov021_020d1d98(mUnk_23a0, -1, -1);
        mUnk_23a4 = -1;
        return;
    }
    if (a1 != 0x4b) {
        return;
    }
    mUnk_14.func_02016c84(0, a1, 0x10);
    mUnk_23f0 = a1;
    mUnk_23f4 = 4;
    v7 = mUnk_23a0;
    if (v7 >= mUnk_239c) {
        mUnk_23a0 = v7 - 1;
    }
    func_ov021_020d1d98(mUnk_23a0, mUnk_23ac, 0);
    mUnk_23a4 = mUnk_23a0;
    v8 = mUnk_23a0;
    if (v8 >= mUnk_239c) {
        return;
    }
    mUnk_23a0 = v8 + 1;
    func_ov021_020d1eb4();
    ((UnkStruct_020b617c *) v1)->func_0202208c(0xe6);
}

void CNameEntryUsScene::func_ov021_020d1b14() {
    ((UnkStruct_02016094 *) ((s32) this + 0x14))->func_02016c84(0, 8, 5);
    ((UnkStruct_02016094 *) ((s32) this + 0x14))->func_02016c84(0, 9, 5);
    ((UnkStruct_02016094 *) ((s32) this + 0x14))->func_02016c84(0, 0xa, 5);
    ((UnkStruct_02016094 *) ((s32) this + 0x14))->func_02016c84(0, *(s32 *) ((u8 *) this + 0x23ac) + 8, 4);
}

void CNameEntryUsScene::func_ov021_020d1b78() {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_020aa770;
    mUnk_14.func_02016878(0, 0x4f, 0);
    for (v2 = 0; v2 < 0x3c; v2++) {
        v3 = (s32) v1->func_0200918c(0x10000ff, mUnk_23ac + 8);
        v4 = mUnk_14.func_02017408(0, v2 + 0xc);
        func_020167ac((struct Unk020167ac *) &mUnk_14, 0, 0x4f, (void *) v3, v4 + 1,
                      mUnk_14.func_020174a8(0, v2 + 0xc) - 0x26, 1, v2 + 1, 1);
        mUnk_14.func_02016c84(0, v2 + 0xc, mUnk_23f8[mUnk_23ac][v2]);
    }
    if (mUnk_23ac < 2) {
        v5 = (s32) v1->func_0200918c(0x10000ff, 6);
        v6 = mUnk_14.func_02017408(0, 0x48);
        mUnk_14.func_02016750(0, 0x4f, (void *) v5, v6 - 5, mUnk_14.func_020174a8(0, 0x48) - 0x26, 1, 0, 0);
        v7 = (s32) v1->func_0200918c(0x10000ff, 7);
        v8 = mUnk_14.func_02017408(0, 0x49);
        mUnk_14.func_02016750(0, 0x4f, (void *) v7, v8 - 5, mUnk_14.func_020174a8(0, 0x49) - 0x26, 1, 0, 0);
        mUnk_14.func_02016c84(0, 0x48, 0xb);
        mUnk_14.func_02016c84(0, 0x49, 0xb);
        return;
    }
    mUnk_14.func_02016c84(0, 0x48, 0x16);
    mUnk_14.func_02016c84(0, 0x49, 0x16);
}

struct Unkov021_020d1d98B {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov021_020d1d98C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov021_020d1d98 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ struct Unkov021_020d1d98B mUnk_14;
    /* 0015 */ u8 pad_15[0x239b];
    /* 23b0 */ struct Unkov021_020d1d98C mUnk_23b0[1];
};

void CNameEntryUsScene::func_ov021_020d1d98(s32 a1, s32 a2, s32 a3) {
    struct Unkov021_020d1d98 *a0 = (struct Unkov021_020d1d98 *) this;
    struct Unkov021_020d1d98B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *gp;

    gp = &data_020aa770;

    a0->mUnk_23b0[a1].mUnk_00 = a2;
    a0->mUnk_23b0[a1].mUnk_04 = a3;
    v1 = &a0->mUnk_14;
    v2 = a1 + 1;
    if (a3 <= 0) {
        func_020168ac((struct Unk02016750 *) &a0->mUnk_14, 0, 0x4e, 0,
                      ((UnkStruct_02016094 *) v1)->func_02017408(0, v2) - 0x48, 0, 0x10, 0x10);
        return;
    }
    func_020168ac((struct Unk02016750 *) &a0->mUnk_14, 0, 0x4e, 0,
                  ((UnkStruct_02016094 *) v1)->func_02017408(0, v2) - 0x48, 0, 0x10, 0x10);
    v3 = (s32) ((UnkStruct_020aa770 *) gp)->func_0200918c(0x10000ff, a2 + 8);
    v4 = ((UnkStruct_02016094 *) &a0->mUnk_14)->func_02017408(0, a1 + 1);
    func_020167ac((struct Unk020167ac *) &a0->mUnk_14, 0, 0x4e, (void *) v3, v4 - 0x3f,
                  ((UnkStruct_02016094 *) &a0->mUnk_14)->func_020174a8(0, a1 + 1) - 0xe, 1, a3, 1);
}

void CNameEntryUsScene::func_ov021_020d1eb4() {
    s32 v1;
    s32 v2;
    s32 v3;
    UnkStruct_02016094 *v4;

    v1 = mUnk_239c;
    for (v2 = 0; v2 < v1; v2++) {
        mUnk_14.func_02016c84(0, v2 + 1, 2);
        v1 = mUnk_239c;
    }
    v3 = mUnk_23a0;
    v4 = &mUnk_14;
    if (v1 == v3) {
        v4->func_02016c84(0, v3, 3);
        return;
    }
    v4->func_02016c84(0, v3 + 1, 3);
}

struct Unkov021_020d1f2cZ {
    /* 00 */ s32 mUnk_00[6];
};

struct Unkov021_020d1f2cY {
    /* 00 */ s32 mUnk_00[12];
};

extern const struct Unkov021_020d1f2cZ data_ov021_020d2388;
extern const struct Unkov021_020d1f2cY data_ov021_020d23c0;
const struct Unkov021_020d1f2cZ data_ov021_020d2388 = {0, 1, 1, 2, 5, 19};
const struct Unkov021_020d1f2cY data_ov021_020d23c0 = {0, 1, 1, 1, 1, 1, 29, 31, 18, 18, 5, 28};

struct P1f2c {
    s32 id, arg;
};
struct A1f2c {
    u8 pad[0x23a0];
    s32 n;
    u8 pad2[0xc];
    struct P1f2c e[6];
};
void func_ov021_020d1f2c(s32 a0) {
    s32 v2;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unkov021_020d1f2cZ x;
    struct Unkov021_020d1f2cY y;
    u8 sp4[32];

    struct A1f2c *self = (struct A1f2c *) a0;
    void *m = &data_020aa770;
    if (self->e[0].id == -1) {
        if ((u8) ((struct Unk020bd320A *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))->mUnk_00_0 ==
            0) {
            x = data_ov021_020d2388;
            for (v2 = 0; v2 < 3; v2++) {
                ((CNameEntryUsScene *) a0)->func_ov021_020d1d98(v2, ((s32 *) &x)[v2], ((s32 *) &x)[v2 + 3]);
            }
            self->n = 3;
            ((CNameEntryUsScene *) a0)->func_ov021_020d1eb4();
        } else {
            y = data_ov021_020d23c0;
            for (v4 = 0; v4 < 6; v4++) {
                ((CNameEntryUsScene *) a0)->func_ov021_020d1d98(v4, ((s32 *) &y)[v4], ((s32 *) &y)[v4 + 6]);
            }
            self->n = 6;
            ((CNameEntryUsScene *) a0)->func_ov021_020d1eb4();
        }
    }
    {
        s32 i = 0;
        if (i < self->n) {
            s8 *d = (s8 *) sp4;
            do {
                s8 *p = (s8 *) (s32) func_02016808(
                    (struct Unk02016808 *) ((s32) a0 + 0x14), 0, 0x4e,
                    (void *) ((s32) ((UnkStruct_020aa770 *) m)->func_0200918c(0x10000ff, self->e[i].id + 8)),
                    self->e[i].arg);
                v8 = 0;
                while (TRUE) {
                    v9 = p[v8];
                    if (v9 == 0) {
                        break;
                    }
                    *d++ = v9;
                    v8++;
                }
                *d = 0;
                i++;
            } while (i < self->n);
        }
    }
    CopyStringUpToSize((char *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4), (const char *) sp4,
                       0x1f);
}

struct Unkov021_020d20f8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[1];
};

struct Unkov021_020d20f8Y {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 mUnk_14[0x2394];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ s32 pad_23ac[2];
    /* 23b4 */ struct Unkov021_020d20f8Z mUnk_23b4[98];
    /* 26c4 */ s32 pad_26c4[1];
    /* 26c8 */ s32 mUnk_26c8;
    /* 26cc */ s32 mUnk_26cc;
    /* 26d0 */ s32 mUnk_26d0;
};

void CNameEntryUsScene::func_ov021_020d20f8() {
    struct Unkov021_020d20f8Y *a0 = (struct Unkov021_020d20f8Y *) this;
    s32 v1;
    void *v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov021_020d1d98C *v7;
    s32 v8;
    u8 sp14[52];

    v1 = 0;
    v2 = ((u8 *) &data_020b617c);
    v3 = &data_020aa770;
    v4 = 0;
    while (v4 < 8) {
        v5 = a0->mUnk_23b4[v4].mUnk_00;
        v4++;
        if (v5 > 0) {
            v1++;
        }
    }
    if (v1 > 0 || a0->mUnk_23b4[0].mUnk_00 == -1) {
        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe5);
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016c84(0, 0x4c, 0x15);
        a0->mUnk_23a8 = 0x40;
        ((CNameEntryUsScene *) a0)->func_ov021_020d1894();
        v6 = ((UnkStruct_02016094 *) a0->mUnk_14)->func_02017408(0, 0x4d);
        ((UnkStruct_02016094 *) a0->mUnk_14)
            ->func_0201734c(0, 0x4d, v6, ((UnkStruct_02016094 *) a0->mUnk_14)->func_020174a8(0, 0x4d) + 1);
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016878(0, 0x51, 0);
        ((UnkStruct_02016094 *) a0->mUnk_14)
            ->func_02016750(0, 0x51, (void *) (s32) ((UnkStruct_020aa770 *) v3)->func_0200918c(0x10000ff, 5), 0x34, 6,
                            1, 1, 0);
        a0->mUnk_10 = 1;
        ::func_ov021_020d1f2c((s32) a0);
        a0->mUnk_26c8 = 0;
        a0->mUnk_26cc = 1;
        a0->mUnk_26d0 = 0xf;
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016900(0, 2);
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016900(0, 4);
        v7 = ((struct Unkov021_020d1d98C *) &data_020bd32c);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
        v8 = (((struct Unkov021_020d1d98C *) &data_020bd32c))->mUnk_00 + (v7->mUnk_04 * 0x4);
        OS_SPrintf((char *) sp14, (const char *) "%s%s", v8 + 4,
                   (s32) ((UnkStruct_020aa770 *) v3)->func_0200918c(0x10000ff, 0xe));
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016750(0, 0x52, (void *) sp14, 0x60, 0, 0xb, 1, 0);
        ((UnkStruct_02016094 *) a0->mUnk_14)
            ->func_02016750(0, 0x53, (void *) (s32) ((UnkStruct_020aa770 *) v3)->func_0200918c(0x10000ff, 0xf), 0x20, 0,
                            1, 1, 0);
        ((UnkStruct_02016094 *) a0->mUnk_14)
            ->func_02016750(0, 0x54, (void *) (s32) ((UnkStruct_020aa770 *) v3)->func_0200918c(0x10000ff, 0x10), 0x20,
                            0, 1, 1, 0);
        return;
    }
    ((UnkStruct_020b617c *) v2)->func_0202208c(0xe1);
}
