#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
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
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_02046f1c.h"
#include "main/code_0206149c.h"
#include "ov002/code_02108724.h"
#include "ov015/code_020d0c0c.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"

CMultiPlayScrollMenuScene::CMultiPlayScrollMenuScene(s32 a1) : CMultiPlayMenuScene(1) {
    mUnk_23c4 = a1;
}

CMultiPlayScrollMenuScene::~CMultiPlayScrollMenuScene() {}

void CMultiPlayScrollMenuScene::func_v20() {
    if (mUnk_23c4 == 1) {
        func_020094f8(1, 0);
        func_020094f8(2, 1);
        func_020094f8(0, 2);
        func_020094f8(3, 3);
    } else {
        func_020094f8(1, 1);
        func_020094f8(0, 2);
        func_020094f8(2, 2);
        func_020094f8(3, 3);
    }
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
}

void CMultiPlayScrollMenuScene::func_v27(s32 a1) {
    ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02017c64(0);
    CMultiPlayMenuScene::func_v27(a1);
}

void func_ov026_020d0204(s32 a0) {
    struct Unk02017ca0 *v1;

    v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) (a0 + 0x10));
    if (!v1) {
        return;
    }
    do {
        v1->mUnk_00 = -1;
        v1->mUnk_04 = -1;
        v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) (a0 + 0x10));
    } while (v1);
}

s32 func_ov026_020d023c(s32 a0) {
    return ((UnkStruct_02016094 *) (a0 + 0x10))->func_02017a6c(0);
}

void CMultiPlayScrollMenuScene::func_v25() {
    ((UnkStruct_02016094 *) ((s32) this + 0x10))->func_02017c64(1);
}

CMultiPlayTransmissionMenuScene::CMultiPlayTransmissionMenuScene(s32 a1) : CMultiPlayMenuScene(1) {
    mUnk_23c4 = a1;
}

CMultiPlayTransmissionMenuScene::~CMultiPlayTransmissionMenuScene() {}

s32 CMultiPlayTransmissionMenuScene::func_v2() {
    s32 v1;
    UnkStruct_020422a4 *v2;

    v1 = CMultiPlayMenuScene::func_v2();
    v2 = data_020b99f8;
    if (v2 != 0 && ((UnkStruct_020422a4 *) v2)->func_020449d8() != 0) {
        data_020b974c.mUnk_194 = mUnk_23c4;
    }
    return v1;
}

extern u8 data_ov026_020e62b0[];
