#include "ov016/code_020d00c0_ov016.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f6dc.h"
#include "os_reset.h"
#include "main/code_02022000.h"
#include "gx_inlines.h"
#include "types.h"
#include "main/code_02009000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0205b768.h"
#include "main/code_0200910c.h"
#include "main/code_020179ac.h"
#include "main/code_02016d6c.h"
#include "ov016/code_020d19b0_ov016.h"
#include "main/code_0205f88c.h"
#include "main/code_0205c000.h"
#include "ov016/code_020d0ae0.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02060010.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205c43c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "registers.h"
#include "main/code_0205dd9c.h"
#include "main/code_020218b4.h"
#include "main/code_0201c47c.h"
#include "main/code_02062d28.h"

CFieldMenuScene::CFieldMenuScene() {
    UnkStruct_020b617c *v1 = &data_020b617c;

    v1->func_02021d7c();
    if (v1->func_02021c7c(0x30) == 0) {
        v1->func_02021968(0x31);
        v1->func_02021b1c(0x30, 0);
    }
    mUnk_239c.func_0205f6d4(&mUnk_14);
}

CFieldMenuScene::~CFieldMenuScene() {}

void CFieldMenuScene::InitGraphics() {
    u8 b28[32];
    struct Unk02009e6c b0;

    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(8);
    GX_SetOBJVRamModeChar(0x10);
    func_02009e34((struct Unk02009e34 *) b28);
    func_02009e64((struct Unk02009e34 *) b28, 0);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0;
    b0.mUnk_0c = 3;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_02009e64((struct Unk02009e34 *) b28, 2);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 3;
    b0.mUnk_08 = 1;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_02009e64((struct Unk02009e34 *) b28, 3);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 3;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) b28, &b0);
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    GX_SetVisiblePlane(0x1d);
    func_0205f6dc((s32) this + 0x239c);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    func_02009e60(b28);
}

extern u8 data_ov016_020d20f0[];

u8 data_ov016_020d20f0[8] = {0x46, 0x69, 0x65, 0x6c, 0x64, 0x4d, 0x65, 0x6e};

void CFieldMenuScene::LoadResource() {
    CFieldMenuScene *a0 = this;
    UnkStruct_020aa770 *v1;
    s32 v2;
    Unk020bd32c *v3;
    Unk020bd32c *v4;

    data_020aa2d4->func_02002960(0, (const char *) data_ov016_020d20f0, 0xa1, __FUNCTION__);
    v1 = &data_020aa770;
    v2 = data_020bd32c.func_0205c3a4(0xa);
    a0->mUnk_24e8 = v2 & 1;
    a0->mUnk_24ec = v2 & 0x40;
    a0->mUnk_24f0 = v2 & 2;
    a0->mUnk_24f4 = v2 & 4;
    a0->mUnk_24f8 = v2 & 8;
    a0->mUnk_24fc = v2 & 0x10;
    a0->mUnk_2500 = v2 & 0x20;
    v1->func_0200910c(0x10000e5);
    a0->mUnk_10 = 0;
    a0->mUnk_2504 = -1;
    ((UnkStruct_02016094 *) &a0->mUnk_14)->func_0201620c(1, 0);
    a0->mUnk_14.func_02018354(0, 0x136e, 0x1900, 0x1000, 0, 3, 0);
    a0->mUnk_14.func_02016c84(0, 1, data_020bd32c.func_0205c3a4_inline2());
    a0->mUnk_14.func_02016d6c(0, 2, data_020bd32c.func_0205c3a4_inline()->mUnk_00_1);
    if (a0->mUnk_24e8 == 0) {
        a0->mUnk_14.func_02016d6c(0, 4, 0);
        a0->mUnk_14.func_02016900(0, 0x12);
    }
    if (a0->mUnk_24ec == 0) {
        a0->mUnk_14.func_02016d6c(0, 5, 0);
        a0->mUnk_14.func_02016900(0, 0x13);
    }
    if (a0->mUnk_24f0 == 0) {
        a0->mUnk_14.func_02016d6c(0, 6, 0);
        a0->mUnk_14.func_02016900(0, 0x14);
    }
    if (a0->mUnk_24f4 == 0) {
        a0->mUnk_14.func_02016d6c(0, 7, 0);
        a0->mUnk_14.func_02016900(0, 0x15);
    }
    if (a0->mUnk_24f8 == 0) {
        a0->mUnk_14.func_02016d6c(0, 8, 0);
        a0->mUnk_14.func_02016900(0, 0x16);
    }
    if (a0->mUnk_24fc == 0) {
        a0->mUnk_14.func_02016d6c(0, 9, 0);
        a0->mUnk_14.func_02016900(0, 0x17);
    }
    if (a0->mUnk_2500 == 0) {
        a0->mUnk_14.func_02016900(0, 0x18);
    }
    a0->mUnk_14.func_02016704(0, 0xb, 0, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016704(0, 0xc, 1, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016704(0, 0xd, 2, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016704(0, 0xe, 3, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016704(0, 0xf, 4, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016704(0, 0x10, 5, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016704(0, 0x11, 6, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016704(0, 0x12, 7, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016704(0, 0x13, 8, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016704(0, 0x14, 9, 0x1000115, -1, -1);
    a0->mUnk_14.func_02016750(0, 0xb, (void *) (s32) v1->func_0200918c(0x10000e5, 1), 0x2a, 0, 1, 1, 0);
    a0->mUnk_14.func_02016750(0, 0xc, (void *) (s32) v1->func_0200918c(0x10000e5, 3), 0x28, 0, 1, 1, 0);
    if (a0->mUnk_24e8 != 0) {
        a0->mUnk_14.func_02016750(0, 0xd, (void *) (s32) v1->func_0200918c(0x10000e5, 2), 0x28, 0, 1, 1, 0);
    }
    if (a0->mUnk_24ec != 0) {
        a0->mUnk_14.func_02016750(0, 0xe, (void *) (s32) v1->func_0200918c(0x10000e5, 9), 0x28, 0, 1, 1, 0);
    }
    if (a0->mUnk_24f0 != 0) {
        a0->mUnk_14.func_02016750(0, 0xf, (void *) (s32) v1->func_0200918c(0x10000e5, 4), 0x28, 0, 1, 1, 0);
    }
    if (a0->mUnk_24f4 != 0) {
        a0->mUnk_14.func_02016750(0, 0x10, (void *) (s32) v1->func_0200918c(0x10000e5, 5), 0x28, 0, 1, 1, 0);
    }
    if (a0->mUnk_24f8 != 0) {
        a0->mUnk_14.func_02016750(0, 0x11, (void *) (s32) v1->func_0200918c(0x10000e5, 6), 0x28, 0, 1, 1, 0);
    }
    if (a0->mUnk_24fc != 0) {
        a0->mUnk_14.func_02016750(0, 0x12, (void *) (s32) v1->func_0200918c(0x10000e5, 7), 0x28, 0, 1, 1, 0);
    }
    if (a0->mUnk_2500 != 0) {
        a0->mUnk_14.func_02016750(0, 0x13, (void *) (s32) v1->func_0200918c(0x10000e5, 8), 0x29, 6, 1, 1, 0);
    }
    a0->mUnk_14.func_02016750(0, 0x14, (void *) (s32) v1->func_0200918c(0x10000e5, 0xa), 0x24, 2, 3, 1, 0);
    a0->mUnk_250c = -1;
    a0->mUnk_2508 = data_020bd32c.func_0205c418(0);
    ((CFieldMenuScene *) (((s32) a0)))->func_ov016_020d19e0();
    a0->mUnk_239c.func_0205f88c();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CFieldMenuScene::ReleaseResource() {
    ((UnkStruct_02016094 *) (((s32) this + 0x14)))->func_02017d5c();
    func_02060010((u8 *) ((s32) this + 0x239c));
    data_020aa770.func_02009094();
}

s32 CFieldMenuScene::func_v2() {
    CTouchPanel *p = gGameData.func_02001d9c();
    UnkStruct_020aa770 *r = &data_020aa770;
    UnkStruct_020b617c *t = &data_020b617c;

    if (mUnk_10 == 0 && data_020b61b0.func_02022664(0)) {
        mUnk_14.func_02017f4c(0x1000);
        return -2;
    }
    mUnk_14.func_02017f4c(0x1000);
    mUnk_239c.func_0206003c();
    if (mUnk_10 == 0) {
        s32 a = -1;
        mUnk_2504 = -1;
        mUnk_24e4 = -2;
        s32 b[9] = {-1, -1, 0, 1, 2, 3, 4, 5, 6};
        s32 c[9] = {2, 3, 4, 5, 6, 7, 8, 8, -1};
        s32 d[9] = {-1, 0, -1, 2, -1, 4, -1, 6, -1};
        s32 e[9] = {1, -1, 3, -1, 5, -1, 7, -1, -1};
        UnkStruct_020aa0f4 *k = &gChapterProgress;
        if (k->func_ov016_020d0b0c_inline(0x40) || k->func_ov016_020d0b0c_inline2(0x40)) {
            a = b[mUnk_2508];
            if (a == 6 && (mUnk_250c == 6 || mUnk_250c == 7)) {
                a = mUnk_250c;
            }
        } else if (k->func_ov016_020d0b0c_inline(0x80) || k->func_ov016_020d0b0c_inline2(0x80)) {
            a = c[mUnk_2508];
            if (a == 8 && mUnk_2500 == 0) {
                a = -1;
            }
        } else if (k->func_ov016_020d0b0c_inline(0x20) || k->func_ov016_020d0b0c_inline2(0x20)) {
            a = d[mUnk_2508];
        } else if (k->func_ov016_020d0b0c_inline(0x10) || k->func_ov016_020d0b0c_inline2(0x10)) {
            a = e[mUnk_2508];
        }
        if (a >= 0) {
            t->func_0202208c(0xf2);
            mUnk_250c = mUnk_2508;
            mUnk_2508 = a;
            func_ov016_020d19e0();
            return -2;
        }
        struct Unk020d0b0c f[9] = {
            {0x08, 0x10, 0x78, 0x30}, {0x80, 0x20, 0x78, 0x20}, {0x08, 0x40, 0x78, 0x20},
            {0x80, 0x40, 0x78, 0x20}, {0x08, 0x60, 0x78, 0x20}, {0x80, 0x60, 0x78, 0x20},
            {0x08, 0x80, 0x78, 0x20}, {0x80, 0x80, 0x78, 0x20}, {0x50, 0xa0, 0x60, 0x18},
        };
        if (p->mUnk_0c) {
            s32 i;
            s32 g = p->mUnk_04;
            s32 h = p->mUnk_06;
            for (i = 0; i < 9; i++) {
                if (f[i].func_ov016_020d0b0c_inline4(g, h)) {
                    mUnk_2504 = i;
                    mUnk_250c = mUnk_2508;
                    mUnk_2508 = i;
                    func_ov016_020d19e0();
                    break;
                }
            }
        }
        if (!mUnk_14.func_0201692c(1)) {
            mUnk_2504 = 9;
        }
        if (gChapterProgress.func_ov016_020d0b0c_inline(2)) {
            mUnk_2504 = 9;
        } else if (gChapterProgress.func_ov016_020d0b0c_inline(1)) {
            mUnk_2504 = mUnk_2508;
        }
        switch (mUnk_2504) {
            case 0:
                mUnk_14.func_02016900(0, 1);
                mUnk_14.func_02016878(0, 11, 0);
                mUnk_14.func_02016750(0, 11, r->func_0200918c(0x010000e5, 1), 43, 2, 1, 1, 0);
                mUnk_14.func_ov016_020d0b0c_inline5(0, 1, 1, 2);
                mUnk_14.func_ov016_020d0b0c_inline5(0, 2, 1, 2);
                mUnk_14.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                t->func_0202208c(0xe6);
                mUnk_24e4 = 16;
                break;
            case 1:
                mUnk_14.func_02016900(0, 3);
                mUnk_14.func_02016878(0, 12, 0);
                mUnk_14.func_02016750(0, 12, r->func_0200918c(0x010000e5, 3), 41, 2, 1, 1, 0);
                mUnk_14.func_ov016_020d0b0c_inline5(0, 3, 1, 2);
                mUnk_14.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                t->func_0202208c(0xe6);
                mUnk_24e4 = 19;
                break;
            case 2:
                if (mUnk_24e8) {
                    mUnk_14.func_02016900(0, 5);
                    mUnk_14.func_02016878(0, 13, 0);
                    mUnk_14.func_02016750(0, 13, r->func_0200918c(0x010000e5, 2), 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 4, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    t->func_0202208c(0xe6);
                    data_020bd32c.func_0205c43c(0x21, 0);
                    mUnk_24e4 = 17;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 3:
                if (mUnk_24ec) {
                    mUnk_14.func_02016900(0, 7);
                    mUnk_14.func_02016878(0, 14, 0);
                    mUnk_14.func_02016750(0, 14, r->func_0200918c(0x010000e5, 9), 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 5, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 49;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 4:
                if (mUnk_24f0) {
                    mUnk_14.func_02016900(0, 9);
                    mUnk_14.func_02016878(0, 15, 0);
                    mUnk_14.func_02016750(0, 15, r->func_0200918c(0x010000e5, 4), 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 6, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 15;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 5:
                if (mUnk_24f4) {
                    mUnk_14.func_02016900(0, 11);
                    mUnk_14.func_02016878(0, 16, 0);
                    mUnk_14.func_02016750(0, 16, r->func_0200918c(0x010000e5, 5), 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 7, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    data_020bd32c.func_0205c4b0(0, 0);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 8;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 6:
                if (mUnk_24f8) {
                    mUnk_14.func_02016900(0, 13);
                    mUnk_14.func_02016878(0, 17, 0);
                    mUnk_14.func_02016750(0, 17, r->func_0200918c(0x010000e5, 6), 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 8, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    data_020bd32c.func_0205c4b0(0, 0);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 10;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 7:
                if (mUnk_24fc) {
                    mUnk_14.func_02016900(0, 15);
                    mUnk_14.func_02016878(0, 18, 0);
                    mUnk_14.func_02016750(0, 18, r->func_0200918c(0x010000e5, 7), 41, 2, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 9, 1, 2);
                    mUnk_14.func_ov016_020d0b0c_inline5(0, 10, 1, 2);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 9;
                } else {
                    t->func_0202208c(0xe1);
                }
                break;
            case 8:
                if (mUnk_2500) {
                    mUnk_14.func_02016900(0, 17);
                    mUnk_14.func_02016878(0, 19, 0);
                    mUnk_14.func_02016750(0, 19, r->func_0200918c(0x010000e5, 8), 41, 7, 1, 1, 0);
                    mUnk_14.func_ov016_020d0b0c_inline3(0, 10, 0, 1);
                    t->func_0202208c(0xe6);
                    mUnk_24e4 = 21;
                }
                break;
            case 9:
                t->func_0202208c(0xe7);
                mUnk_14.func_02016c84(0, 0, 1);
                mUnk_24e4 = 1;
                break;
        }
        if (mUnk_24e4 != -2) {
            if (mUnk_24e4 == 1) {
                t->func_02021c30(30);
            }
            data_020b61b0.func_02022538(0, 30, 1);
            data_020b61b0.func_02022538(1, 30, 1);
            mUnk_10 = 5;
            return -2;
        }
    }
    if (mUnk_10 == 5 && !data_020b61b0.func_02022664(0)) {
        return mUnk_24e4;
    }
    return -2;
}

class UnkStruct_020b61b0;

struct Unk02022610;
struct Unk020228ec;
struct Unk020b6208;
void func_020225a0(UnkStruct_020b61b0 *a0, s32 a1);
s32 func_02022664(Unk02022610 *a0, s32 a1);
struct Unk020b6208 *func_020227d8(void);
s32 func_02022800(u16 *a0);
s32 func_020228ec(Unk020228ec *a0, s32 a1);

void CFieldMenuScene::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void CFieldMenuScene::func_v5() {
    func_0201831c((s32) &mUnk_14);
}

void CFieldMenuScene::func_v7(s32 a1) {
    func_02018320((Unk02018320 *) &mUnk_14);
}

struct Unkov016_020d19e0Y {
    s32 mUnk_00[9][2];
};

struct Unkov016_020d19e0X {
    s32 mUnk_00[9];
};

void CFieldMenuScene::func_ov016_020d19e0() {
    struct Unkov016_020d19e0Y sp28 = {7, 15, 127, 31, 7, 63, 127, 63, 7, 95, 127, 95, 7, 127, 127, 127, 78, 164};
    struct Unkov016_020d19e0X sp4 = {0, 1, 1, 1, 1, 1, 1, 1, 2};

    mUnk_14.func_0201734c(0, 0xa, sp28.mUnk_00[mUnk_2508][0], sp28.mUnk_00[mUnk_2508][1]);
    mUnk_14.func_02016c84(0, 0xa, sp4.mUnk_00[mUnk_2508]);
}

CFieldMenuSuspendScene::CFieldMenuSuspendScene() {
    mUnk_2398.func_0205f6d4(&mUnk_10);
}

CFieldMenuSuspendScene::~CFieldMenuSuspendScene() {}

void CFieldMenuSuspendScene::InitGraphics() {
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(0xf);
    data_020aa7a0.func_02009de4(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    func_0205f6dc((s32) &mUnk_2398);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1200;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020aa7a0.func_02009db0();
    func_020094f8(1, 1);
}

struct Unk020aa2d4_17 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ class CBinaryFileLoadManage mUnk_26c;
};

void CFieldMenuSuspendScene::LoadResource() {
    s32 v1;

    v1 = (*(Unk020aa2d4_17 **) &data_020aa2d4)->mUnk_08;
    mUnk_24e0 = 0;
    ((CBinaryFileLoadManage *) (*(Unk020aa2d4_17 **) &data_020aa2d4))
        ->func_02002960(0, "FieldMenuSuspendScene.cpp", 0x79, __FUNCTION__);
    data_020b4da4.func_0201c65c(1, 0, 1);
    data_020aa770.func_0200910c(0x100010e);
    data_020aa770.func_0200910c(0x10000eb);
    data_020b617c.func_02021c8c();
    data_020aa7a0.func_02009db0();
    ((UnkStruct_02016094 *) &mUnk_10)->func_0201620c(1, 0);
    mUnk_2398.func_0205f88c();
    data_020bd32c.func_0205e43c(0, 0);
    func_020228ec((Unk020228ec *) (Unk020b6208 *) func_020227d8(), 0x41);
    ((CBinaryFileLoadManage *) ((*(Unk020aa2d4_17 **) &data_020aa2d4)))
        ->func_02002960(v1, "FieldMenuSuspendScene.cpp", 0x9b, __FUNCTION__);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CFieldMenuSuspendScene::ReleaseResource() {
    func_0201da34((s32) &data_020b4da4);
    data_020aa770.func_02009094();
    ((UnkStruct_02016094 *) &mUnk_10)->func_02017d5c();
    func_02060010((u8 *) &mUnk_2398);
}

s32 CFieldMenuSuspendScene::func_v2() {
    s32 v1;

    mUnk_10.func_02017f4c(0x1000);
    mUnk_2398.func_0206003c();
    data_020b4da4.func_0201d5b4();
    v1 = mUnk_24e0;
    if (v1 == 0) {
        if (data_020b61b0.func_02022664(0) == 0) {
            mUnk_24e0 = 1;
            return -2;
        }
    } else {
        if (v1 == 1) {
            if (func_02022800((u16 *) (Unk020b6208 *) func_020227d8()) != 0) {
                return -2;
            }
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_24e0 = 2;
            return -2;
        }
        if (v1 == 2 && data_020b61b0.func_02022664(0) == 0) {
            data_020bd32c.func_0205c4b0(0, 8);
            return 0x14;
        }
    }
    return -2;
}

void CFieldMenuSuspendScene::func_v3() {
    func_020182e8((u8 *) &mUnk_10);
    data_020b4da4.func_0201dd18();
}

void CFieldMenuSuspendScene::func_v4() {}

void CFieldMenuSuspendScene::func_v5() {
    func_0201831c((s32) &mUnk_10);
}

void CFieldMenuSuspendScene::func_v7(s32 a1) {
    func_02018320((Unk02018320 *) &mUnk_10);
    data_020b4da4.func_0201d6b4();
}
