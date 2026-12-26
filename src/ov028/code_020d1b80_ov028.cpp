#include "ov028/code_020d1b80_ov028.h"
#include "graphics_hardware_startup.h"
#include "ov028/code_020db7a4.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "code_0207331c.h"
#include "ov028/code_020dc33c.h"
#include "ov028/code_020d7418.h"
#include "ov002/code_020d1cec.h"
#include "gx_inlines.h"
#include "code_02094ec4.h"
#include "main/code_0206149c.h"


s32 func_ov028_020d1b80(s32 (*a0)()) {
    if (a0 != 0) {
        a0();
    }
    return ~(s32) a0;
}

CDemoScene::CDemoScene() {}

CDemoScene::~CDemoScene() {}

void CDemoScene::InitGraphics() {
    InitRandom();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(3);
    data_020aa7a0.func_02009de4(0x20);
    GX_SetBankForBG(0x10);
    GX_SetBankForOBJ(0x40);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0xc | 0xa000;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x208 | 0x4400;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x1);
    GXS_SetGraphicsMode(5);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | 0x4000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4e04;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0x700;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = reg_G2S_DB_BG1CNT & ~3;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 9, 0x2f, 0x1a, 6);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    if (func_0207331c((vu16 *) 0x400006c) > 0) {
        data_020b61b0.func_020225d8(0);
        data_020b61b0.func_020225d8(1);
        return;
    }
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
}

extern "C" char SDK_OVERLAY_OV000_ID[];
void CDemoScene::LoadResource() {
    s32 v1;

    v1 = data_020b4d94 != 0 ? *data_020b4d94 : 0;
    s32 h;
    u32 id = (u32) SDK_OVERLAY_OV000_ID;
    FS_LoadOverlay(0, id);
    h = ~(s32) func_ov028_020d22f0;
    v1 += ((s32) func_ov000_020d0550((void (*)()) func_ov028_020d1b80, (void (*)()) func_ov028_020d22f0, 0) == h) << 7;
    data_020aa2d4->func_02002960(0, "DemoScene.cpp", 0xc5, __FUNCTION__);
    mUnk_14 = &data_ov028_020dd710;
    mUnk_10 = (CDemoState *) mUnk_14->func_v0(1);
    mUnk_14->mUnk_1c0 = 1;
    func_v14();
    v1 *= (s32) func_ov000_020d0514((void (*)()) func_ov028_020d1b80, (void (*)()) func_ov028_020d230c, 0) ==
          ~(s32) func_ov028_020d230c;
    mUnk_14->mUnk_1e0.func_ov028_020d7884(0x69f);
    func_ov028_020d78c4((s32) &mUnk_14->mUnk_1e0);
    v1 += ((s32) func_ov000_020d0460((void (*)()) func_ov028_020d1b80, (void (*)()) func_ov028_020d22f0, 0) == h) << 7;
    FS_UnloadOverlay(0, id);
    func_0200e3c0((s32) data_020ab588.mUnk_97f0, (void (*)(...)) v1);
}

void CDemoScene::func_v14() {
    SetSyscallPage(0xe, ((u8 *) &data_ov028_020dceb4));
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0x1fb);
    data_020b617c.func_02021d6c(0x14f);
    data_020b617c.func_02021d6c(0xfe);
    data_020b617c.func_02021d6c(0xfb);
    data_020b617c.func_02021d6c(0x1fc);
    data_020b617c.func_02021c30(0);
    mUnk_14->func_ov028_020d233c();
    mUnk_10->func_v0(mUnk_14);
    mUnk_14->mUnk_1c4 = 0;
}

void CDemoScene::ReleaseResource() {
    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, "DemoScene.cpp", 0x10e, __FUNCTION__);
    mUnk_14->func_ov028_020d2410();
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
}

s32 CDemoScene::func_v2() {
    func_ov028_020d20b8(mUnk_14, 0);
}

s32 CDemoScene::func_ov028_020d20b8(CDemoContext *a1, s32 a2) {
    CDemoState *v1;
    s32 v2;
    CDemoState *v3;
    CDemoState *v5;
    CDemoState *v6;
    CDemoState *v7;
    s32 v8;

    v1 = mUnk_10;
    v2 = -2;
    if (v1) {
        v1->func_v1(a1, 1);
    }
    a1->func_ov028_020d24f0(1, 0);
    v3 = mUnk_10;
    if (v3) {
        v3->func_v2(a1, 1);
    }
    s32 v4 = a1->mUnk_1c4;
    if (v4 != 0) {
        v5 = (CDemoState *) a1->func_v0(v4);
        v6 = mUnk_10;
        if (v5 != v6) {
            if (v6) {
                v6->func_v5(a1);
            }
            mUnk_10 = v5;
            a1->mUnk_1c0 = v4;
            v7 = mUnk_10;
            if (v7) {
                v7->func_v0(a1);
            }
        }
        a1->mUnk_1c4 = 0;
    }
    v8 = a1->mUnk_1d0;
    if (v8 >= 0) {
        v2 = v8;
        if (v8 == 1 || v8 == 0x1c || v8 == 0x36) {
            data_020bd32c.func_0205e8b0();
        }
    }
    return v2;
}

void CDemoScene::func_v3() {
    func_ov028_020d21cc();
}

static inline s32 func_ov028_020d21cc_inline(CDemoContext *v) {
    return (v->mUnk_1c8 & 4) != 0;
}
void CDemoScene::func_ov028_020d21cc() {
    CRenderer *v1 = &data_020ab4a0;
    CDemoContext *v2 = mUnk_14;
    G3X_Reset();
    v1->func_0200ce88();
    ((CRenderer *) v1)->func_0200cee4((struct Unk0200d0a8 *) &v2->mUnk_04.mUnk_04.mUnk_00);
    UnkS32x2 saved = *(UnkS32x2 *) &v2->mUnk_04.mUnk_04.mUnk_00;
    UnkS32x2 pos = saved;
    if (func_ov028_020d21cc_inline(mUnk_14) == 1 && mUnk_14->mUnk_65c == 0) {
        pos.mUnk_04 += 0xc0000;
    }
    *(UnkS32x2 *) &v2->mUnk_04.mUnk_04.mUnk_00 = pos;
    v1->func_0200cf88();
    v2->func_ov028_020d257c();
    CDemoState *v12 = mUnk_10;
    if (v12) {
        v12->func_v3();
    }
    v1->func_0200cef8();
    *(UnkS32x2 *) &v2->mUnk_04.mUnk_04.mUnk_00 = saved;
    reg_G3_SWAP_BUFFERS = 1;
}

void CDemoScene::func_v4() {
    mUnk_14->func_ov028_020d25c0();
}

void CDemoScene::func_v7(s32 a1) {
    CDemoState *v1;
    CDemoContext *v2;

    v1 = mUnk_10;
    if (v1) {
        v1->func_v4();
    }
    v2 = mUnk_14;
    if (v2 == 0) {
        return;
    }
    v2->func_ov028_020d2674();
}
