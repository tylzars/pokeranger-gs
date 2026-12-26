#include "unk_plain_types.h"
#include "ov012/code_020d00c0_ov012.h"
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
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "main/code_02060b20.h"
#include "os_reset.h"
#include "main/code_0205c000.h"
#include "main/code_0201ab68.h"
#include "main/code_0205b768.h"
#include "main/code_02016094.h"
#include "main/code_02000b98.h"
#include "main/code_02022000.h"
#include "gx_inlines.h"
#include "ov012/code_020d046c.h"
#include "main/code_02009000.h"
#include "main/code_0203f000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "main/code_02016d6c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov012/code_020d0c80.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_0205c43c.h"
#include "main/code_0200148c.h"
#include "main/code_020218b4.h"

CSubMap002Scene::CSubMap002Scene() {
    data_020b617c.func_02021d7c();
    mUnk_2454 = data_020bd32c.func_0205c418(0);
    if (mUnk_2454 == 0) {
        func_020612e0((s32 *) &mUnk_2474, (u8 *) &mUnk_14);
    } else {
        func_020601d4((s32 *) &mUnk_2514, &mUnk_14);
    }
}

CSubMap002Scene::~CSubMap002Scene() {}

void CSubMap002Scene::InitGraphics() {
    s32 v1;
    struct UnkS32x8 b32;
    struct Unk02009e6c b4;

    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "SubMap002Scene.cpp", 0x49, __FUNCTION__);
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
    b4.mUnk_0c = 3;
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
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    GX_SetVisiblePlane(0x1f);
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    if (mUnk_2454 == 0) {
        func_020612e8((u8 *) &mUnk_2474);
    } else {
        func_020601dc((u8 *) &mUnk_2514);
    }
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    data_020aa2d4->func_02002960(v1, "SubMap002Scene.cpp", 0xb5, __FUNCTION__);
    func_02009e60((u8 *) &b32);
}

void CSubMap002Scene::LoadResource() {
    mUnk_10 = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = -1;
    UnkStruct_020aa770 *v1 = &data_020aa770;
    v1->func_0200910c(0x10000e7);
    v1->func_0200910c(0x100010a);
    mUnk_14.func_0201620c(1, 0);
    mUnk_14.func_02018354(0, 0x137c, 0x2220, 0x3000, 0, 1, 0);
    mUnk_23b8 = data_020bd32c.func_0205c3a4(1);
    mUnk_23bc = data_020bd32c.func_0205c3a4(2);
    mUnk_23c0 = data_020bd32c.func_0205c3a4(3);
    mUnk_23c4 = data_020bd32c.func_0205c3a4(4);
    for (s32 v2 = 0; v2 < 35; v2++) {
        mUnk_23c8[v2] = data_020bd32c.func_0205c3a4_inline()->mUnk_1830[v2];
    }
    s32 v3[7] = {2, 6, 4, 6, 4, 6, 6};
    for (s32 v4 = 0; v4 < 7; v4++) {
        mUnk_2458[v4] = v3[v4];
    }
    s32 v5[7][2] = {{4, -1}, {5, 0}, {6, -1}, {7, 1}, {8, -1}, {9, 2}, {10, 3}};
    for (s32 v6 = 0, v20 = 15; v6 < 7; v6++, v20++) {
        if (mUnk_23c8[v20] == 0) {
            s32 v7 = v5[v6][0];
            mUnk_14.func_02016d6c(0, v7, 0);
            if (v7 != -1) {
                mUnk_14.func_02016d6c(0, v5[v6][1], 0);
            }
        }
    }
    mUnk_14.func_02016704(0, 12, 0, 0x1000115, -1, -1);
    mUnk_14.func_02016704(0, 13, 1, 0x1000115, -1, -1);
    s32 v8[7] = {4, 5, 6, 8, 7, 9, 10};
    u16 v9 = data_020bd32c.func_0205c3a4_inline()->mUnk_2c;
    s32 v10 = data_020b7954.func_0203f478(v9)->mUnk_1c;
    s32 v16 = data_020b7954.func_0203f478(v9)->mUnk_1a;
    if (v10 >= 21 && v10 <= 27) {
        s32 v17 = v8[v10 - 21];
        s32 v18 = mUnk_14.func_02017408(0, v17);
        s32 v19 = mUnk_14.func_020174a8(0, v17);
        mUnk_14.func_0201734c(0, 14, v18, v19);
        mUnk_14.func_02016d6c(0, 14, 1);
        if (data_020bd32c.func_0205c3a4_inline2() == 1) {
            mUnk_14.func_02016c84(0, 14, 1);
        }
        mUnk_14.func_02016750(0, 12, v1->func_0200918c(0x100010a, v16), 52, 6, 7, 1, 0);
        if (mUnk_2454 == 0) {
            mUnk_14.func_02016750(0, 13, v1->func_0200918c(0x100010a, v10 + 13), 52, 6, 1, 1, 0);
        }
    } else {
        mUnk_14.func_02016d6c(0, 14, 0);
        mUnk_14.func_02016750(0, 12, v1->func_0200918c(0x100010a, 3), 52, 6, 7, 1, 0);
    }
    if (mUnk_2454 == 0) {
        mUnk_2474.func_0206149c(1);
    } else {
        data_020bd444.func_0205f40c();
        if (data_020bd32c.func_0205c3a4(37) == 1) {
            data_020bd444.func_0205f41c(0x9b6);
        } else {
            data_020bd444.func_0205f41c(0x9b5);
        }
        v1->func_0200910c(0x10000e4);
        v1->func_0200910c(0x100010c);
        v1->func_0200910c(0x1000106);
        v1->func_0200910c(0x1000108);
        v1->func_0200910c(0x1000109);
        v1->func_0200910c(0x100003d);
        mUnk_2514.func_0206038c();
        s32 v11 = data_020bd32c.func_0205c418(5);
        mUnk_2514.func_02060640();
        mUnk_2514.func_02060750(v11);
        mUnk_2514.func_0206084c();
        s32 v13;
        s32 v14;
        s32 v12 = data_020bd444.mUnk_00.func_0202272c();
        v13 = 0;
        for (v14 = 0; v14 < v12; v14++) {
            if (v11 == data_020bd444.func_0205f450(v14)->mUnk_02) {
                v13 = v14;
                break;
            }
        }
        u64 v15 = data_020bd444.func_0205f450(v13)->mUnk_08;
        if ((v15 & 0x8000) && mUnk_23c8[15] != 0) {
            mUnk_14.func_02016c84(0, 4, 3);
            mUnk_2458[0]++;
        }
        if ((v15 & 0x10000) && mUnk_23c8[16] != 0) {
            mUnk_14.func_02016c84(0, 5, 7);
            mUnk_14.func_02016c84(0, 0, 3);
            mUnk_2458[1]++;
        }
        if ((v15 & 0x20000) && mUnk_23c8[17] != 0) {
            mUnk_14.func_02016c84(0, 6, 5);
            mUnk_2458[2]++;
        }
        if ((v15 & 0x40000) && mUnk_23c8[18] != 0) {
            mUnk_14.func_02016c84(0, 7, 7);
            mUnk_14.func_02016c84(0, 1, 1);
            mUnk_2458[3]++;
        }
        if ((v15 & 0x80000) && mUnk_23c8[19] != 0) {
            mUnk_14.func_02016c84(0, 8, 5);
            mUnk_2458[4]++;
        }
        if ((v15 & 0x100000) && mUnk_23c8[20] != 0) {
            mUnk_14.func_02016c84(0, 9, 7);
            mUnk_14.func_02016c84(0, 2, 5);
            mUnk_2458[5]++;
        }
        if ((v15 & 0x200000) && mUnk_23c8[21] != 0) {
            mUnk_14.func_02016c84(0, 10, 7);
            mUnk_14.func_02016c84(0, 3, 7);
            mUnk_2458[6]++;
        }
    }
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}

void CSubMap002Scene::ReleaseResource() {
    ((UnkStruct_02016094 *) &mUnk_14)->func_02017d5c();
    data_020aa770.func_02009094();
    if (mUnk_2454 == 0) {
        return;
    }
    data_020bd444.func_0205f410();
}

s32 CSubMap002Scene::func_v2() {
    void *v1;

    v1 = ((u8 *) &data_020b617c);
    if (mUnk_10 == 0 && data_020b61b0.func_02022664(0) != 0) {
        mUnk_14.func_02017f4c(0x1000);
        return -2;
    }
    mUnk_14.func_02017f4c(0x1000);
    if (mUnk_10 == 0) {
        ((CSubMap002Scene *) ((s32) this))->func_ov012_020d0e58();
        if (mUnk_14.func_0201692c(1) == 0xb) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            mUnk_14.func_02016c84(0, 0xb, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return -2;
        }
        if ((u16) (gChapterProgress.func_0200148c()->mUnk_06 & 2) != 0) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            mUnk_14.func_02016c84(0, 0xb, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return -2;
        }
    }
    if (mUnk_10 == 5 && data_020b61b0.func_02022664(0) == 0) {
        return 0xa;
    }
    return -2;
}

void CSubMap002Scene::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void CSubMap002Scene::func_v5() {}

void CSubMap002Scene::func_v7(s32 a1) {
    func_02018320((Unk02018320 *) &mUnk_14);
}

struct Unkov012_020d0e58E {
    /* 00 */ s32 mUnk_00[6];
};

struct Unkov012_020d0e58T {
    struct Unkov012_020d0e58E mUnk_00[7];
};

struct Unkov012_020d0e58W {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x239c];
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ u8 pad_23bc[0xc];
    /* 23c8 */ s32 mUnk_23c8[36];
    /* 2458 */ s32 mUnk_2458[15];
};

/* per button: message, animations and position */
const struct Unkov012_020d0e58T data_ov012_020d10f4 = {{
    {78, 4, -1, 2, -1, 8},
    {92, 5, 0, 6, 2, 10},
    {100, 6, -1, 4, -1, 9},
    {91, 7, 1, 6, 0, 10},
    {115, 8, -1, 4, -1, 9},
    {113, 9, 2, 6, 4, 10},
    {127, 10, 3, 6, 6, 10},
}};

void CSubMap002Scene::func_ov012_020d0e58() {
    struct Unkov012_020d0e58W *p = (Unkov012_020d0e58W *) (s32) this;
    u8 *snd = (u8 *) &data_020b617c;
    u8 *msg = (u8 *) &data_020aa770;
    s32 v2 = ((UnkStruct_02016094 *) p->mUnk_14)->func_0201692c(1);
    s32 v3 = -1;
    struct Unkov012_020d0e58T tbl = data_ov012_020d10f4;
    if (v2 >= 4 && v2 <= 0xa) {
        s32 v5 = v2 - 4;
        if (p->mUnk_23c8[v5 + 0xf] == 1 && p->mUnk_23b0 != v5) {
            ((UnkStruct_020b617c *) snd)->func_0202208c(0xf2);
            p->mUnk_23b4 = v5;
            v3 = tbl.mUnk_00[v5].mUnk_00[0];
        }
    }
    if (p->mUnk_23b0 != p->mUnk_23b4 && p->mUnk_23b4 >= 0) {
        if (p->mUnk_23b0 >= 0) {
            ((UnkStruct_02016094 *) p->mUnk_14)
                ->func_02016c84(0, tbl.mUnk_00[p->mUnk_23b0].mUnk_00[1], p->mUnk_2458[p->mUnk_23b0]);
        }
        ((UnkStruct_02016094 *) p->mUnk_14)
            ->func_02016c84(0, tbl.mUnk_00[p->mUnk_23b4].mUnk_00[1], tbl.mUnk_00[p->mUnk_23b4].mUnk_00[5]);
        p->mUnk_23b0 = p->mUnk_23b4;
    }
    if (v3 < 0) {
        return;
    }
    s32 v9 = data_020b7954.func_0203f478(v3)->mUnk_1c;
    s32 v10 = data_020b7954.func_0203f478(v3)->mUnk_1a;
    ((UnkStruct_02016094 *) p->mUnk_14)->func_02016878(0, 0xc, 0);
    ((UnkStruct_02016094 *) p->mUnk_14)->func_02016878(0, 0xd, 0);
    ((UnkStruct_02016094 *) p->mUnk_14)
        ->func_02016750(0, 0xc, (void *) (s32) ((UnkStruct_020aa770 *) msg)->func_0200918c(0x100010a, v10), 0x34, 6, 7,
                        1, 0);
    ((UnkStruct_02016094 *) p->mUnk_14)
        ->func_02016750(0, 0xd, (void *) ((s32) ((UnkStruct_020aa770 *) msg)->func_0200918c(0x100010a, v9 + 0xd)), 0x34,
                        6, 1, 1, 0);
}
