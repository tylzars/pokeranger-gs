#include "unk_plain_types.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d18d8.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "code_02074f54.h"
#include "ov003/code_020d9970.h"
#include "unk_virtuals.h"
#include "ov003/code_020d0c58.h"
#include "code_02079d64.h"
#include "main/code_0206149c.h"
#include "gx_inlines.h"

class CCaptureContext *data_ov003_0211dde0;

extern u8 data_ov003_0211de34[];

u8 data_ov003_0211a78c[17] = "LoadResourceBase";
u8 data_ov003_0211ddf0[20];
u8 data_ov003_0211de34[252];

struct T6 {
    struct UnkU16x2 p[6];
};
void func_ov003_020d00c0(void) {
    data_ov003_0211de30.func_ov003_020d0838();
    data_ov003_0211de30.mUnk_00 = 1;
    T6 sp0 = {0x0100, 0, 0, 1, 0, 0, 2, 0, 0, 3, 0, 0};
    MIi_CpuCopyFast(&sp0, data_ov003_0211de34, 0x18);
}

CCaptureScene::CCaptureScene() {}

CCaptureScene::~CCaptureScene() {}

void CCaptureScene::InitGraphics() {
    InitRandom();
    data_020aa7a0.func_02009aa0();
    data_020aa7a0.func_02009dd0(0xf);
    data_020aa7a0.func_02009de4(0x40);
    func_ov003_020d01a4();
}

void CCaptureScene::func_ov003_020d01a4() {
    u8 sp20[32];
    struct UnkS32x7 sp4 __attribute__((aligned(4)));
    s32 t0;
    s32 t1;

    GX_SetGraphicsMode(1, 0, 1);
    ((s32(*)(...)) GX_SetBankForOBJ)(0x10);
    GX_SetOBJVRamModeChar(0x10);
    ((s32(*)(...)) GX_SetBankForBG)(0x20);
    ((s32(*)(...)) func_02009e34)(sp20);
    ((s32(*)(...)) func_02009e64)(sp20, 1);
    t0 = 0;
    t1 = 0;
    sp4.mUnk_14 = t0;
    sp4.mUnk_18 = t1;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    sp4.mUnk_00 = 2;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 6;
    func_02009e6c((UnkS32x8 *) sp20, (Unk02009e6c *) &sp4);
    GX_SetVisiblePlane(0x13);
    ((s32(*)(...)) func_020094f8)(0, 3);
    ((s32(*)(...)) func_020094f8)(1, 2);
    ((s32(*)(...)) func_020094f8)(2, 1);
    ((s32(*)(...)) func_020094f8)(3, 0);
    reg_G2_BLDCNT = 0;
    ((s32(*)(...)) G3X_SetClearColor)(0, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020aa7a0.func_02009db0();
    func_02009e60(sp20);
}

struct Unkov003_020d02dc {
    /* 00 */ struct Unkov003_020d02dcB *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ CCaptureState *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov003_020d02dcB;

void CCaptureScene::LoadResource() {
    func_ov003_020d00c0();
    func_v14();
    func_ov003_020d0304(((Unkov003_020d02dc *) this));
}

struct Unkov003_02122498B;

extern u8 data_ov003_0211a78c[];
extern struct Unkov003_02122498B *data_ov003_02122498;
extern struct Unkov003_02122498B *data_ov003_0212250c;

void func_ov003_020d0304(Unkov003_020d02dc *a0) {
    CCaptureContext *v1;
    CCaptureContext *v2;
    CCaptureContext *v3;
    CCaptureContext *v4;
    CCaptureContext *v5;
    CCaptureContext *v6;

    data_020aa2d4->func_02002960(0, "CaptureScene.cpp", 0xef, (const char *) data_ov003_0211a78c);
    v1 = data_ov003_0211dde0;
    v1->Init((struct Unk01ff8050B **) a0);
    v2 = data_ov003_0211dde0;
    if (v2->mUnk_4f == 0) {
        if ((v2->mUnk_2d & 1) == 0) {
            a0->mUnk_14 = (CCaptureState *) &data_ov003_02122498;
            ((CCaptureState *) &data_ov003_02122498)->Init(data_ov003_0211dde0);
            v5 = data_ov003_0211dde0;
            v5->mUnk_0c = v5->mUnk_10;
            v5->mUnk_10 = 8;
        } else {
            a0->mUnk_14 = (CCaptureState *) &data_ov003_0212250c;
            ((CCaptureState *) &data_ov003_0212250c)->Init(data_ov003_0211dde0);
            v6 = data_ov003_0211dde0;
            v6->mUnk_0c = v6->mUnk_10;
            v6->mUnk_10 = 1;
        }
    } else if (v2->func_ov003_020d40fc() == 0) {
        a0->mUnk_14 = (CCaptureState *) &data_ov003_0212250c;
        ((CCaptureState *) &data_ov003_0212250c)->Init(data_ov003_0211dde0);
        v3 = data_ov003_0211dde0;
        v3->mUnk_0c = v3->mUnk_10;
        v3->mUnk_10 = 1;
    } else {
        a0->mUnk_14 = (CCaptureState *) &data_ov003_0212250c;
        ((CCaptureState *) &data_ov003_0212250c)->Init(data_ov003_0211dde0);
        v4 = data_ov003_0211dde0;
        v4->mUnk_0c = v4->mUnk_10;
        v4->mUnk_10 = 1;
    }
    data_ov003_0211dde0->mUnk_14 = 0;
}

void CCaptureScene::ReleaseResource() {
    CCaptureContext *v1;

    v1 = data_ov003_0211dde0;
    if (v1) {
        v1->Term();
        data_ov003_0211dde0 = 0;
    }
    func_0206515c();
    data_020b617c.func_02021c30(0);
    data_020b617c.func_020220ac(0x152, 0);
    data_020b617c.func_0202215c();
    data_020aa2d4->func_02002960(0, "CaptureScene.cpp", 0x130, __FUNCTION__);
}

void CCaptureScene::func_v14() {
    data_ov003_0211dde0 = &data_ov003_0211e244;
}

s32 CCaptureScene::func_v2() {
    data_ov003_0211e234->func_ov003_020d0990();
    func_ov003_020d0544();
}

s32 CCaptureScene::func_ov003_020d0544() {
    CCaptureState *v1;
    s32 v2;
    CCaptureContext *v3;
    s32 v4;

    v1 = mUnk_14;
    v2 = -2;
    if (v1) {
        v1->func_v1(data_ov003_0211dde0, 1);
    }
    v3 = data_ov003_0211dde0;
    v3->func_v5(1);
    data_ov003_0211e234->func_ov003_020d0bac();
    func_ov003_020d05c4();
    v4 = data_ov003_0211dde0->mUnk_18;
    if (v4 >= 0) {
        v2 = v4;
    }
    return v2;
}

extern struct Unkov003_02122498B *data_ov003_02122518;
extern struct Unkov003_02122498B *data_ov003_02122524;
extern struct Unkov003_02122498B *data_ov003_02122538;
extern struct Unkov003_02122498B *data_ov003_02122544;
extern struct Unkov003_02122498B *data_ov003_02122560;
extern struct Unkov003_02122498B *data_ov003_02122680;
extern struct Unkov003_02122498B *data_ov003_021227ac;
extern struct Unkov003_02122498B *data_ov003_021227ec;
extern struct Unkov003_02122498B *data_ov003_02122810;

void CCaptureScene::func_ov003_020d05c4() {
    CCaptureContext *v1;
    CCaptureState *v3;
    s32 v4;
    CCaptureState *v5;
    CCaptureContext *v6;
    CCaptureState *v7;

    v1 = data_ov003_0211dde0;
    struct Unkov003_020d1d38W *g = (struct Unkov003_020d1d38W *) &data_020b797c.mUnk_13c;
    s32 v2 = v1->mUnk_14;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    switch (v2) {
        case 8:
            v3 = (CCaptureState *) &data_ov003_02122498;
            break;
        case 1:
            v3 = (CCaptureState *) &data_ov003_0212250c;
            break;
        case 2:
            v3 = (CCaptureState *) &data_ov003_02122518;
            break;
        case 3:
            v3 = (CCaptureState *) &data_ov003_02122524;
            break;
        case 4:
            v3 = (CCaptureState *) &data_ov003_02122538;
            break;
        case 5:
            v3 = (CCaptureState *) &data_ov003_02122544;
            break;
        case 9:
            v3 = (CCaptureState *) &data_ov003_02122560;
            break;
        case 6:
            v3 = (CCaptureState *) &data_ov003_021227ec;
            break;
        case 0xa:
            v3 = (CCaptureState *) &data_ov003_02122680;
            break;
        case 0xb:
            v3 = (CCaptureState *) &data_ov003_021227ac;
            break;
        case 0xc:
            v3 = (CCaptureState *) &data_ov003_02122810;
            break;
        case 7: {
            s32 cur = v1->mUnk_18;
            s32 nv = g->mUnk_08;
            if (cur < 0) {
                v1->mUnk_18 = nv;
            }
        } break;
    }
    v5 = mUnk_14;
    if (v3 != v5) {
        if (v5) {
            v5->func_v4((Unkov003_020f953cY *) data_ov003_0211dde0);
        }
        mUnk_14 = v3;
        v6 = data_ov003_0211dde0;
        v6->mUnk_0c = v6->mUnk_10;
        v6->mUnk_10 = v2;
        v7 = mUnk_14;
        if (v7) {
            v7->Init(data_ov003_0211dde0);
        }
    }
    data_ov003_0211dde0->mUnk_14 = 0;
}

void CCaptureScene::func_v3() {
    class CRenderer *v1;

    v1 = &data_020ab4a0;
    G3X_Reset();
    v1->func_0200ce88();
    ((CRenderer *) v1)->func_0200cee4((Unk0200d0a8 *) &data_ov003_0211ddf0);
    v1->func_0200cf88();
    data_ov003_0211dde0->func_v8();
    if (mUnk_14) {
        mUnk_14->func_v3();
    }
    v1->func_0200cf7c();
    v1->func_0200d018();
    reg_G3_SWAP_BUFFERS = 1;
}

void CCaptureScene::func_v4() {
    data_ov003_0211dde0->func_v9();
}

void CCaptureScene::func_v5() {
    data_ov003_0211dde0->func_v6();
}

void CCaptureScene::func_v7(s32 a1) {
    CCaptureState *v1;

    v1 = mUnk_14;
    if (v1 != 0) {
        v1->func_v2();
    }
    data_ov003_0211dde0->func_v7();
}

s32 CCaptureState::func_v2() {}

void Unkov003_0211de30::func_ov003_020d0838() {
    mUnk_00 = 0;
    mUnk_1c = 0;
}

