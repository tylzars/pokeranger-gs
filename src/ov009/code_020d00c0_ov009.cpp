#include "ov009/code_020d00c0_ov009.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02022000.h"
#include "main/code_0204ccf0.h"
#include "ov009/code_020d0ca8_ov009.h"
#include "ov009/code_020d219c.h"
#include "main/code_02016094.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "code_020744a4.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "ov009/code_020d1764.h"
#include "main/code_0205c000.h"
#include "registers.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200ab40.h"
#include "main/code_0201cfa4.h"
#include "code_02076ecc.h"
#include "main/code_02013b3c.h"
#include "main/code_0205c3a4.h"
#include "main/code_02009e6c.h"
#include "code_02079c48.h"
#include "main/code_0201ab68.h"
#include "unk_virtuals.h"

struct Unk02022610;
s32 func_02022664(Unk02022610 *a0, s32 a1);

u8 data_ov009_020d4920[20] = "DictionaryScene.cpp";

CDictionaryScene::CDictionaryScene() {
    data_020b617c.func_02021d7c();
}

CDictionaryScene::~CDictionaryScene() {}

struct Unk020aa2d4;

struct Unkov009_020d014cY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

extern u8 data_ov009_020d4920[];

void CDictionaryScene::InitGraphics() {
    u8 sp34[32];
    struct Unk02009e6c sp18;
    struct Unkov009_020d014cY sp8;

    ((CBinaryFileLoadManage *) (((*(Unk020aa2d4 **) &data_020aa2d4))))
        ->func_02002960(0, "DictionaryScene.cpp", 0x48, __FUNCTION__);
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 0);
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x10);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e34((Unk02009e34 *) (sp34));
    func_02009e64((Unk02009e34 *) (sp34), 0);
    sp18.func_02009e6c_inline();
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 0;
    sp18.mUnk_0c = 3;
    sp18.mUnk_10 = 0;
    func_02009e6c((Unk02009e34 *) (sp34), &sp18);
    func_02009e64((Unk02009e34 *) (sp34), 1);
    sp18.func_02009e6c_inline();
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 1;
    sp18.mUnk_0c = 1;
    sp18.mUnk_10 = 0;
    func_02009e6c((Unk02009e34 *) (sp34), &sp18);
    func_02009e64((Unk02009e34 *) (sp34), 2);
    sp18.func_02009e6c_inline();
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 2;
    sp18.mUnk_0c = 1;
    sp18.mUnk_10 = 0;
    func_02009e6c((Unk02009e34 *) (sp34), &sp18);
    func_02009e64((Unk02009e34 *) (sp34), 3);
    sp18.func_02009e6c_inline();
    sp18.mUnk_00 = 2;
    sp18.mUnk_04 = 2;
    sp18.mUnk_08 = 3;
    sp18.mUnk_0c = 1;
    sp18.mUnk_10 = 0;
    func_02009e6c((Unk02009e34 *) (sp34), &sp18);
    func_020094f8(1, 1);
    func_020094f8(0, 2);
    func_020094f8(2, 3);
    func_020094f8(3, 3);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(3);
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(0x100);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    func_02009e64((Unk02009e34 *) (sp34), 7);
    sp18.mUnk_10 = 0;
    sp18.mUnk_14 = 0;
    sp18.mUnk_18 = 0;
    sp18.mUnk_08 = 0;
    sp18.mUnk_0c = 0;
    sp18.mUnk_04 = 2;
    sp18.mUnk_00 = 6;
    func_02009e6c((Unk02009e34 *) (sp34), &sp18);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x800;
    reg_G2S_DB_BG3OFS = 0;
    sp8.mUnk_00 = 0x1000;
    sp8.mUnk_0c = 0x1000;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    G2x_SetBGyAffine_((vu16 *) (0x4001030), (const s32 *) (&sp8), 0x80, 0x60, 0, 0);
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    func_02009e60((u8 *) (sp34));
}

void CDictionaryScene::LoadResource() {
    data_020aa770.func_0200910c(0x10000de);
    data_020aa770.func_0200910c(0x10000df);
    data_020aa770.func_0200910c(0x10000e0);
    data_020aa770.func_0200910c(0x10000e1);
    mUnk_10 = -1;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_2530 = 0;
    mUnk_252c = 0;
    for (s32 i = 0; i < 0x50; i++) {
        mUnk_23ec[i] = -1;
    }
    for (s32 i = 0; i < 0x10; i++) {
        mUnk_23a8[i] = 0;
    }
    mUnk_2538 = -1;
    mUnk_25a4 = 0;
    mUnk_20.func_0201620c(1, 0);
    mUnk_20.mUnk_274 = 0;
    mUnk_20.func_02018354(0, 0x137e, 0x19c0, 0x800, 0, 1, 0);
    mUnk_20.func_02016704(0, 0xa, 0, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xb, 0, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xc, 1, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xd, 2, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xe, 3, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0xf, 4, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0x10, 5, 0x1000115, -1, -1);
    mUnk_20.func_02016704(0, 0x11, 6, 0x1000115, -1, -1);
    mUnk_20.func_0201734c(0, 0xf, mUnk_20.func_02017408(0, 0xf), mUnk_20.func_020174a8(0, 0xf) - 1);
    mUnk_20.func_0201734c(0, 0x10, mUnk_20.func_02017408(0, 0x10), mUnk_20.func_020174a8(0, 0x10) - 1);
    func_ov009_020d0ca8(mUnk_14);
    mUnk_20.func_02017b80(8, mUnk_252c, 0x100, 0x10, 0x28, 0xd0, 0x80, 1, 2, 3, 4, 2);
    mUnk_20.func_02017c30(2, 1, 0, 5, 4, 3);
    for (s32 i = 0; i < 8; i++) {
        func_ov009_020d0b1c(i, i);
        func_ov009_020d0bdc(i, i);
    }
    func_ov009_020d0e58(mUnk_14);
    mUnk_20.func_02016dfc(0, 9, 3);
    mUnk_20.func_02016dfc(0, 8, 3);
    mUnk_20.func_02016dfc(0, 5, 1);
    mUnk_20.func_02016dfc(0, 6, 1);
    mUnk_20.func_02016dfc(0, 7, 1);
    mUnk_20.func_02016d6c(0, 8, 0);
    mUnk_20.func_02016d6c(0, 9, 0);
    mUnk_20.func_02016e40(0, 4, 0xe0, 0x12);
    mUnk_25a0 = new COBJText();
    mUnk_25a0->func_v2(0xa);
    func_ov009_020d29cc(0x13b3);
    mUnk_20.func_02017c64(0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CDictionaryScene::ReleaseResource() {
    COBJText *v1;

    ((UnkStruct_02016094 *) &mUnk_20)->func_02017d5c();
    data_020aa770.func_02009094();
    v1 = mUnk_25a0;
    if (!v1) {
        return;
    }
    delete v1;
    mUnk_25a0 = 0;
}

s32 CDictionaryScene::func_v2() {
    s32 v1;
    COBJText *v2;
    s32 v3;

    if (mUnk_10 == -1) {
        if (data_020b61b0.func_02022664(0) != 0) {
            mUnk_20.func_02017f4c(0x1000);
            return -2;
        }
        mUnk_10 = 0;
        mUnk_20.func_02017c64(1);
    }
    for (v1 = 0; v1 < mUnk_259c; v1++) {
        v2 = mUnk_25a0;
        v2->func_v9(v1);
    }
    mUnk_20.func_02017f4c(0x1000);
    v3 = mUnk_10;
    if (v3 == 0) {
        if (mUnk_18 == 0) {
            if (mUnk_25a4 == 0) {
                func_ov009_020d168c();
                if (mUnk_25a4 == 1) {
                    return -2;
                }
                func_ov009_020d0c64();
                return func_ov009_020d1218();
            }
            mUnk_18 = 1;
            func_ov009_020d26d0();
            mUnk_25a4 = 0;
            return -2;
        }
        mUnk_20.func_02017f4c(0x1000);
        return func_ov009_020d1764();
    }
    if (v3 == 5 && data_020b61b0.func_02022664(0) == 0) {
        data_020bd32c.func_0205c4b0(0, 7);
        return 0x14;
    }
    return -2;
}

void CDictionaryScene::func_v3() {
    for (s32 i = 0; i < mUnk_259c; i++) {
        mUnk_25a0->func_v10(i);
    }
    func_020182e8((u8 *) &mUnk_20);
}

void CDictionaryScene::func_v5() {}

void CDictionaryScene::func_v7(s32 a1) {
    func_02018320((Unk02018320 *) &mUnk_20);
}

void CDictionaryScene::func_ov009_020d0b1c(s32 a1, s32 a2) {
    s32 v1;

    UnkStruct_020aa770 *pD = &data_020aa770;
    v1 = mUnk_23ec[a2];
    mUnk_23a8[a1] = a2;
    func_020168ac((Unk02016750 *) &mUnk_20, 0, 0xa, 0, 0, a1 * 0x10, 0xb0, 0x10);
    if (mUnk_252c <= a1) {
        return;
    }
    mUnk_20.func_02016750(0, 0xa, pD->func_0200918c(0x10000e0, v1), 0, (a1 << 4) + 1, 1, 0, 0);
}

struct Unkov009_020d0c64A {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov009_020d0bdcY {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size
struct Q0bdc {
    u8 pad[0x1c96];
    u8 a[1];
};
void CDictionaryScene::func_ov009_020d0bdc(s32 a1, s32 a2) {
    s32 v1;

    v1 = mUnk_23ec[a2];
    if (mUnk_252c > a1) {
        if (((Q0bdc *) ((s32) (*(Unkov009_020d0bdcY *) &data_020bd32c).mUnk_00 +
                        ((*(Unkov009_020d0bdcY *) &data_020bd32c).mUnk_04 << 2)))
                ->a[v1 - 1] == 1) {
            mUnk_20.func_02016900(0, a1 + 0x10);
            return;
        }
        mUnk_20.func_02016900(0, a1);
        return;
    }
    mUnk_20.func_02016900(0, a1);
}

void CDictionaryScene::func_ov009_020d0c64() {
    struct Unkov009_020d0c64A *p;

    for (;;) {
        p = (Unkov009_020d0c64A *) func_02017ca0((Unk02017ca0Z *) &mUnk_20);
        if (!p) {
            return;
        }
        func_ov009_020d0b1c(p->mUnk_00, p->mUnk_04);
        func_ov009_020d0bdc(p->mUnk_00, p->mUnk_04);
        p->mUnk_00 = -1;
        p->mUnk_04 = -1;
    }
}

void CDictionaryScene::func_ov009_020d0ca8(s32 a1) {
    s32 i;

    mUnk_2530 = 0;
    mUnk_252c = 0;
    for (i = 0; i < 0x50; i++) {
        mUnk_23ec[i] = -1;
    }
    func_02017c94((s32 *) &mUnk_20);
    switch (a1) {
        case 0:
            for (i = 0; i < 0x50; i++) {
                if (i + 1 <= 0x19 &&
                    ((u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))[i + 0x1c96] != 0) {
                    mUnk_23ec[mUnk_252c] = i + 1;
                    mUnk_252c++;
                }
            }
            break;
        case 1:
            for (i = 0; i < 0x50; i++) {
                if (i + 0x1a <= 0x2d &&
                    ((u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))[i + 0x1caf] != 0) {
                    mUnk_23ec[mUnk_252c] = i + 0x1a;
                    mUnk_252c++;
                }
            }
            break;
        case 2:
            for (i = 0; i < 0x50; i++) {
                if (i + 0x2e <= 0x3d &&
                    ((u8 *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2)))[i + 0x1cc3] != 0) {
                    mUnk_23ec[mUnk_252c] = i + 0x2e;
                    mUnk_252c++;
                }
            }
            break;
    }
    mUnk_2530 = mUnk_23ec[0];
}

void CDictionaryScene::func_ov009_020d0e58(s32 a1) {
    UnkStruct_020aa770 *v1 = &data_020aa770;

    mUnk_20.func_02016878(0, 0xb, 0);
    mUnk_20.func_02016878(0, 0xc, 0);
    mUnk_20.func_02016878(0, 0xd, 0);
    switch (a1) {
        case 0:
            mUnk_20.func_02016c84(0, 5, 5);
            mUnk_20.func_02016c84(0, 6, 4);
            mUnk_20.func_02016c84(0, 7, 4);
            mUnk_20.func_02016750(0, 0xb, v1->func_0200918c(0x10000df, 1), 0x20, 3, 3, 1, 0);
            mUnk_20.func_02016750(0, 0xc, v1->func_0200918c(0x10000df, 2), 0x20, 3, 7, 1, 0);
            mUnk_20.func_02016750(0, 0xd, v1->func_0200918c(0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 1:
            mUnk_20.func_02016c84(0, 5, 4);
            mUnk_20.func_02016c84(0, 6, 5);
            mUnk_20.func_02016c84(0, 7, 4);
            mUnk_20.func_02016750(0, 0xb, v1->func_0200918c(0x10000df, 1), 0x20, 3, 7, 1, 0);
            mUnk_20.func_02016750(0, 0xc, v1->func_0200918c(0x10000df, 2), 0x20, 3, 3, 1, 0);
            mUnk_20.func_02016750(0, 0xd, v1->func_0200918c(0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 2:
            mUnk_20.func_02016c84(0, 5, 4);
            mUnk_20.func_02016c84(0, 6, 4);
            mUnk_20.func_02016c84(0, 7, 5);
            mUnk_20.func_02016750(0, 0xb, v1->func_0200918c(0x10000df, 1), 0x20, 3, 7, 1, 0);
            mUnk_20.func_02016750(0, 0xc, v1->func_0200918c(0x10000df, 2), 0x20, 3, 7, 1, 0);
            mUnk_20.func_02016750(0, 0xd, v1->func_0200918c(0x10000df, 3), 0x20, 3, 3, 1, 0);
            break;
    }
}

static inline void func_ov009_020d1218_inline(CDictionaryScene *a0) {
    ((CDictionaryScene *) a0)->func_ov009_020d0ca8(a0->mUnk_14);
    a0->mUnk_20.func_02017c1c(a0->mUnk_252c);
    for (s32 i = 0; i < 0x10; i++) {
        a0->mUnk_23a8[i] = 0;
    }
    for (s32 i = 0; i < 8; i++) {
        ((CDictionaryScene *) a0)->func_ov009_020d0b1c(i, i);
        ((CDictionaryScene *) a0)->func_ov009_020d0bdc(i, i);
    }
}

s32 CDictionaryScene::func_ov009_020d1218() {
    if (mUnk_20.func_02017a6c(0) == 1) {
        return -2;
    }
    UnkStruct_020b617c *a = &data_020b617c;
    switch (mUnk_20.func_0201692c(1)) {
        case 5:
            if (mUnk_14 != 0) {
                mUnk_14 = 0;
                func_ov009_020d1218_inline(this);
                a->func_0202208c(0xf1);
                func_ov009_020d0e58(mUnk_14);
                return -2;
            }
            break;
        case 6:
            if (mUnk_14 != 1) {
                mUnk_14 = 1;
                func_ov009_020d1218_inline(this);
                a->func_0202208c(0xf1);
                func_ov009_020d0e58(mUnk_14);
                return -2;
            }
            break;
        case 7:
            if (mUnk_14 != 2) {
                mUnk_14 = 2;
                func_ov009_020d1218_inline(this);
                a->func_0202208c(0xf1);
                func_ov009_020d0e58(mUnk_14);
                return -2;
            }
            break;
        case 0:
            a->func_0202208c(0xe7);
            mUnk_20.func_02016c84(0, 0, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            mUnk_20.func_02017c64(0);
            return -2;
    }
    UnkStruct_020aa0f4 *b = gChapterProgress.func_0200148c();
    if (b->func_ov016_020d0b0c_inline(2)) {
        a->func_0202208c(0xe7);
        mUnk_20.func_02016c84(0, 0, 1);
        data_020b61b0.func_02022538(0, 0x1e, 1);
        data_020b61b0.func_02022538(1, 0x1e, 1);
        mUnk_10 = 5;
        mUnk_20.func_02017c64(0);
        return -2;
    }
    if (b->func_ov016_020d0b0c_inline(0x200)) {
        if (mUnk_14 == 0) {
            mUnk_14 = 2;
        } else {
            mUnk_14--;
        }
        func_ov009_020d1218_inline(this);
        a->func_0202208c(0xf1);
        func_ov009_020d0e58(mUnk_14);
        return -2;
    }
    if (b->func_ov016_020d0b0c_inline(0x100)) {
        if (mUnk_14 == 2) {
            mUnk_14 = 0;
        } else {
            mUnk_14++;
        }
        func_ov009_020d1218_inline(this);
        a->func_0202208c(0xf1);
        func_ov009_020d0e58(mUnk_14);
        return -2;
    }
    return -2;
}

void CDictionaryScene::func_ov009_020d168c() {
    UnkStruct_020b617c *v1;

    if (mUnk_20.func_02017a6c(0) == 1) {
        return;
    }
    v1 = &data_020b617c;
    if (mUnk_20.func_0201692c(1) == 4 && mUnk_20.func_02017a6c(0) == 0) {
        v1->func_0202208c(0xe6);
        func_ov009_020d2580();
        mUnk_25a4 = 1;
        return;
    }
    if ((u16) (gChapterProgress.func_0200148c()->mUnk_06 & 1) == 0) {
        return;
    }
    if (mUnk_20.func_02017a6c(0) != 0) {
        return;
    }
    if (mUnk_252c <= 0) {
        return;
    }
    v1->func_0202208c(0xe6);
    func_ov009_020d2580();
    mUnk_25a4 = 1;
}

u8 data_ov009_020d2df0[496] = {
    0,    0, 0, 0, 0,    0, 0, 0, 1,    0, 0, 0, 0,    0, 0, 0, 2,    0, 0, 0, 0,    0, 0, 0, 0x1a, 0, 0, 0,
    0,    0, 0, 0, 3,    0, 0, 0, 0,    0, 0, 0, 4,    0, 0, 0, 0,    0, 0, 0, 5,    0, 0, 0, 0,    0, 0, 0,
    6,    0, 0, 0, 0,    0, 0, 0, 7,    0, 0, 0, 0,    0, 0, 0, 8,    0, 0, 0, 0,    0, 0, 0, 9,    0, 0, 0,
    0,    0, 0, 0, 0xf,  0, 0, 0, 0,    0, 0, 0, 0xe,  0, 0, 0, 0,    0, 0, 0, 0xa,  0, 0, 0, 0,    0, 0, 0,
    0xb,  0, 0, 0, 0,    0, 0, 0, 0xd,  0, 0, 0, 0,    0, 0, 0, 0xc,  0, 0, 0, 0,    0, 0, 0, 0x13, 0, 0, 0,
    0,    0, 0, 0, 0x14, 0, 0, 0, 0,    0, 0, 0, 0x15, 0, 0, 0, 0,    0, 0, 0, 0x16, 0, 0, 0, 0,    0, 0, 0,
    0x17, 0, 0, 0, 0,    0, 0, 0, 0x18, 0, 0, 0, 0,    0, 0, 0, 0x10, 0, 0, 0, 0x11, 0, 0, 0, 0x12, 0, 0, 0,
    0,    0, 0, 0, 0x19, 0, 0, 0, 0,    0, 0, 0, 0x27, 0, 0, 0, 0,    0, 0, 0, 0x1b, 0, 0, 0, 0x21, 0, 0, 0,
    0x22, 0, 0, 0, 0x26, 0, 0, 0, 0x55, 0, 0, 0, 0x58, 0, 0, 0, 0x39, 0, 0, 0, 0x3b, 0, 0, 0, 0x28, 0, 0, 0,
    0x2f, 0, 0, 0, 0x30, 0, 0, 0, 0x31, 0, 0, 0, 0x32, 0, 0, 0, 0,    0, 0, 0, 0x33, 0, 0, 0, 0x38, 0, 0, 0,
    0x3c, 0, 0, 0, 0,    0, 0, 0, 0x3d, 0, 0, 0, 0x3f, 0, 0, 0, 0x40, 0, 0, 0, 0x42, 0, 0, 0, 0x43, 0, 0, 0,
    0x45, 0, 0, 0, 0x46, 0, 0, 0, 0x47, 0, 0, 0, 0x48, 0, 0, 0, 0x49, 0, 0, 0, 0x4a, 0, 0, 0, 0,    0, 0, 0,
    0x4b, 0, 0, 0, 0x50, 0, 0, 0, 0x51, 0, 0, 0, 0,    0, 0, 0, 0x53, 0, 0, 0, 0,    0, 0, 0, 0x54, 0, 0, 0,
    0,    0, 0, 0, 0x62, 0, 0, 0, 0x63, 0, 0, 0, 0x64, 0, 0, 0, 0x65, 0, 0, 0, 0x5f, 0, 0, 0, 0x60, 0, 0, 0,
    0x59, 0, 0, 0, 0x5e, 0, 0, 0, 0x98, 0, 0, 0, 0,    0, 0, 0, 0x96, 0, 0, 0, 0x97, 0, 0, 0, 0x91, 0, 0, 0,
    0x93, 0, 0, 0, 0x94, 0, 0, 0, 0,    0, 0, 0, 0x66, 0, 0, 0, 0x6d, 0, 0, 0, 0x6e, 0, 0, 0, 0x71, 0, 0, 0,
    0x72, 0, 0, 0, 0x7a, 0, 0, 0, 0x7b, 0, 0, 0, 0x82, 0, 0, 0, 0x83, 0, 0, 0, 0x87, 0, 0, 0, 0x8b, 0, 0, 0,
    0x8c, 0, 0, 0, 0x8e, 0, 0, 0, 0x90, 0, 0, 0, 0x95, 0, 0, 0, 0,    0, 0, 0};
s32 data_ov009_020d2fe0[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d31d0[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d37a0[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d3990[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d3d70[153] = {
    0,         0x13b4,    0x13b5,    0x13b6,    0x13b7,    0x13b8,    0x13b9,    0x13ba,    0x13bb,    0x13bc,
    0x13bd,    0x13be,    0x13bf,    0x13c0,    0x13c1,    0x13c2,    0x13c3,    0x13c3,    0x13c4,    0x13c5,
    0x13c6,    0x13c7,    0x13c8,    0x13c9,    0x13ca,    0x13cb,    0x13cc,    0x1000121, 0x1000122, 0x1000123,
    0x13cd,    0x13ce,    0x13cf,    0x13d0,    0x1000124, 0x1000125, 0x1000126, 0x1000127, 0x13d1,    0x13d3,
    0x13d4,    0x13d5,    0x13d6,    0x13d7,    0x13d8,    0x1000129, 0x100012a, 0x1000128, 0x13d9,    0x13da,
    0x100012b, 0x100012c, 0x100012d, 0x100012e, 0x100012f, 0x1000130, 0x1000131, 0x1000132, 0x1000133, 0x1000134,
    0x1000135, 0x13db,    0x13dc,    0x1000136, 0x13dd,    0x13de,    0x13df,    0x13e0,    0x13e1,    0x13e2,
    0x13e3,    0x13e4,    0x13e5,    0x13e6,    0x13e7,    0x13e8,    0x13e9,    0x1000137, 0x13ea,    0x1000138,
    0x1000139, 0x13eb,    0x13ec,    0x13ee,    0x13ef,    0x1000146, 0x1000147, 0x1000148, 0x1000149, 0x13f0,
    0x13f1,    0x13f2,    0x100013a, 0x13f3,    0x13f4,    0x13f5,    0x13f5,    0x13f6,    0x13f7,    0x100013b,
    0x13f8,    0x100013c, 0x13f9,    0x100013d, 0x13fa,    0x13fb,    0x13fc,    0x13fd,    0x100013e, 0x100013f,
    0x1000140, 0x1000141, 0x1000142, 0x1000142, 0x13fe,    0x13ff,    0x1400,    0x1401,    0x1402,    0x1403,
    0x1404,    0x1405,    0x1406,    0x1407,    0x1408,    0x1409,    0x140a,    0x140b,    0x140c,    0x140d,
    0x140e,    0x140f,    0x1410,    0x1411,    0x1412,    0x1413,    0x1414,    0x1415,    0x1416,    0x1417,
    0x1418,    0x1419,    0x1000143, 0x1000144, 0x1000145, 0x141a,    0x141b,    0x141c,    0x141d,    0x13ec,
    0x100014a, 0x100014b, 0x13f6};
s32 data_ov009_020d4238[153] = {
    0,         0x13b4,    0x13b5,    0x13b6,    0x13b7,    0x13b8,    0x13b9,    0x13ba,    0x13bb,    0x13bc,
    0x13bd,    0x13be,    0x13bf,    0x13c0,    0x13c1,    0x13c2,    0x13c3,    0x13c3,    0x13c4,    0x13c5,
    0x13c6,    0x13c7,    0x13c8,    0x13c9,    0x13ca,    0x13cb,    0x13cc,    0x1000121, 0x1000122, 0x1000123,
    0x13cd,    0x13ce,    0x13cf,    0x13d0,    0x1000124, 0x1000125, 0x1000126, 0x1000127, 0x13d1,    0x13d3,
    0x13d4,    0x13d5,    0x13d6,    0x13d7,    0x13d8,    0x1000129, 0x100012a, 0x1000128, 0x13d9,    0x13da,
    0x100012b, 0x100012c, 0x100012d, 0x100012e, 0x100012f, 0x1000130, 0x1000131, 0x1000132, 0x1000133, 0x1000134,
    0x1000135, 0x13db,    0x13dc,    0x1000136, 0x13dd,    0x13de,    0x13df,    0x13e0,    0x13e1,    0x13e2,
    0x13e3,    0x13e4,    0x13e5,    0x13e6,    0x13e7,    0x13e8,    0x13e9,    0x1000137, 0x13ea,    0x1000138,
    0x1000139, 0x13eb,    0x13ec,    0x13ee,    0x13ef,    0x1000146, 0x1000147, 0x1000148, 0x1000149, 0x13f0,
    0x13f1,    0x13f2,    0x100013a, 0x13f3,    0x13f4,    0x13f5,    0x13f5,    0x13f6,    0x13f7,    0x100013b,
    0x13f8,    0x100013c, 0x13f9,    0x100013d, 0x13fa,    0x13fb,    0x13fc,    0x13fd,    0x100013e, 0x100013f,
    0x1000140, 0x1000141, 0x1000142, 0x1000142, 0x13fe,    0x13ff,    0x1400,    0x1401,    0x1402,    0x1403,
    0x1404,    0x1405,    0x1406,    0x1407,    0x1408,    0x1409,    0x140a,    0x140b,    0x140c,    0x140d,
    0x140e,    0x140f,    0x1410,    0x1411,    0x1412,    0x1413,    0x1414,    0x1415,    0x1416,    0x1417,
    0x1418,    0x1419,    0x1000143, 0x1000144, 0x1000145, 0x141a,    0x141b,    0x141c,    0x141d,    0x13ec,
    0x100014a, 0x100014b, 0x13f6};

s32 CDictionaryScene::func_ov009_020d1764() {
    s32 v1;
    void *v2;
    s32 v3;
    UnkStruct_020aa0f4 *v4;
    s32 v5;

    v1 = mUnk_25a4;
    v2 = ((u8 *) &data_020b617c);
    switch (v1) {
        case 0:
            v3 = mUnk_20.func_0201692c(1);
            switch (v3) {
                case 0:
                    ((UnkStruct_020b617c *) v2)->func_0202208c(0xe7);
                    mUnk_20.func_02016c84(0, 0, 1);
                    (this)->func_ov009_020d2094();
                    mUnk_25a4 = 1;
                    return -2;
                case 9:
                    func_ov009_020d1d04();
                    mUnk_25a4 = 2;
                    return -2;
                case 8:
                    func_ov009_020d19b0();
                    mUnk_25a4 = 4;
                    return -2;
                default:
                    v4 = gChapterProgress.func_0200148c();
                    v5 = v4->mUnk_06;
                    if ((u16) (v5 & 2) != 0) {
                        ((UnkStruct_020b617c *) v2)->func_0202208c(0xe7);
                        mUnk_20.func_02016c84(0, 0, 1);
                        (this)->func_ov009_020d2094();
                        mUnk_25a4 = 1;
                        return -2;
                    }
                    if ((u16) (v5 & 0x20) != 0 && func_02016db0((struct Unk02016db0Y *) &mUnk_20, 0, 9) != 0) {
                        func_ov009_020d1d04();
                        mUnk_25a4 = 2;
                        return -2;
                    }
                    if ((u16) (v4->mUnk_06 & 0x10) != 0 && func_02016db0((struct Unk02016db0Y *) &mUnk_20, 0, 8) != 0) {
                        func_ov009_020d19b0();
                        mUnk_25a4 = 4;
                        return -2;
                    }
                    break;
            }
            break;
        case 1:
            mUnk_20.func_02016c84(0, 0, 0);
            mUnk_18 = 0;
            func_ov009_020d219c();
            mUnk_25a4 = 0;
            break;
        case 2:
            (this)->func_ov009_020d1dbc();
            mUnk_25a4 = 3;
            break;
        case 3:
            (this)->func_ov009_020d2054();
            mUnk_25a4 = 0;
            break;
        case 4:
            func_ov009_020d1a44((struct Unkov009_020d0450_2 *) this);
            mUnk_25a4 = 5;
            break;
        case 5:
            (this)->func_ov009_020d1cc0();
            mUnk_25a4 = 0;
            break;
    }
    return -2;
}

void CDictionaryScene::func_ov009_020d19b0() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    mUnk_2534++;
    mUnk_20.func_02016c84(0, 8, 1);
    v1 = mUnk_20.func_02017408(0, 0x10);
    mUnk_20.func_0201734c(0, 0x10, v1, mUnk_20.func_020174a8(0, 0x10) + 1);
    mUnk_20.func_02016d6c(0, 9, 1);
}

struct Unk0200b8f8_11 {
    /* 00 */ struct UnkStruct_0200ab40 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_12 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_12 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_12 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_11 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unkov009_020d0450_2 {
    /* 0000 */ s32 mUnk_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 mUnk_20[0x250c];
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
    /* 2538 */ s32 mUnk_2538;
    /* 253c */ s32 mUnk_253c;
    /* 2540 */ u8 mUnk_2540[0x60];
    /* 25a0 */ struct Unkov028_020dd188 *mUnk_25a0;
    /* 25a4 */ s32 mUnk_25a4;
};

extern s32 data_ov009_020d37a0[];
extern s32 data_ov009_020d4238[];
extern u8 data_ov009_020d4934[];
u8 data_ov009_020d4934[0xc] = "%d";

void func_ov009_020d1a44(struct Unkov009_020d0450_2 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 v8;
    u8 sp14[4];

    v1 = &data_020aa770;
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016c84(0, 8, 0);
    v2 = ((UnkStruct_02016094 *) a0->mUnk_20)->func_02017408(0, 0x10);
    ((UnkStruct_02016094 *) a0->mUnk_20)
        ->func_0201734c(0, 0x10, v2, ((UnkStruct_02016094 *) a0->mUnk_20)->func_020174a8(0, 0x10) - 1);
    if (a0->mUnk_2534 == data_ov009_020d37a0[(a0->mUnk_2530 << 1) + 1]) {
        ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016d6c(0, 8, 0);
    }
    ((UnkStruct_02016094 *) a0->mUnk_20)
        ->func_02016750(0, 0xf, (void *) (s32) v1->func_0200918c(0x10000df, 4), 0x28, 1, 1, 1, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016878(0, 0x11, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)
        ->func_02016750(0, 0x11, (void *) (s32) v1->func_0200918c(0x10000df, 6), 0x10, 4, 1, 1, 0);
    v3 = a0->mUnk_2530 << 1;
    v4 = data_ov009_020d37a0;
    v5 = v4[v3];
    v6 = 1;
    v8 = a0->mUnk_2534 - v5;
    s32 count = v8 + 1;
    if ((v4[v3 + 1]) != 0) {
        v6 = (v4[v3 + 1]) - v5 + 1;
    }
    OS_SPrintf((char *) sp14, (const char *) data_ov009_020d4934, count);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016750(0, 0x11, (void *) sp14, 6, 4, 1, 0, 0);
    OS_SPrintf((char *) sp14, (const char *) data_ov009_020d4934, v6);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016750(0, 0x11, (void *) sp14, 0x13, 4, 1, 0, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016878(0, 0x12, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)
        ->func_02016750(0, 0x12, (void *) (s32) v1->func_0200918c(0x10000de, a0->mUnk_2534), 0, 0, 0xb, 0, 0);
    ((CDictionaryScene *) a0)->func_ov009_020d29cc(data_ov009_020d4238[a0->mUnk_2534]);
}

void CDictionaryScene::func_ov009_020d1cc0() {
    if (mUnk_2534 != data_ov009_020d3990[(mUnk_2530 << 1) + 1]) {
        return;
    }
    mUnk_20.func_02016878(0, 0x10, 0);
}

void CDictionaryScene::func_ov009_020d1d04() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    mUnk_2534--;
    mUnk_20.func_02016c84(0, 9, 3);
    v1 = mUnk_20.func_02017408(0, 0xf);
    mUnk_20.func_0201734c(0, 0xf, v1, mUnk_20.func_020174a8(0, 0xf) + 1);
    if (((s32 *) data_ov009_020d2df0)[(mUnk_2530 << 1) + 1] == 0) {
        return;
    }
    mUnk_20.func_02016d6c(0, 8, 1);
}

extern s32 data_ov009_020d2fe0[];
extern s32 data_ov009_020d3d70[];

void CDictionaryScene::func_ov009_020d1dbc() {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 sp14[4];

    v1 = &data_020aa770;
    mUnk_20.func_02016c84(0, 9, 2);
    v2 = mUnk_20.func_02017408(0, 0xf);
    mUnk_20.func_0201734c(0, 0xf, v2, mUnk_20.func_020174a8(0, 0xf) - 1);
    if (mUnk_2534 == data_ov009_020d2fe0[mUnk_2530 << 1]) {
        mUnk_20.func_02016d6c(0, 9, 0);
    }
    if (data_ov009_020d2fe0[(mUnk_2530 << 1) + 1] != 0) {
        mUnk_20.func_02016750(0, 0x10, (void *) (s32) v1->func_0200918c(0x10000df, 5), 0x28, 1, 1, 1, 0);
    }
    mUnk_20.func_02016878(0, 0x11, 0);
    mUnk_20.func_02016750(0, 0x11, (void *) (s32) v1->func_0200918c(0x10000df, 6), 0x10, 4, 1, 1, 0);
    v4 = mUnk_2530 << 1;
    v3 = data_ov009_020d2fe0;
    v6 = v3[v4];
    v5 = v3[v4 + 1];
    v7 = 1;
    s32 v8 = mUnk_2534 - v6;
    s32 count = v8 + 1;
    if (v5 != 0) {
        v7 = v5 - v6 + 1;
    }
    OS_SPrintf((char *) sp14, (const char *) ((u8 *) &data_ov009_020d4934), count);
    mUnk_20.func_02016750(0, 0x11, (void *) sp14, 6, 4, 1, 0, 0);
    OS_SPrintf((char *) sp14, (const char *) ((u8 *) &data_ov009_020d4934), v7);
    mUnk_20.func_02016750(0, 0x11, (void *) sp14, 0x13, 4, 1, 0, 0);
    mUnk_20.func_02016878(0, 0x12, 0);
    mUnk_20.func_02016750(0, 0x12, (void *) (s32) v1->func_0200918c(0x10000de, mUnk_2534), 0, 0, 0xb, 0, 0);
    func_ov009_020d29cc(data_ov009_020d3d70[mUnk_2534]);
}

void CDictionaryScene::func_ov009_020d2054() {
    if (mUnk_2534 != data_ov009_020d31d0[mUnk_2530 << 1]) {
        return;
    }
    mUnk_20.func_02016878(0, 0xf, 0);
}

void CDictionaryScene::func_ov009_020d2094() {
    s32 v1;

    mUnk_20.func_02016d6c(0, 8, 0);
    mUnk_20.func_02016d6c(0, 9, 0);
    mUnk_20.func_02016d6c(0, 1, 1);
    mUnk_20.func_02016d6c(0, 2, 1);
    if (mUnk_252c > 8) {
        mUnk_20.func_02016d6c(0, 3, 1);
    }
    mUnk_20.func_02016d6c(0, 4, 1);
    mUnk_20.func_02016d6c(0, 5, 1);
    mUnk_20.func_02016d6c(0, 6, 1);
    mUnk_20.func_02016d6c(0, 7, 1);
    for (v1 = 0; v1 < 0x10; v1++) {
        func_ov009_020d0bdc(v1, mUnk_23a8[v1]);
    }
    func_ov009_020d29cc(0x13b3);
}

s32 data_ov009_020d33c0[248] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0,    0,    0,
    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,    8,    0,
    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,    0x14, 0,
    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,    0x1b, 0x21,
    0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,    0x3d, 0x3f,
    0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,    0x54, 0,
    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,    0x66, 0x6d,
    0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d3b80[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
s32 data_ov009_020d3fd4[153] = {
    0,         0x13b4,    0x13b5,    0x13b6,    0x13b7,    0x13b8,    0x13b9,    0x13ba,    0x13bb,    0x13bc,
    0x13bd,    0x13be,    0x13bf,    0x13c0,    0x13c1,    0x13c2,    0x13c3,    0x13c3,    0x13c4,    0x13c5,
    0x13c6,    0x13c7,    0x13c8,    0x13c9,    0x13ca,    0x13cb,    0x13cc,    0x1000121, 0x1000122, 0x1000123,
    0x13cd,    0x13ce,    0x13cf,    0x13d0,    0x1000124, 0x1000125, 0x1000126, 0x1000127, 0x13d1,    0x13d3,
    0x13d4,    0x13d5,    0x13d6,    0x13d7,    0x13d8,    0x1000129, 0x100012a, 0x1000128, 0x13d9,    0x13da,
    0x100012b, 0x100012c, 0x100012d, 0x100012e, 0x100012f, 0x1000130, 0x1000131, 0x1000132, 0x1000133, 0x1000134,
    0x1000135, 0x13db,    0x13dc,    0x1000136, 0x13dd,    0x13de,    0x13df,    0x13e0,    0x13e1,    0x13e2,
    0x13e3,    0x13e4,    0x13e5,    0x13e6,    0x13e7,    0x13e8,    0x13e9,    0x1000137, 0x13ea,    0x1000138,
    0x1000139, 0x13eb,    0x13ec,    0x13ee,    0x13ef,    0x1000146, 0x1000147, 0x1000148, 0x1000149, 0x13f0,
    0x13f1,    0x13f2,    0x100013a, 0x13f3,    0x13f4,    0x13f5,    0x13f5,    0x13f6,    0x13f7,    0x100013b,
    0x13f8,    0x100013c, 0x13f9,    0x100013d, 0x13fa,    0x13fb,    0x13fc,    0x13fd,    0x100013e, 0x100013f,
    0x1000140, 0x1000141, 0x1000142, 0x1000142, 0x13fe,    0x13ff,    0x1400,    0x1401,    0x1402,    0x1403,
    0x1404,    0x1405,    0x1406,    0x1407,    0x1408,    0x1409,    0x140a,    0x140b,    0x140c,    0x140d,
    0x140e,    0x140f,    0x1410,    0x1411,    0x1412,    0x1413,    0x1414,    0x1415,    0x1416,    0x1417,
    0x1418,    0x1419,    0x1000143, 0x1000144, 0x1000145, 0x141a,    0x141b,    0x141c,    0x141d,    0x13ec,
    0x100014a, 0x100014b, 0x13f6};
s32 data_ov009_020d449c[289] = {
    0x13d6,    0x98, 0x28, 0xb,  0xd, 1, 0x13d6,    8,    0x32, 0xc,  0xd, 1, 0x13d8,    4,    0x10, 0xd,  0xd, 1,
    0x13d8,    0x86, 0x10, 0xe,  0xd, 1, 0x1000129, 0x60, 0x6a, 0x38, 0xd, 1, 0x13d9,    4,    0x78, 0xf,  0xd, 1,
    0x13d9,    0x86, 0x18, 0x10, 0xd, 1, 0x100012d, 0x10, 0x34, 0x11, 0xd, 1, 0x100012d, 0x40, 0x66, 0x12, 0xd, 1,
    0x100012e, 8,    0x66, 0x13, 0xd, 1, 0x100012f, 0x66, 0x5a, 0x14, 0xd, 1, 0x100012f, 0x66, 0x74, 0x15, 0xd, 1,
    0x100012f, 0x10, 0x30, 0x16, 0xd, 1, 0x1000130, 0x9a, 0x64, 0x17, 0xd, 1, 0x13db,    0x44, 0x10, 0x18, 0xd, 1,
    0x13dc,    0x2e, 0x10, 0x19, 0xd, 1, 0x1000136, 0x32, 0x6a, 0x1a, 0xd, 1, 0x1000136, 0x32, 0x54, 0x1b, 0xd, 1,
    0x13dd,    4,    0x10, 0x1c, 0xd, 1, 0x13dd,    0x94, 0x10, 0x1d, 0xd, 1, 0x13e2,    8,    0x7c, 0x1e, 0xd, 1,
    0x13e4,    0x40, 0x24, 0x39, 0xd, 1, 0x13e9,    0x30, 0x34, 0x1f, 0xd, 1, 0x13e9,    0xa0, 0x84, 0x20, 0xd, 1,
    0x1000137, 0x52, 0x26, 0x21, 0xd, 1, 0x1000137, 0x9e, 0x76, 0x22, 0xd, 1, 0x13f5,    8,    4,    0x23, 0xd, 1,
    0x13f5,    0x84, 0x34, 0x24, 0xd, 1, 0x13f5,    0x24, 0x1e, 0x25, 0xd, 1, 0x13f5,    8,    0x70, 0x26, 0xd, 1,
    0x13f0,    0x5a, 0x7e, 0x37, 0xd, 1, 0x13f1,    0x95, 0xa8, 0x27, 0xd, 1, 0x13f2,    0x4c, 0x80, 0x28, 0xd, 1,
    0x13f3,    0x34, 4,    0x3a, 0xd, 1, 0x13f3,    0x40, 0x64, 0x3b, 0xd, 1, 0x13f6,    8,    0x7d, 0x29, 0xd, 1,
    0x13f9,    0x7e, 0x82, 0x2a, 0xd, 1, 0x100013f, 4,    0x73, 0x2b, 0xd, 1, 0x1000142, 0x10, 0x72, 0x2c, 0xd, 1,
    0x1000142, 0x90, 0x72, 0x2d, 0xd, 1, 0x1410,    0x50, 0xa8, 0x2e, 0xd, 1, 0x1411,    0x50, 0xa8, 0x2f, 0xd, 1,
    0x1412,    0x50, 0xa8, 0x30, 0xd, 1, 0x1413,    0x50, 0xa8, 0x31, 0xd, 1, 0x1000143, 0x18, 0x18, 0x32, 0xd, 1,
    0x1000143, 0x8c, 0x18, 0x33, 0xd, 1, 0x141c,    8,    0xa8, 0x35, 0xd, 1, 0x141c,    0x8c, 0xa8, 0x36, 0xd, 1,
    0};

void CDictionaryScene::func_ov009_020d219c() {
    struct Unk02009064 *v1;
    s32 i;

    mUnk_20.func_02017c64(1);
    v1 = &data_020aa770;
    func_020177e0(&mUnk_20, 0, 0, 0, mUnk_23e8);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    mUnk_20.func_02016878(0, 0xe, 0);
    mUnk_20.func_02016878(0, 0xf, 0);
    mUnk_20.func_02016878(0, 0x10, 0);
    mUnk_20.func_02016878(0, 0x11, 0);
    mUnk_20.func_02016878(0, 0x12, 0);
    switch (mUnk_14) {
        case 0:
            mUnk_20.func_02016750(0, 0xb, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000df, 1), 0x20, 3, 3, 1, 0);
            mUnk_20.func_02016750(0, 0xc, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000df, 2), 0x20, 3, 7, 1, 0);
            mUnk_20.func_02016750(0, 0xd, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 1:
            mUnk_20.func_02016750(0, 0xb, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000df, 1), 0x20, 3, 7, 1, 0);
            mUnk_20.func_02016750(0, 0xc, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000df, 2), 0x20, 3, 3, 1, 0);
            mUnk_20.func_02016750(0, 0xd, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 2:
            mUnk_20.func_02016750(0, 0xb, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000df, 1), 0x20, 3, 7, 1, 0);
            mUnk_20.func_02016750(0, 0xc, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000df, 2), 0x20, 3, 7, 1, 0);
            mUnk_20.func_02016750(0, 0xd, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x10000df, 3), 0x20, 3, 3, 1, 0);
            break;
    }
    MIi_CpuClearFast(0, G2_GetBG0ScrPtr(), 0x800);
    mUnk_20.func_02016704(0, 0xa, 0, 0x1000115, -1, -1);
    mUnk_20.func_02016878(0, 0xa, 0);
    for (i = 0; i < 0x10; i++) {
        func_ov009_020d0b1c(i, mUnk_23a8[i]);
    }
}

struct Unkov009_020d2580Z {
    /* 0000 */ s32 pad_00[8];
    /* 0020 */ u8 mUnk_20[0x23cc];
    /* 23ec */ s32 mUnk_23ec[81];
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
};

extern s32 data_ov009_020d33c0[];
extern s32 data_ov009_020d3fd4[];

#include "main/code_0205c3a4.h"
#include "gx_inlines.h"
void CDictionaryScene::func_ov009_020d2580() {
    struct Unkov009_020d2580Z *a0 = (struct Unkov009_020d2580Z *) this;
    s32 v1;

    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02017c64(0);
    v1 = a0->mUnk_23ec[((UnkStruct_02016094 *) a0->mUnk_20)->func_02017cc0()];
    a0->mUnk_2530 = v1;
    data_020bd32c.func_0205c3a4_inline()->mUnk_1c96[a0->mUnk_2530 - 1] = 2;
    a0->mUnk_2534 = data_ov009_020d33c0[a0->mUnk_2530 << 1];
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016d6c(0, 1, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016d6c(0, 2, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016d6c(0, 3, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016d6c(0, 4, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016d6c(0, 5, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016d6c(0, 6, 0);
    ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016d6c(0, 7, 0);
    if (data_ov009_020d33c0[(a0->mUnk_2530 << 1) + 1] != 0) {
        ((UnkStruct_02016094 *) a0->mUnk_20)->func_02016d6c(0, 8, 1);
    }
    ((CDictionaryScene *) a0)->func_ov009_020d29cc(data_ov009_020d3fd4[a0->mUnk_2534]);
}

extern s32 data_ov009_020d3b80[];
extern u8 data_ov009_020d4934[];

void CDictionaryScene::func_ov009_020d26d0() {
    UnkStruct_020aa770 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 sp14[4];

    v1 = &data_020aa770;
    mUnk_23e8 = func_02017988((struct Unk02016c84Y *) &mUnk_20, 0, 0);
    func_020177e0((u8 *) &mUnk_20, 0, 0, 0, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1900;
    mUnk_20.func_02016878(0, 0xa, 0);
    mUnk_20.func_02016878(0, 0xb, 0);
    mUnk_20.func_02016878(0, 0xc, 0);
    mUnk_20.func_02016878(0, 0xd, 0);
    if (data_ov009_020d3b80[(mUnk_2530 << 1) + 1] != 0) {
        mUnk_20.func_02016750(0, 0x10, (void *) (s32) v1->func_0200918c(0x10000df, 5), 0x28, 1, 1, 1, 0);
    }
    mUnk_20.func_02016750(0, 0xe, (void *) (s32) v1->func_0200918c(0x10000e0, mUnk_2530), 0x58, 2, 3, 1, 0);
    mUnk_20.func_02016750(0, 0x11, (void *) (s32) v1->func_0200918c(0x10000df, 6), 0x10, 4, 1, 1, 0);
    v3 = mUnk_2530 << 1;
    v4 = data_ov009_020d3b80[v3 + 1];
    v5 = 1;
    if (v4 != 0) {
        v5 = v4 - data_ov009_020d3b80[v3] + 1;
    }
    OS_SPrintf((char *) sp14, (const char *) data_ov009_020d4934, 1);
    mUnk_20.func_02016750(0, 0x11, (void *) sp14, 6, 4, 1, 0, 0);
    OS_SPrintf((char *) sp14, (const char *) data_ov009_020d4934, v5);
    mUnk_20.func_02016750(0, 0x11, (void *) sp14, 0x13, 4, 1, 0, 0);
    MIi_CpuClearFast(0, G2_GetBG0ScrPtr(), 0x800);
    mUnk_20.func_02016704(0, 0x12, 1, 0x1000115, -1, -1);
    mUnk_20.func_02016878(0, 0x12, 0);
    mUnk_20.func_02016750(0, 0x12, (void *) (s32) v1->func_0200918c(0x10000de, mUnk_2534), 0, 0, 0xb, 0, 0);
}

void CDictionaryScene::func_ov009_020d29cc(s32 a1) {
    if (mUnk_2538 == a1) {
        return;
    }
    mUnk_253c.mUnk_00 = 7;
    mUnk_253c.func_0200a8b8(&mUnk_253c.mUnk_04, a1, 0);
    DC_StoreAll();
    mUnk_253c.func_0200a910(0, 0x6200000, 0);
    mUnk_253c.func_0200a8e0();
    mUnk_2538 = a1;
    func_ov009_020d2a44();
}

void CDictionaryScene::func_ov009_020d2a44() {
    void *p = &data_020aa770;
    s32 i = 0;

    mUnk_2594 = 0x7000400;
    mUnk_2598 = i;
    mUnk_259c = i;
    for (;;) {
        if (data_ov009_020d449c[i] == 0) {
            return;
        }
        if (mUnk_2538 == data_ov009_020d449c[i]) {
            func_ov009_020d2ae8(data_ov009_020d449c[i + 1], data_ov009_020d449c[i + 2],
                                ((UnkStruct_020aa770 *) p)->func_0200918c(0x10000e1, data_ov009_020d449c[i + 3]),
                                data_ov009_020d449c[i + 4], data_ov009_020d449c[i + 5]);
        }
        i += 6;
    }
}

void CDictionaryScene::func_ov009_020d2ae8(s32 a1, s32 a2, const char *a3, s32 a4, s32 a5) {
    s32 b = mUnk_25a0->func_v6(0x1000115, (void *) a3);
    s32 e = b / 8 + 2;
    s32 d;
    s32 c = mUnk_259c;
    d = c + 1;

    func_02006de4(mUnk_25a0, c, 1, mUnk_2594, e, 3, a1, a2, mUnk_2598, -1, 0, 0xe, 0x1000115, 0, 0);
    mUnk_2594 += mUnk_25a0->mUnk_0c[c].mUnk_0c << 3;
    struct Unk0200696cB *f = &mUnk_25a0->mUnk_08[c];
    mUnk_2598 += f->mUnk_30 * f->mUnk_34;
    mUnk_259c++;
    mUnk_25a0->func_v7(c, 0);
    mUnk_25a0->func_v3(c, b / 2 + 5, 3, a4, a3, 1);
    if (a5 == 0) {
        return;
    }
    func_02006de4(mUnk_25a0, d, 1, mUnk_2594, e, 3, a1, a2, mUnk_2598, -1, 0, 0xe, 0x1000115, 0, 0);
    mUnk_2594 += mUnk_25a0->mUnk_0c[d].mUnk_0c << 3;
    f = &mUnk_25a0->mUnk_08[d];
    mUnk_2598 += f->mUnk_30 * f->mUnk_34;
    mUnk_259c++;
    mUnk_25a0->func_v7(d, 0);
    mUnk_25a0->func_v8(d, 2, 0, 0, b + 8, 0x14);
    mUnk_25a0->func_v8(d, 1, 2, 2, b + 4, 0x10);
}
