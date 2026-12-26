#include "unk_plain_types.h"
#include "main/code_0206149c.h"
#include "registers.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "main/code_02041f14.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "main/code_02060000.h"
#include "main/code_02060010.h"
#include "os_reset.h"
#include "main/code_02016d6c.h"
#include "main/code_02009000.h"
#include "unk_virtuals.h"
#include "main/code_020620e8.h"
#include "code_02068cc8.h"
#include "code_02068e10.h"
#include "code_02076ecc.h"
#include "code_02079010.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009488.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0204ccf0.h"
#include "ov004/code_02275b70.h"
#include "main/code_02005188.h"
#include "code_02085380.h"
#include "gx_inlines.h"

extern s32 data_020a8c90[];
s32 func_0203f478(...);

struct Unk02061940S {
    s32 m28;
    u8 m2c;
    u8 m2d;
    u8 pad2e;
    u8 m2f;
    u8 pad30;
    u8 m31;
    u8 m32;
    u8 m33;
    s32 pad34;
    s32 m38[7];
};

CMultiPlayMenuScene::CMultiPlayMenuScene(s32 a1) {
    mUnk_23a0 = -1;
    mUnk_23a4 = 0;
    mUnk_23a8 = 0;
    mUnk_23ac = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = 5;
    mUnk_23b8 = a1;
    mUnk_23bc = 1;
    mUnk_23c0 = 0;
    mUnk_2398 = &data_020aa770;
    mUnk_239c = &data_020b617c;
}

CMultiPlayMenuScene::~CMultiPlayMenuScene() {}

void CMultiPlayMenuScene::InitGraphics() {
    data_020aa7a0.func_02009bb0(1);
    func_v15();
    func_v16();
    func_v17();
    func_v18();
    func_v20();
    func_v21();
    func_v19();
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    func_020625b0();
}

void CMultiPlayMenuScene::LoadResource() {
    (((*&data_020aa2d4)))
        ->func_02002960(0, "MultiPlayMenu.cpp", 0x2f, __FUNCTION__);
    ((UnkStruct_02016094 *) (((s32) this + 0x10)))->func_0201620c(1, 0);
    mUnk_239c->func_0202210c();
    func_v22();
    mUnk_23a8 = 1;
}

void CMultiPlayMenuScene::ReleaseResource() {
    mUnk_10.func_02017d5c();
    mUnk_2398->func_02009094();
    func_v23();
}

void CMultiPlayMenuScene::func_v15() {
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
}

void CMultiPlayMenuScene::func_v16() {
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x70);
    GX_SetBankForLCDC(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
}

void CMultiPlayMenuScene::func_v17() {
    u8 b28[32];
    struct Unk02009e6c b0;

    func_02009e34((struct UnkS32x8 *) b28);
    func_02009e64((struct UnkS32x8 *) b28, 0);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0;
    b0.mUnk_0c = 3;
    b0.mUnk_10 = 0;
    b0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) b28, &b0);
    func_02009e64((struct UnkS32x8 *) b28, 1);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 1;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) b28, &b0);
    func_02009e64((struct UnkS32x8 *) b28, 2);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 2;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) b28, &b0);
    func_02009e64((struct UnkS32x8 *) b28, 3);
    b0.func_02009e6c_inline();
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 3;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) b28, &b0);
    func_02009e60(b28);
}

// non-matching: size, frame
void CMultiPlayMenuScene::func_v18() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    func_02009e34((struct UnkS32x8 *) sp1c);
    func_02009e64((struct UnkS32x8 *) sp1c, 4);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) sp1c, &sp0);
    func_02009e64((struct UnkS32x8 *) sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) sp1c, &sp0);
    func_02009e64((struct UnkS32x8 *) sp1c, 6);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) sp1c, &sp0);
    func_02009e64((struct UnkS32x8 *) sp1c, 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) sp1c, &sp0);
    func_02009e60(sp1c);
}

s32 CMultiPlayMenuScene::func_v2() {
    s32 v1;

    mUnk_10.func_02017f4c(0x1000);
    if (func_020626d0()) {
        return -2;
    }
    if (mUnk_23b0 != -1) {
        v1 = 0;
        switch (mUnk_23b4) {
            case 0:
                v1 = func_02042298();
                break;
            case 1:
                v1 = WM_GetLinkLevel();
                break;
            case 2:
                v1 = 3 - func_ov004_02276194();
                break;
            case 3:
                v1 = func_v26();
                break;
        }
        mUnk_10.func_02016c84(mUnk_23ac, mUnk_23b0, v1);
    }
    if (mUnk_23a4 == 0) {
        if (mUnk_23c0 == 0) {
            func_v25();
            mUnk_23c0 = 1;
        }
        func_v24();
    }
    if (mUnk_23a0 != -1 && !func_020626d0()) {
        if (mUnk_23a4 != 0) {
            if (mUnk_23a0 != -2) {
                return mUnk_23a0;
            }
            func_020626e8(-2);
        } else {
            func_02062658();
        }
    }
    return -2;
}

void CMultiPlayMenuScene::func_v25() {}

void CMultiPlayMenuScene::func_v20() {
    func_020094f8(0, 0);
    func_020094f8(1, 1);
    func_020094f8(2, 2);
    func_020094f8(3, 3);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
}

void CMultiPlayMenuScene::func_v21() {
    GX_SetVisiblePlane(0);
    GXS_SetVisiblePlane(0);
}

void CMultiPlayMenuScene::func_v22() {}

void CMultiPlayMenuScene::func_v23() {}

void CMultiPlayMenuScene::func_v24() {}

void CMultiPlayMenuScene::func_02062400(s32 a1, s32 a2, s32 a3) {
    mUnk_23ac = a1;
    mUnk_23b0 = a2;
    mUnk_23b4 = a3;
}

void CMultiPlayMenuScene::func_02062414() {
    mUnk_23ac = 0;
    mUnk_23b0 = -1;
    mUnk_23b4 = 5;
}

s32 CMultiPlayMenuScene::func_v26() {
    return 0;
}

void CMultiPlayMenuScene::func_v27(s32 a1) {
    func_02062414();
    mUnk_23a0 = a1;
}

void CRangerNetScene::func_02062458() {
    func_02062414();
    mUnk_23a0 = -2;
}

void CMultiPlayMenuScene::func_02062474(s32 a1, s32 a2) {
    if (func_020624bc(a2) != 0) {
        return;
    }
    mUnk_239c->func_02021968(a1);
    mUnk_239c->func_02021b1c(a2, 0);
}

s32 CMultiPlayMenuScene::func_020624bc(s32 a1) {
    return mUnk_239c->func_02021c7c(a1);
}

void CMultiPlayMenuScene::func_020624d0(s32 a1) {
    mUnk_239c->func_02021c30(a1);
}

void CMultiPlayMenuScene::func_020624e4(s32 a1) {
    mUnk_239c->func_02021d6c(a1);
}

void CMultiPlayMenuScene::func_020624f8(s32 a1) {
    mUnk_239c->func_0202208c(a1);
}

void CMultiPlayMenuScene::func_0206250c(s32 a1) {
    mUnk_239c->func_020220ac(a1, 0);
}

s32 CMultiPlayMenuScene::func_02062524() {
    return mUnk_23a0 != -1;
}

s32 CMultiPlayMenuScene::func_02062540() {
    return mUnk_23a8;
}

void CMultiPlayMenuScene::func_v3() {
    mUnk_10.func_020182e8();
}

void CMultiPlayMenuScene::func_v5() {
    mUnk_10.func_0201831c();
}

void CMultiPlayMenuScene::func_v7(s32 a1) {
    mUnk_10.func_02018320();
}

void CMultiPlayMenuScene::func_v14(s32 a1) {}

void CMultiPlayMenuScene::func_v19() {
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

void CRangerNetScene::func_02062598(s32 a1) {
    s32 v1;

    v1 = a1 != 0 ? 1 : 2;
    mUnk_23bc = v1;
}

void CMultiPlayMenuScene::func_020625b0() {
    UnkStruct_020b61b0 *v1;

    if (mUnk_23b8 == 0) {
        return;
    }
    v1 = &data_020b61b0;
    if (mUnk_23bc == 1) {
        v1->func_020225a0(0);
        v1->func_020225a0(1);
        v1->func_020224f0(0, 0x1e, 1);
        v1->func_020224f0(1, 0x1e, 1);
        return;
    }
    v1->func_020225d8(0);
    v1->func_020225d8(1);
    v1->func_020224f0(0, 0x1e, 2);
    v1->func_020224f0(1, 0x1e, 2);
}

void CMultiPlayMenuScene::func_02062658() {
    void *v1;

    mUnk_23a4 = 1;
    if (mUnk_23b8 == 0) {
        return;
    }
    v1 = &data_020b61b0;
    if (mUnk_23bc == 1) {
        ((UnkStruct_020b61b0 *) ((s32) v1))->func_02022538(0, 0x1e, 1);
        ((UnkStruct_020b61b0 *) ((s32) v1))->func_02022538(1, 0x1e, 1);
        return;
    }
    ((UnkStruct_020b61b0 *) ((s32) v1))->func_02022538(0, 0x1e, 2);
    ((UnkStruct_020b61b0 *) ((s32) v1))->func_02022538(1, 0x1e, 2);
}

s32 CMultiPlayMenuScene::func_020626d0() {
    return data_020b61b0.func_02022664(0);
}

void CMultiPlayMenuScene::func_020626e8(s32 a1) {
    s32 v1;
    u16 b0;

    v1 = mUnk_23bc == 1 ? 0 : 0xffff;
    b0 = v1;
    MIi_CpuCopy16(&b0, (void *) HW_BG_PLTT, 2);
    MIi_CpuCopy16(&b0, (void *) HW_DB_BG_PLTT, 2);
    GX_SetVisiblePlane(0);
    GXS_SetVisiblePlane(0);
    func_02005f88(0);
    func_02079010(0);
}

s32 func_02062760(s32 a0) {
    switch (a0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            return 2;
        case 7:
        case 8:
        case 9:
        case 0xa:
            return 4;
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
            return 3;
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
            return 5;
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
            return 1;
        case 0x17:
            return 0;
        case 0x18:
            return 6;
        default:
            return 0;
    }
}

s32 func_02062810(s32 a0) {
    s32 v1;

    v1 = data_020bd4c0.mUnk_00.func_0202272c();
    if (a0 >= 0 && a0 < v1) {
        return (s16) * (s32 *) data_020bd4c0.func_0205f578(a0);
    }
    return -1;
}

s32 func_02062858(s32 a0) {
    s32 v2;
    s32 v1;

    v1 = data_020bd4c0.mUnk_00.func_0202272c();
    for (v2 = 0; v2 < v1; v2++) {
        if (a0 == *(s32 *) data_020bd4c0.func_0205f578(v2)) {
            return (s16) v2;
        }
    }
    return -1;
}
