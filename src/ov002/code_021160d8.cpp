#include "ov002/code_021160d8.h"
#include "ov002/code_020db61c.h"
#include "main/code_02003060.h"
#include "main/code_02006ae4.h"
#include "main/code_02010000.h"
#include "main/code_0201c47c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_02115438.h"
#include "main/code_020218b4.h"
#include "main/code_0205ea50.h"
#include "main/code_02016094.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0205f6dc.h"
#include "unk_virtuals.h"
#include "main/code_0204e55c.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0205c43c.h"
#include "main/code_0205f88c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_02060010.h"
#include "ov002/code_02117208.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205787c.h"
#include "main/code_020596a0.h"
#include "main/code_0203e6e4.h"
#include "gx_inlines.h"

void func_02057a94(s32 a0);
void func_02057ad0(void);

s32 CCommuWaitingRoomState::func_ov002_021160d8(struct Unkov002_021160d8 *a1, struct Unk01ff8050B **a2) {
    s32 v1;
    s32 v2;

    if (((UnkVirtuals *) a2)->func_v12(a1) == 0) {
        if (((UnkVirtuals *) a2)->func_v13() == 0) {
            ((UnkVirtuals *) a2)->func_v11();
        }
        return 0;
    }
    v1 = mUnk_94;
    if (v1 != 0x2d && v1 != 0x2f) {
        data_020b974c.mUnk_28 = 0;
        func_02005f88(0);
    }
    v2 = mUnk_94;
    if (a1->mUnk_1f2c < 0) {
        a1->mUnk_1f2c = v2;
    }
    return 1;
}

s32 CCommuWaitingRoomState::func_ov002_02116170(UnkStruct_020422a4 *a1) {
    s32 v1;

    v1 = 0;
    if (data_020b974c.mUnk_28 == 0 || a1->vfunc_30() != 0) {
        v1 = 1;
    } else if (a1->vfunc_74() != 0 && ((UnkStruct_020422a4 *) a1)->func_020449d8() != 0) {
        v1 = 1;
    }
    if (v1 != 0) {
        data_020b4da4.func_0201cec8();
        func_0201cccc(&data_020b4da4, (struct Unk02026704Y *) 0x1000112, 0x17, 0, 1, 1, 1, 1, 0);
        mUnk_98 = 6;
        return 1;
    }
    return 0;
}

void CCommuWaitingRoomState::func_ov002_02116240(s32 a1) {
    data_020b61b0.func_02022538(0, 0x1e, 1);
    data_020b61b0.func_02022538(1, 0x1e, 1);
    mUnk_90 = 1;
    mUnk_94 = a1;
    mUnk_98 = 5;
}

void CCommuWaitingRoomState::func_v2(CFieldContext *a1, s32 a2) {}

// non-matching: regs
s32 CCommuWaitingRoomState::func_ov002_02116294(Unk020031ac a1, s32 a2, s32 a3) {
    UnkStruct_020422a4 *v2;
    s32 v7;

    v2 = data_020b99f8;
    v2->vfunc_74();
    for (v7 = 0; v7 < 4; v7++) {
        if (v2->vfunc_48(v7) != 0) {
            s32 v5;
            s32 v8;

            if (v2->func_02043d20(v7 & 0xff) != 4) {
                break;
            }
            v5 = (data_020b874c.mUnk_12c[v7].mUnk_21a.mUnk_04[0] << 0xc) - a1.mUnk_00;
            v8 = (data_020b874c.mUnk_12c[v7].mUnk_21a.mUnk_04[1] << 0xc) - a1.mUnk_04;
            if (func_02003228(v5) > a2 || func_02003228(v8) > a3) {
                break;
            }
        }
    }
    return v7 >= 4;
}

s32 CCommuWaitingRoomState::func_ov002_0211635c(CCommuContext *a1) {
    s32 v1;
    CActor *v3;
    Unk020031ac *v4;
    s32 v5;
    Unk02012f04_2 sp4;
    func_02012f04(&sp4, a1->mUnk_237c);

    v1 = sp4.mUnk_04 >= 0;
    if (v1 != 0) {
        do {
            v3 = (CActor *) func_02012f54(&sp4);
            if (v3->mUnk_04_0 != 0) {
                v4 = v3->func_v11();
                if (func_ov002_02116294(*v4, 0x18000, 0x10000) != 0) {
                    return 1;
                }
            }
            v5 = sp4.mUnk_04 >= 0;
        } while (v5 != 0);
    }
    return 0;
}

inline CCommuFieldState::~CCommuFieldState() {}

CCommuWaitingRoomState::~CCommuWaitingRoomState() {}

CReleaseScene::CReleaseScene() {
    UnkStruct_020b617c *v0 = &data_020b617c;

    v0->func_02021d7c();
    v0->func_02021d6c(0x87);
    if (!v0->func_02021c7c(0x30)) {
        v0->func_02021968(0x31);
        v0->func_02021b1c(0x30, 0x1e);
    }
    func_0205f6d4((struct Unk0205f6d4 *) &mUnk_23ec, &mUnk_64);
}

CReleaseScene::~CReleaseScene() {}

extern u8 data_ov002_021257d0[];

void CReleaseScene::InitGraphics() {
    data_020aa2d4->func_02002960(0, "ReleaseScene.cpp", 0x63, (const char *) data_ov002_021257d0);
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 3, 1);
    data_020aa7a0.func_02009dd0(7);
    data_020aa7a0.func_02009de4(0x40);
    GX_SetBankForBG(8);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x600;
    func_02073708(0x10);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetVisiblePlane(0x3);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 1;
    *(vu16 *) 0x400000a = *(vu16 *) 0x400000a & ~3;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_0200ce64((struct Unk0200ce64 *) &data_020ab4a0);
    data_020b4da4.func_0201c65c(1, 1, 1);
    data_020aa7a0.func_02009db0();
    func_0205f6dc((s32) &mUnk_23ec);
}

void CReleaseScene::LoadResource() {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    CPlayerGauge *v9;

    data_020b7b38.func_020419e8(0x1a04, 0x1a05);
    data_020b7b38.func_02041e98(data_020bd2ac.func_0204efe4());
    data_020b7b38.mUnk_132 = 0x4a52;
    if (data_020b7b38.mUnk_12e == 3) {
        data_020b7b38.func_02041b64();
    }
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_18 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    func_0200910c(&data_020aa770, 0x10000e3);
    v1 = 0;
    do {
        mUnk_24[v1] = 0;
        mUnk_44[v1] = 0;
        v1++;
    } while (v1 < 8);
    func_ov002_021172d0((struct Unkov002_02116704 *) this);
    func_ov002_0211734c();
    func_ov002_02117a58();
    if (mUnk_1c > 0) {
        func_0201cccc((void *) &data_020b4da4, (struct Unk02026704Y *) 0x10000e3, 1, 0, 1, 0, 0, 1, 0);
    } else {
        func_0201cccc((void *) &data_020b4da4, (struct Unk02026704Y *) 0x10000e3, 3, 0, 1, 0, 0, 1, 0);
    }
    v3 = 0;
    do {
        v4 = data_020bd32c.func_0205cc5c(v3, -1);
        mUnk_44[v3] = v4;
        v3++;
    } while (v3 < 8);
    ((UnkStruct_02016094 *) &mUnk_64)->func_0201620c(1, 0);
    ((Unk0205f6d4 *) &mUnk_23ec)->func_0205f88c();
    v6 = data_020bd32c.func_0205c3a4_inline4();
    v7 = data_020bd32c.func_0205d7a0();
    func_02057a94(0);
    data_020bd31c->func_02058300(0, (struct UnkStruct_020dad98 *) &mUnk_257c, 0);
    data_020bd31c->func_020586c8();
    data_020bd31c->func_0205a2a8(v6, 0);
    data_020bd31c->func_ov002_020d4140_inline(v7);
    v9 = data_020bd31c;
    v9->mUnk_1618 = 0;
    v9->func_0205a3a4(1);
    v9->func_0205a828(0);
    data_020bd31c->func_ov002_020d4140_inline2();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CReleaseScene::ReleaseResource() {
    mUnk_25e8.func_02012868();
    func_0200e588((struct Unk0200e724Z *) &mUnk_257c);
    data_020b7b38.func_02041adc();
    func_0201da34((s32) ((u8 *) &data_020b4da4));
    mUnk_64.func_02017d5c();
    func_02060010((u8 *) &mUnk_23ec);
    func_02009094(&data_020aa770);
    data_020bd31c->func_02058584();
    func_02057ad0();
}
