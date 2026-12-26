#include "unk_plain_types.h"
#include "ov026/code_020d787c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_020620e8.h"
#include "ov002/code_02108724.h"
#include "ov026/code_020d56ac.h"
#include "ov026/code_020d98fc.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "unk_virtuals.h"
#include "code_02079d64.h"
#include "ov026/code_020d6390.h"
#include "main/code_02006ae4.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205c000.h"
#include "main/code_0205b768.h"
#include "main/code_0200148c.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0205d0e8.h"
#include "ov026/code_020e606c.h"
#include "ov026/code_020da52c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201d73c.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "main/code_02022000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02045bb4.h"
#include "ov002/code_020d2f50.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_0201ab68.h"
#include "main/code_020218b4.h"

extern s32 data_ov026_020e6d60;

extern s32 data_ov026_020e6d60;

inline CCsv2BinData::~CCsv2BinData() {}

// non-matching: size, frame

CMultiPlayDeokisisCheckScene::CMultiPlayDeokisisCheckScene() : CMultiPlayMenuScene(0), mUnk_23c4(0xc) {}

CMultiPlayDeokisisCheckScene::~CMultiPlayDeokisisCheckScene() {}

void CMultiPlayDeokisisCheckScene::func_v21() {
    GX_SetVisiblePlane(0x12);
    GXS_SetVisiblePlane(0x1);
}

s32 func_ov026_020daad0(...);

void CMultiPlayDeokisisCheckScene::func_v22() {
    CMultiPlayDeokisisCheckScene *a0 = this;
    u16 sp0;

    sp0 = 0;
    MIi_CpuCopy16(&sp0, (void *) 0x5000000, 2);
    MIi_CpuCopy16(&sp0, (void *) 0x5000400, 2);
    data_020b4da4.Init(1, 0, 1);
    a0->mUnk_2398->func_0200910c(0x10000e8);
    a0->mUnk_2398->func_0200910c(0x100010e);
    data_020b617c.func_02021c8c();
    func_0200a894(&a0->mUnk_23c8);
    a0->mUnk_23c8.mUnk_00 = 4;
    a0->mUnk_23c8.func_0200a8b8(&a0->mUnk_23c8.mUnk_04, 0xb72, 0);
    a0->mUnk_23c8.func_0200a8b8(&a0->mUnk_23c8.mUnk_20, 0xb71, 0);
    a0->mUnk_23c8.func_0200a8b8(&a0->mUnk_23c8.mUnk_3c, 0xb73, 0);
    DC_StoreAll();
    a0->mUnk_23c8.func_0200a910(0, 0, 0);
    a0->mUnk_23c8.func_0200a988(0, 0, 0);
    a0->mUnk_23c8.func_0200aa00(0, 0, 0);
    a0->mUnk_23c8.func_0200a8e0();
    a0->mUnk_23c8.func_0200a8f0();
    a0->mUnk_23c8.func_0200a900();
    data_020bd52c.func_02062904();
    func_020629b8((&data_020bd52c));
    data_020b874c.mUnk_126a = 0;
    a0->func_ov026_020daad0(0);
}

void CMultiPlayDeokisisCheckScene::ReleaseResource() {
    mUnk_10.func_02017d5c();
    func_0201da34((s32) &data_020b4da4);
    mUnk_2398->func_02009094();
    func_v23();
}

void CMultiPlayDeokisisCheckScene::func_v23() {
    data_020bd52c.func_0206297c();
}

void CMultiPlayDeokisisCheckScene::func_v24() {
    s32 v1;
    void *v2;
    u8 *v3 = (u8 *) &data_020b4da4;

    ((UnkStruct_0201c520 *) v3)->func_0201d5b4();
    switch (mUnk_23c4) {
        case 0:
            v1 = data_020bd52c.func_02062b88(6);
            if (v1 == 0) {
                return;
            }
            if (v1 == 1) {
                func_ov026_020daad0(1);
            } else if (v1 == -2) {
                func_ov026_020daad0(2);
            } else if (v1 == -3) {
                func_ov026_020daad0(1);
            } else {
                func_ov026_020daad0(9);
            }
            break;
        case 1:
            switch (data_020bd52c.func_02062d28(&v2)) {
                case 0:
                    data_020b874c.mUnk_126a = 1;
                    MI_CpuCopy8(v2, data_020b874c.mUnk_1254, 0x16);
                    func_ov026_020daad0(9);
                    break;
                case 1:
                    func_ov026_020daad0(2);
                    break;
                case 2:
                case 3:
                case 4:
                default:
                    func_ov026_020daad0(3);
                    break;
            }
            break;
        case 2:
            data_020b61b0.func_020224f0(0, 0x1e, 1);
            data_020b61b0.func_020224f0(1, 0x1e, 1);
            ((UnkStruct_0201c520 *) v3)->func_0201cccc(0x10000e8, 0xd, 0, 1, 1, 1, 1, 0);
            func_ov026_020daad0(10);
            break;
        case 3:
            data_020b61b0.func_020224f0(0, 0x1e, 1);
            data_020b61b0.func_020224f0(1, 0x1e, 1);
            ((UnkStruct_0201c520 *) v3)->func_0201cccc(0x100010e, 0x3b, 0, 1, 1, 1, 1, 0);
            func_ov026_020daad0(4);
            break;
        case 4:
            if (((UnkStruct_0201c520 *) v3)->func_0201ceac() != 0) {
                return;
            }
            func_ov026_020daad0(5);
            break;
        case 5:
            if (data_020bd52c.func_02062b04(6) == 0) {
                return;
            }
            func_ov026_020daad0(6);
            break;
        case 6:
            ((UnkStruct_0201c520 *) v3)->func_0201cccc(0x100010e, 0x3c, 0, 1, 1, 1, 1, 0);
            func_ov026_020daad0(7);
            break;
        case 7:
            if (((UnkStruct_0201c520 *) v3)->func_0201ceac() != 0) {
                return;
            }
            func_ov026_020daad0(8);
            break;
        case 8:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            func_ov026_020daad0(9);
            break;
        case 9:
            if (data_020b61b0.func_02022664(0) != 0) {
                return;
            }
            func_v27(0x22);
            func_ov026_020daad0(10);
            break;
        case 10:
            break;
    }
}

void CMultiPlayDeokisisCheckScene::func_v3() {
    CMultiPlayMenuScene::func_v3();
    data_020b4da4.func_0201dd18();
}

void CMultiPlayDeokisisCheckScene::func_v7(s32 a1) {
    (this)->CMultiPlayMenuScene::func_v7(a1);
    data_020b4da4.func_0201d6b4();
}

void CMultiPlayDeokisisCheckScene::func_ov026_020daad0(s32 a1) {
    mUnk_23c4 = a1;
}
