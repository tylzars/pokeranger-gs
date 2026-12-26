#include "ov002/code_021131dc.h"
#include "code_02069274.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02045bb4.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020d4f3c.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020eccb0.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"
#include "code_0206bab4.h"
#include "main/code_020422a4.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_02056bc8.h"
#include "ov002/code_0210e584.h"
#include "main/code_0201d73c.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02029ac4.h"
#include "main/code_0200b4c0.h"
#include "code_020697b0.h"
#include "code_0206c308.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020d6408.h"
#include "gx_inlines.h"
#include "main/code_02062d28.h"

struct Unkov002_021137a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02113628 {
    s8 mUnk_00;
    s8 mUnk_01;
};

CCommuWaitingRoom::CCommuWaitingRoom() {
    mUnk_1c = 0;
}

CCommuWaitingRoom::~CCommuWaitingRoom() {}

s32 func_02044610(...);

void CCommuWaitingRoom::InitGraphics() {
    UnkStruct_020422a4 *v1;

    func_0206512c();
    data_020aa7a0.func_02009bb0(0);
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(0xb);
    data_020aa7a0.func_02009de4(0x40);
    GX_SetBankForBG(0x20);
    func_02073708(0x10);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    GX_SetVisiblePlane(0x1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    func_020094f8(2, 1);
    func_020094f8(3, 0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x300;
    data_020aa7a0.func_02009db0();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    v1 = data_020b99f8;
    v1->func_02044610(v1->vfunc_74(), (void *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2) + 4));
    data_020b974c.mUnk_20 = -1;
}

extern u8 data_ov002_02125620[];

void CCommuWaitingRoom::ReleaseResource() {
    s32 v4;
    Unk020b8a92 *v3;
    CFieldContext *v2;
    CFieldState *v1;

    ((CBinaryFileLoadManage *) (data_020aa2d4))->func_020028bc();
    data_020aa2d4->func_02002960(0, "CommuWaitingRoom.cpp", 0xa5, (const char *) data_ov002_02125620);
    v1 = mUnk_10;
    if (v1) {
        v1->func_v4(mUnk_14);
    }
    v2 = mUnk_14;
    if (v2) {
        v2->func_v3();
        mUnk_14 = 0;
    }
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) &data_020b4da4);
    func_ov002_020d3fac();
    v3 = data_020b8a92;
    v4 = 0;
    data_020ab588.mUnk_97fc.mUnk_00_0 = 1;
    do {
        v4++;
        v3->mUnk_08 = 0x4000;
        v3++;
    } while (v4 < 4);
}
