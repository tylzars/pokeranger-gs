#include "ov026/code_020da52c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_020620e8.h"
#include "main/code_02062d28.h"
#include "main/code_02022000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02045bb4.h"
#include "code_02079d64.h"
#include "ov002/code_020d2f50.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "unk_plain_types.h"
#include "main/code_02009e6c.h"
#include "ov026/code_020db200.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02108724.h"
#include "main/code_020096fc.h"
#include "main/code_0204d88c.h"
#include "main/code_0205dd9c.h"
#include "main/code_0204ac88.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"
#include "ov026/code_020dbe04.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02046f1c.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020dc6d0.h"
#include "ov026/code_020de1a8.h"
#include "code_02076ecc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "os_reset.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "main/code_02060010.h"

s32 func_ov026_020daad0(...);

CMultiPlayQuestSelectMemberScene::CMultiPlayQuestSelectMemberScene() : mUnk_2414(0), mUnk_2418(0), mUnk_241c(4) {
    mUnk_266c = 0;
}

CMultiPlayQuestSelectMemberScene::~CMultiPlayQuestSelectMemberScene() {}

void CMultiPlayQuestSelectMemberScene::func_v21() {
    GX_SetVisiblePlane(0x14);
    GXS_SetVisiblePlane(0x1c);
}

void CMultiPlayQuestSelectMemberScene::func_v22() {
    CMultiPlayQuestSelectScene::func_v22();
    if (mUnk_2414 == 0) {
        return;
    }
    func_ov026_020dc6d0(2);
}

void CMultiPlayQuestSelectMemberScene::func_v24() {
    s32 v1;

    if (func_020624bc(0x32) == 0) {
        func_02062474(0x33, 0x32);
    }
    if (mUnk_2414 != 0) {
        v1 = mUnk_2418;
        if (v1 < 0x12c) {
            mUnk_2418 = v1 + 1;
            return;
        }
        mUnk_2414 = 0;
        func_ov026_020dcaec();
        return;
    }
    CMultiPlayQuestSelectScene::func_v24();
}

void func_ov026_020dc350(struct Unkov026_020dc350 *a0) {
    a0->mUnk_2414 = 1;
    a0->mUnk_2418 = 0;
}

void func_ov026_020dc368(struct Unkov026_020d20e0Z *a0, struct Unkov026_020dc368Z *a1) {
    func_ov026_020d20cc(a0);
    if (func_ov026_020d22b8(a1->mUnk_2420) <= 0) {
        return;
    }
    func_ov026_020d2118(a0, func_ov026_020d22f0(a1->mUnk_2420, a1->mUnk_23c8));
}

void func_ov026_020dc3b0(struct Unkov026_020dc3b0Z *a0, s32 a1) {
    if (((CMultiPlayMenuScene *) a0)->func_02062524() != 0) {
        return;
    }
    if (func_ov026_020d023c((s32) a0) != 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    func_ov026_020d20e0(&a0->mUnk_2642);
    if (func_ov026_020d22b8(a0->mUnk_2420) > 0) {
        func_ov026_020d2118(&a0->mUnk_2642, func_ov026_020d22f0(a0->mUnk_2420, a0->mUnk_23c8));
        a0->mUnk_266c = a0->mUnk_10.func_02017d3c();
    }
    if (func_ov026_020d21f0(a0->mUnk_2420, a1) == 0) {
        return;
    }
    ((CMultiPlayQuestSelectMemberScene *) a0)->func_ov026_020dcaec();
}

void CMultiPlayQuestSelectMemberScene::func_v29() {
    ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02017b80(7, 0, 0x100, 0x10, 0x28, 0xd0, 0x70, 7, 9, 8, 6, 3);
    ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02017c30(2, 1, 0, 5, 4, 3);
    func_ov026_020dcaec();
}

void CMultiPlayQuestSelectMemberScene::func_v30() {
    ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(0, 2, 0);
    ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02016d6c(1, 0x16, 1);
    func_02062400(1, 0x16, 0);
}

void CMultiPlayQuestSelectMemberScene::func_v31() {}

struct Unkov026_020d22f0 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[0x4];
};

void CMultiPlayQuestSelectMemberScene::func_v32(s32 a1, s32 a2) {
    s32 a0 = (s32) this;
    struct Unkov026_020d22f0 *v1;
    u8 sp14[56];

    ((UnkStruct_02016094 *) (a0 + 0x10))->func_020168ac(0, 0xa, 0, 0, a1 << 4, 0xb0, 0x10);
    if (a2 < func_ov026_020d22b8((struct Unkov026_020d20e0Z *) (a0 + 0x2420))) {
        v1 = (struct Unkov026_020d22f0 *) func_ov026_020d22f0((struct Unkov026_020d20e0Z *) (a0 + 0x2420), a2);
        func_ov026_020dbc54(func_02062760(v1->mUnk_01), a1);
        OS_SPrintf((char *) sp14, (const char *) "%s", v1->mUnk_02);
        ((UnkStruct_02016094 *) (a0 + 0x10))->func_02016750(0, 0xa, sp14, 3, (a1 << 4) + 1, 1, 0, 0);
        return;
    }
    func_ov026_020dbc54(8, a1);
}

void CMultiPlayQuestSelectMemberScene::func_v33() {
    if (func_ov026_020d22b8(mUnk_2420) <= 0) {
        return;
    }
    func_ov026_020db858(func_ov026_020d22f0(mUnk_2420, mUnk_23c8)->mUnk_01);
}

void CMultiPlayQuestSelectMemberScene::func_v36() {
    const char *v1;
    UnkStruct_020422a4 *v2;
    struct Unkov026_020d20e0Z b0;

    func_ov026_020dc368(&b0, (struct Unkov026_020dc368Z *) this);
    v1 = mUnk_2398->func_0200918c(0x10000f4, b0.mUnk_01);
    v2 = data_020b99f8;
    if (v2 == 0) {
        return;
    }
    v2->func_02044990((s8 *) v1);
}

s32 CMultiPlayQuestSelectMemberScene::func_v34() {
    return 0;
}

void CMultiPlayQuestSelectMemberScene::func_ov026_020dc6d0(s32 a1) {
    if (a1 == mUnk_241c) {
        return;
    }
    mUnk_241c = a1;
    mUnk_10.func_02016878(0, 4, 0);
    mUnk_10.func_02016878(0, 0xb, 0);
    switch (mUnk_241c) {
        case 1:
            GX_SetVisiblePlane(0x1d);
            mUnk_10.func_02017c64(1);
            mUnk_10.func_02016750(0, 4, mUnk_2398->func_0200918c(0x10000f3, 7), 0x34, 0, 3, 1, 0);
            mUnk_10.func_02016750(0, 5, mUnk_2398->func_0200918c(0x10000f3, 8), 0x48, 0, 1, 1, 0);
            mUnk_10.func_02016d6c(0, 0, 1);
            mUnk_10.func_02016d6c(0, 1, 1);
            mUnk_10.func_02016d6c(0, 7, 1);
            mUnk_10.func_02016d6c(0, 8, 1);
            mUnk_10.func_02016d6c(0, 9, 1);
            mUnk_10.func_02016d6c(0, 6, 1);
            break;
        case 0:
            GX_SetVisiblePlane(0x14);
            mUnk_10.func_02017c64(0);
            mUnk_10.func_02016750(0, 4, mUnk_2398->func_0200918c(0x10000f3, 9), 0x34, 0, 3, 1, 0);
            mUnk_10.func_02016750(0, 0xb, mUnk_2398->func_0200918c(0x10000f3, 0xa), 0, 0, 1, 0, 0);
            mUnk_10.func_02016878(0, 5, 0);
            mUnk_10.func_02016d6c(0, 0, 1);
            mUnk_10.func_02016d6c(0, 1, 0);
            mUnk_10.func_02016d6c(0, 7, 0);
            mUnk_10.func_02016d6c(0, 8, 0);
            mUnk_10.func_02016d6c(0, 9, 0);
            mUnk_10.func_02016d6c(0, 6, 0);
            break;
        case 2:
            GX_SetVisiblePlane(0x14);
            mUnk_10.func_02017c64(0);
            mUnk_10.func_02016750(0, 4, mUnk_2398->func_0200918c(0x10000f3, 0xc), 0x34, 0, 3, 1, 0);
            mUnk_10.func_02016750(0, 0xb, mUnk_2398->func_0200918c(0x10000f3, 0xd), 0, 0, 1, 0, 0);
            mUnk_10.func_02016878(0, 5, 0);
            mUnk_10.func_02016d6c(0, 0, 0);
            mUnk_10.func_02016d6c(0, 1, 0);
            mUnk_10.func_02016d6c(0, 7, 0);
            mUnk_10.func_02016d6c(0, 8, 0);
            mUnk_10.func_02016d6c(0, 9, 0);
            mUnk_10.func_02016d6c(0, 6, 0);
            break;
    }
}

static inline s32 func_ov026_020dcaec_inline(s32 a0) {
    return a0 <= 0;
}

void CMultiPlayQuestSelectMemberScene::func_ov026_020dcaec() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 i;

    if (mUnk_2414 != 0) {
        return;
    }
    v1 = 0;
    v2 = v1;
    v3 = func_ov026_020d22b8(mUnk_2420);
    if (func_ov026_020dcaec_inline(v3)) {
        func_ov026_020dc6d0(0);
        func_ov026_020dbaac();
    } else {
        func_ov026_020dc6d0(1);
        if (func_ov026_020d21b4(&mUnk_2642) != 0 && (v4 = func_ov026_020d2350(mUnk_2420, &mUnk_2642)) != -1) {
            v2 = mUnk_266c;
            if (v2 <= v4 && v3 > 7) {
                v1 = v4 - v2;
            } else {
                v2 = v4;
                v1 = 0;
            }
        }
        mUnk_23cc = 1;
    }
    mUnk_10.func_02017c1c(v3);
    for (i = v1; i < 7; i++) {
        func_v32(i, i);
    }
    mUnk_10.func_02017d00(v1, v2);
}

CMultiPlayQuestStartScene::CMultiPlayQuestStartScene()
    : CMultiPlayTransmissionMenuScene(1), mUnk_23c8(0xa), mUnk_23cc(0), mUnk_23d0(0), mUnk_2420(0), mUnk_2422(0),
      mUnk_2424(0), mUnk_2428(0) {
    mUnk_2488 = 0;
    mUnk_248c = 0;
    MI_CpuFill8(mUnk_2478, 0, 0x10);
    MI_CpuFill8(mUnk_23d4, 0, 0x10);
    MI_CpuFill8(mUnk_23e4, 0, 0x28);
    mUnk_23e4[0] = 0;
    mUnk_23e8[0] = -0x10;
    mUnk_23e8[1] = -mUnk_23e8[0];
    mUnk_23f0[0] = -0x20;
    mUnk_23f0[1] = 0;
    mUnk_23f0[2] = -mUnk_23f0[0];
    mUnk_23fc[0] = -0x30;
    mUnk_23fc[1] = -0x10;
    mUnk_23fc[2] = -mUnk_23fc[1];
    mUnk_23fc[3] = -mUnk_23fc[0];
}

CMultiPlayQuestStartScene::~CMultiPlayQuestStartScene() {}

void CMultiPlayQuestStartScene::InitGraphics() {
    data_020aa7a0.func_02009bb0(0);
    func_v15();
    func_v16();
    func_v17();
    func_v20();
    func_v21();
    func_v19();
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
}

void CMultiPlayQuestStartScene::ReleaseResource() {
    mUnk_10.func_02017d5c();
    mUnk_2398->func_020091b0(0x10000f4);
    func_v23();
}

void func_ov026_020dce70(struct Unkov026_020dce70 *a0, s32 a1) {
    a0->mUnk_23cc = a1;
    if (a1 < 0) {
        a0->mUnk_23cc = 1;
    }
}

void func_ov026_020dce88(struct Unkov026_020dce88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if ((a1 & (1 << v2)) != 0) {
            a0->mUnk_23d4[v1] = v2;
            v1++;
        }
    }
    a0->mUnk_23d0 = v1;
}

void func_ov026_020dcec8(struct Unkov026_020dcec8Y *a0, struct Unkov026_020dcec8X a1) {
    a0->mUnk_240c = a1.mUnk_00;
}

void func_ov026_020dcee8(struct Unkov026_020dcee8 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_2420 = a1;
    if ((u32) (a1 & 0xff) >= 7) {
        a0->mUnk_2420 = 0;
    }
    a0->mUnk_2422 = a2;
    a0->mUnk_2424 = a3;
    if (a0->mUnk_2424 == 0) {
        a0->mUnk_2424 = 1;
    }
}

void CMultiPlayQuestStartScene::func_v15() {
    GX_SetGraphicsMode(1, 0, 1);
}

void CMultiPlayQuestStartScene::func_v16() {
    data_020aa7a0.func_02009dd0(1);
    data_020aa7a0.func_02009de4(0x60);
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(0);
    GX_SetOBJVRamModeChar(0x10);
}

void CMultiPlayQuestStartScene::func_v21() {
    GX_SetVisiblePlane(0x19);
}

void CMultiPlayQuestStartScene::func_v22() {
    char b28[128];
    s32 v1 = func_02001154();
    s32 a;

    func_0200113c(1);
    data_020bcf34.func_0204b884(0x24e7);
    data_020bcf34.func_0204b880();
    func_0200113c(v1);
    func_020624e4(0x111);
    func_020624e4(0x112);
    mUnk_2398->func_0200910c(0x1000112);
    mUnk_2398->func_0200910c(0x10000f4);
    mUnk_10.func_02018354(0, 0x138c, 0x1500, 0x1800, 0, 1, 0);
    a = ((func_02062760(mUnk_23cc) << 1) * 4 << 2) + 0x5000000;
    MIi_CpuCopy32((void *) a, (void *) 0x5000000, 0x20);
    mUnk_10.func_02016704(0, 5, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 6, 1, 0x1000115, -1, -1);
    mUnk_10.func_0201734c(0, 5, 0x28, 0x39);
    mUnk_10.func_02016750(0, 5, mUnk_2398->func_0200918c(0x10000f4, mUnk_23cc), 0x58, 0, 1, 1, 0);
    s32 v2 = ((u16 *) data_020bcf34.func_0204b8b8(mUnk_23cc))[3];
    s32 v3 = v2 / 100 * 60 + v2 % 100;
    mUnk_2428 = new CAnimatedTimeCounter(&mUnk_10, 0, 0, 1, 0, 2, 3, 0, v3, 60);
    mUnk_2428->func_ov026_020d1458();
    mUnk_10.func_02016dfc(0, 0, 1);
    mUnk_10.func_02016dfc(0, 1, 1);
    mUnk_10.func_02016dfc(0, 2, 1);
    mUnk_10.func_02016dfc(0, 3, 1);
    mUnk_10.func_02016dfc(0, 4, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    mUnk_242c.mUnk_00.mUnk_00 = 0;
    mUnk_242c.mUnk_00.mUnk_04 = 0;
    data_020ab4a0.func_0200cee4((struct Unk0200d0a8 *) &mUnk_242c);
    mUnk_2440.func_0200e4f0(4);
    s32 *v4 = mUnk_23e4;
    if (mUnk_23d0 == 2) {
        v4 = mUnk_23e8;
    } else if (mUnk_23d0 == 3) {
        v4 = mUnk_23f0;
    } else if (mUnk_23d0 == 4) {
        v4 = mUnk_23fc;
    }
    for (s32 i = 0; i < mUnk_23d0; i++) {
        struct Unk02010668 *v5 =
            mUnk_2440.func_0200e724(mUnk_240c.mUnk_00.mUnk_00[mUnk_23d4[i]] == 0 ? 0x6a1 : 0x6ac, 0x21, 0x2c, 0, 0, 0, 0, 0, 0);
        mUnk_2478[i] = new CActor();
        mUnk_2478[i]->func_02010668(v5, 0);
        mUnk_2478[i]->func_v5(1, 0);
        mUnk_2478[i]->func_v9(v4[i] << 12, 0x30000);
        mUnk_2478[i]->mUnk_148.mUnk_21 = mUnk_23d4[i];
    }
    mUnk_2488 = mUnk_10.func_02018cb0(0, 0xe7a, 0xe79, 0xe7b, 0xe7c, 1, 1);
    mUnk_10.func_02016f68(0, 7, mUnk_2488, 0);
    func_ov026_020ddc3c(b28, mUnk_2420, mUnk_2422, mUnk_2424);
    mUnk_10.func_02016878(0, 6, 0);
    mUnk_10.func_02016750(0, 6, b28, 0x78, 0, 0xb, 1, 0);
    mUnk_10.func_02016dfc(0, 8, 1);
    mUnk_10.func_02016dfc(0, 9, 1);
    mUnk_10.func_020175b4(0, 8, 0, 0xc0, 1);
    mUnk_10.func_020175b4(0, 6, 8, 0xc5, 1);
    func_ov026_020ddc28(0);
    if (mUnk_23d0 > 1) {
        func_02062400(0, 0xa, 0);
        return;
    }
    mUnk_10.func_02016d6c(0, 0xa, 0);
}

void CMultiPlayQuestStartScene::func_v23() {
    CMultiPlayQuestStartScene *a0 = this;
    s32 i;

    if (a0->mUnk_2428) {
        delete a0->mUnk_2428;
        a0->mUnk_2428 = 0;
    }
    a0->mUnk_2440.func_0200e588();
    for (i = 0; i < 4; i++) {
        if (a0->mUnk_2478[i]) {
            delete a0->mUnk_2478[i];
            a0->mUnk_2478[i] = 0;
        }
    }
}

s32 data_ov026_020e69c4[7] = {0x42, 0x62, 0x62, 0x62, 0x62, 0x62, 0x62};

void CMultiPlayQuestStartScene::func_v24() {
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;

    v1 = data_020b99f8;
    switch (mUnk_23c8) {
        case 0:
            func_02062474(0x53, 0x52);
            v2 = 0;
            if (v1 != NULL) {
                v2 = v1->vfunc_74();
            }
            if (v2 < 0 || v2 >= 4) {
                v2 = 0;
            }
            if (mUnk_240c.mUnk_00.mUnk_00[v2] == 0) {
                func_020624f8(0x36);
                func_ov026_020ddc28(1);
            } else {
                func_020624f8(0x37);
                func_ov026_020ddc28(2);
            }
            break;
        case 1:
            if (mUnk_248c < 0xd) {
                mUnk_248c++;
            } else {
                func_ov026_020ddc28(3);
            }
            break;
        case 2:
            if (mUnk_248c < 0xa) {
                mUnk_248c++;
            } else {
                func_ov026_020ddc28(3);
            }
            break;
        case 3:
            for (v3 = 0; v3 < mUnk_23d0; v3++) {
                mUnk_2478[v3]->func_v5(0x20, 0);
            }
            func_ov026_020ddc28(4);
            break;
        case 4:
            if (mUnk_2478[0]->mUnk_20.func_ov003_020efebc_inline()) {
                func_ov026_020ddc28(8);
                return;
            }
            for (v3 = 0; v3 < 4; v3++) {
                if (mUnk_2478[v3] != NULL) {
                    mUnk_2478[v3]->func_v2(1);
                }
            }
            if (mUnk_248c == 0x77) {
                mUnk_10.func_020175b4(0, 6, 8, 0x9d, 8);
            }
            if (mUnk_248c == 0x78) {
                mUnk_10.func_020175b4(0, 8, 0, 0x98, 8);
                mUnk_10.func_020175b4(0, 7, mUnk_241c, 0x9c, 8);
                mUnk_10.func_020175b4(0, 9, mUnk_241c, 0x9c, 8);
            }
            mUnk_248c++;
            break;
        case 5:
            if (mUnk_2428->func_ov026_020d1418() != 0) {
                func_0206250c(0x156);
                func_ov026_020ddc28(6);
            } else {
                mUnk_2428->func_ov026_020d133c();
            }
            break;
        case 6:
            mUnk_10.func_020175b4(0, 6, 8, 0x9d, 8);
            func_ov026_020ddc28(7);
            break;
        case 7:
            mUnk_10.func_020175b4(0, 8, 0, 0x98, 8);
            mUnk_10.func_020175b4(0, 7, data_ov026_020e69c4[mUnk_2420], 0x9c, 8);
            mUnk_10.func_020175b4(0, 9, data_ov026_020e69c4[mUnk_2420], 0x9c, 8);
            func_ov026_020ddc28(8);
            break;
        case 8:
            if (mUnk_248c >= 0xb4) {
                if (v1 != NULL && (v1)->func_020449d8() != 0) {
                    data_020b874c.mUnk_1194 = 3;
                } else if (v1->func_02043d20(v1->vfunc_74()) != 1) {
                    func_02043c74(1, 0);
                    data_020b874c.mUnk_0e = 0;
                } else {
                    data_020b874c.mUnk_64[0].mUnk_00 = 0;
                    func_v27(5);
                }
            } else {
                mUnk_248c++;
            }
            break;
    }
}

extern s32 data_ov026_020e69c4[];
s32 func_ov026_020ddc28(...);

struct Unkov026_020ddbb4C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void CMultiPlayQuestStartScene::func_v3() {
    CMultiPlayQuestStartScene *a0 = this;
    class CRenderer *v1;
    s32 v2;
    struct Unkov026_020ddbb4C **v3;

    a0->CMultiPlayMenuScene::func_v3();
    G3X_Reset();
    v1 = &data_020ab4a0;
    v1->func_0200ce88();
    v1->func_0200cf88();
    for (v2 = 0; v2 < 4; v2++) {
        v3 = (struct Unkov026_020ddbb4C **) a0->mUnk_2478[v2];
        if (v3) {
            (*v3)->mUnk_0c(v3);
        }
    }
    v1->func_0200cef8();
    reg_G3_SWAP_BUFFERS = 1;
}

void CMultiPlayQuestStartScene::func_ov026_020ddc28(s32 a1) {
    mUnk_23c8 = a1;
    mUnk_248c = 0;
}

void CMultiPlayQuestStartScene::func_ov026_020ddc3c(char *a1, s32 a2, s32 a3, s32 a4) {
    const char *v1;
    const char *v2;
    char *v3;

    v2 = mUnk_2398->func_0200918c(0x1000112, 8);
    v3 = "            ";
    if (a3 == 0) {
        v1 = mUnk_2398->func_0200918c(0x1000112, a2 + 5);
        mUnk_10.func_02016fb8(0, 7, 0);
        mUnk_10.func_02016d6c(0, 9, 0);
    } else {
        s32 v4;

        v1 = mUnk_2398->func_0200918c(0x1000112, a2 + 2);
        mUnk_10.func_02016fb8(0, 7, 1);
        mUnk_10.func_02016d6c(0, 9, 1);
        v4 = data_020bd37c.func_0205f25c(a3)->mUnk_3c << 2;
        mUnk_10.func_02019218(0, mUnk_2488, v4 + 0xe7a, v4 + 0xe79, v4 + 0xe7b, v4 + 0xe7c, 1);
    }
    switch (data_020bd32c.func_0205eb40()) {
        case 0:
            break;
        case 1:
        case 3:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%s%d%s%s%s", v2, " ", a4, " ", v1, "!");
            } else {
                char b1[128];

                if (a2 != 0) {
                    OS_SPrintf(b1, "%s%s%d%s%s%s%s", v2, " ", a4, " ", v1, v3, "!");
                } else {
                    OS_SPrintf(b1, "%s%s%d%s%s", v2, " ", a4, v3, "!");
                }
                mUnk_241c =
                    NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) b1, 0) / 2 + 0x60;
                mUnk_10.func_020175b4(0, 7, mUnk_241c, 0xc4, 1);
                mUnk_10.func_020175b4(0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, "%s", b1);
            }
            break;
        case 2:
        case 4:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%s%d%s%s%s", v2, " ", a4, " ", v1, "!");
            } else {
                char b1[128];

                if (a2 != 0) {
                    char b2[128];
                    s32 v4;

                    OS_SPrintf(b1, "%s%s%d%s%s%s", v2, " ", a4, v3, v1, "!");
                    v4 = NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) b1, 0);
                    OS_SPrintf(b2, "%s", v1);
                    mUnk_241c = v4 / 2 + 0x60 -
                                NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) b2, 0);
                } else {
                    OS_SPrintf(b1, "%s%s%d%s%s", v2, " ", a4, v3, "!");
                    mUnk_241c =
                        NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) b1, 0) / 2 +
                        0x60;
                }
                mUnk_10.func_020175b4(0, 7, mUnk_241c, 0xc4, 1);
                mUnk_10.func_020175b4(0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, "%s", b1);
            }
            break;
        case 5:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%d%s%s%s", v2, a4, " ", v1, "!");
            } else {
                char b1[128];

                if (a2 != 0) {
                    char b2[128];
                    s32 v4;

                    OS_SPrintf(b1, "%s%s%d%s%s%s", v2, " ", a4, v3, v1, "!");
                    v4 = NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) b1, 0);
                    OS_SPrintf(b2, "%s", v1);
                    mUnk_241c = v4 / 2 + 0x60 -
                                NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) b2, 0);
                } else {
                    OS_SPrintf(b1, "%s%s%d%s%s", v2, " ", a4, v3, "!");
                    mUnk_241c =
                        NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) b1, 0) / 2 +
                        0x60;
                }
                mUnk_10.func_020175b4(0, 7, mUnk_241c, 0xc4, 1);
                mUnk_10.func_020175b4(0, 9, mUnk_241c, 0xc4, 1);
                OS_SPrintf(a1, "%s", b1);
            }
            break;
    }
}
