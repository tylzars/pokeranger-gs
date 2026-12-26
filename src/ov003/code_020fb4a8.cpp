#include "ov003/code_020fb4a8.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020023ac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fa7c8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02041f14.h"
#include "main/code_0200e724.h"
#include "ov003/code_020fc174.h"
#include "main/code_0201c000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0206149c.h"
#include "ov003/code_02107b10.h"
#include "registers.h"

u8 data_ov003_0211c4e8[27] = "CaptureAddBrowserState.cpp";

void CCaptureResultState::func_ov003_020fb4a8() {
    s32 v1;
    COBJText *v2;

    DC_StoreAll();
    func_0200ac1c(&mUnk_10, 0, 0, 0x20, 0);
    func_0200aca8(&mUnk_10, 0, 0, 0, 0x20);
    func_0200abe0(&mUnk_10);
    func_0200abec((s32) &mUnk_10);
    mUnk_88.mUnk_00 = &mUnk_10;
    func_0200b888((CG2DCell *) &mUnk_88, 0, 0x1000, 0);
    if (((CCaptureContext *) ((*(Unkov003_0211e224 *) &data_ov003_0211e224).mUnk_00))->func_ov003_020d4088() == 0) {
        func_020097c4(1, 0, 0);
    }
    func_02006de4(mUnk_110, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
    v1 = (s32) data_020aa770.func_0200918c(0x10000e9, 0x23);
    v2 = mUnk_110;
    v2->func_v3(0, 0x40, 0, 9, (const void *) v1, 1);
}

void CCaptureResultState::func_ov003_020fb5f8(CCaptureContext *a1) {
    func_ov003_020d41c8((Unkov003_020d41c8Z *) a1, 0);
    data_020b617c.func_0202208c(0x16f);
    if (a1->mUnk_ac != 0) {
        a1->func_ov003_020d3d80(0xa);
        return;
    }
    if (func_ov003_020d3ca4(a1) != 0) {
        a1->func_ov003_020d3d80(0xb);
        return;
    }
    data_020b61b0.func_02022538(0, 0x1e, 1);
    data_020b61b0.func_02022538(1, 0x1e, 1);
    mUnk_06 = 0;
    mUnk_04 = 3;
}

s32 CCaptureResultState::func_v2() {
    COBJText *v1;

    if (mUnk_04 < 2) {
        return;
    }
    if (mUnk_0c == 0) {
        return;
    }
    v1 = mUnk_110;
    v1->func_v10(0);
}

struct Unkov003_020fb6d0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline s32 GetObjCharVramMode(void) {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}

void CCaptureResultState::func_v3() {
    struct Unkov003_020fb6d0Z sp0;
    struct Unk020aa7d4 *pD = (Unk020aa7d4 *) &data_020aa7d4;

    if (mUnk_04 < 2) {
        return;
    }
    if (mUnk_0c == 0) {
        return;
    }
    sp0.mUnk_00 = 0x78000;
    sp0.mUnk_04 = 0x10000;
    func_0200b95c(&mUnk_88, GetObjCharVramMode(), (Unk0200b91c *) pD, (void *) &sp0);
}

CCaptureResultState::~CCaptureResultState() {}

struct Unkov003_020fb78cB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ class CCaptureUpper *mUnk_08;
    /* 0c */ u8 pad_0c[0x54];
    /* 60 */ struct Unkov003_020d52bc mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s16 mUnk_8c;
};

extern u8 data_ov003_0211c4e8[];
s32 func_02021c7c(...);
s32 func_02021b1c(...);
