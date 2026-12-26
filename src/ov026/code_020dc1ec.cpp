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
