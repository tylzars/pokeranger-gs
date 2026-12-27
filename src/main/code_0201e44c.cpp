#include "unk_plain_types.h"
#include "main/code_0201e2f0.h"
#include "main/code_0201c47c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_0201d73c.h"
#include "main/code_0201ef60.h"
#include "main/code_0201f1a8.h"
#include "main/code_0201f814.h"
#include "main/code_0201ab68.h"
#include "main/code_02022000.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200910c.h"
#include "main/code_02062d28.h"

UnkStruct_0201e44c::UnkStruct_0201e44c() {}

UnkStruct_0201e44c::~UnkStruct_0201e44c() {}

void func_0201e4ec(void *a0) {}

void UnkStruct_0201e44c::func_0201e4f0() {
    s32 v3;
    struct CG2DCell *v2;
    s32 v1;

    v1 = mUnk_00 - 0x16;
    switch (v1) {
        case 0:
        case 1:
            func_0201f1a8();
            break;
        case 2:
            func_0201f814();
            break;
        case 3:
            func_0201f838();
            break;
        default:
            func_0201ef60();
            break;
    }
    if (mUnk_af0 == 0) {
        return;
    }
    v2 = &mUnk_1f0[0];
    v3 = 0;
    do {
        v2->AdvanceAnimation();
        v3++;
        v2++;
    } while (v3 < 0x10);
}

void UnkStruct_0201e44c::func_0201e56c() {
    OamBuffer *gp;
    s32 v3;

    if (mUnk_af0 == 0) {
        return;
    }
    struct Unk020031ac *v1 = mUnk_a70;
    CG2DCell *v2 = &mUnk_1f0[0];
    v3 = 0;
    gp = gScreenOamBuffers;
    for (; v3 < 0x10; v3++) {
        v2->DrawToOamBuffer(reg_GX_DISPCNT & 0x300010, gp, v1);
        v1++;
        v2++;
    }
}

void UnkStruct_0201e44c::func_0201e5cc(s32 a1) {
    s32 v1;

    mUnk_00 = a1;
    mUnk_04 = 1;
    v1 = mUnk_00 - 0x16;
    switch (v1) {
        case 0:
        case 1:
            func_0201e788();
            break;
        case 2:
            func_0201e964();
            break;
        case 3:
            func_0201e9a8();
            break;
        default:
            func_0201e65c();
            break;
    }
}

void UnkStruct_0201e44c::func_0201e620() {
    s32 v2;
    struct ObjFiles *v1;

    v1 = &mUnk_10[0];
    v2 = 0;
    do {
        v1->UnloadCellFile();
        v1->UnloadAnimFile();
        v2++;
        v1++;
    } while (v2 < 4);
    mUnk_04 = 0;
}

void UnkStruct_0201e44c::func_0201e65c() {
    s32 v1;

    mUnk_08 = 1;
    mUnk_0c = 0;
    v1 = gBinaryFileLoadManage->mIsAsync;
    LoadBinaryFile(&mUnk_10[0], 0x1000171);
    LoadBinaryFile(&mUnk_10[0].mPaletteFile, 0x1000172);
    LoadBinaryFile(&mUnk_10[0].mCellFile, 0x1000173);
    LoadBinaryFile(&mUnk_10[0].mAnimFile, 0x1000174);
    LoadBinaryFile(&mUnk_10[1], (mUnk_00 << 2) + 0x1000181);
    LoadBinaryFile(&mUnk_10[1].mPaletteFile, (mUnk_00 << 2) + 0x1000182);
    LoadBinaryFile(&mUnk_10[1].mCellFile, (mUnk_00 << 2) + 0x1000183);
    LoadBinaryFile(&mUnk_10[1].mAnimFile, (mUnk_00 << 2) + 0x1000184);
    LoadBinaryFile(&mUnk_10[2], 0x24d2);
    LoadBinaryFile(&mUnk_10[2].mPaletteFile, 0x24d3);
    LoadBinaryFile(&mUnk_10[2].mCellFile, 0x24d4);
    LoadBinaryFile(&mUnk_10[2].mAnimFile, 0x24d5);
    if (v1 != 0) {
        mUnk_af0 = 0;
        return;
    }
    func_0201ea34();
    mUnk_af0 = 1;
}

void UnkStruct_0201e44c::func_0201e788() {
    s32 v1;

    mUnk_08 = 0xa;
    mUnk_0c = 0;
    v1 = gBinaryFileLoadManage->mIsAsync;
    if (mUnk_00 == 0x16) {
        LoadBinaryFile(&mUnk_10[0], 0x1000175);
        LoadBinaryFile(&mUnk_10[0].mPaletteFile, 0x1000176);
        LoadBinaryFile(&mUnk_10[0].mCellFile, 0x1000177);
        LoadBinaryFile(&mUnk_10[0].mAnimFile, 0x1000178);
        LoadBinaryFile(&mUnk_10[1], 0x24d6);
        LoadBinaryFile(&mUnk_10[1].mPaletteFile, 0x24d7);
        LoadBinaryFile(&mUnk_10[1].mCellFile, 0x24d8);
        LoadBinaryFile(&mUnk_10[1].mAnimFile, 0x24d9);
        LoadBinaryFile(&mUnk_10[2], 0x24da);
        LoadBinaryFile(&mUnk_10[2].mPaletteFile, 0x24db);
        LoadBinaryFile(&mUnk_10[2].mCellFile, 0x24dc);
        LoadBinaryFile(&mUnk_10[2].mAnimFile, 0x24dd);
    } else {
        LoadBinaryFile(&mUnk_10[0], 0x1000179);
        LoadBinaryFile(&mUnk_10[0].mPaletteFile, 0x100017a);
        LoadBinaryFile(&mUnk_10[0].mCellFile, 0x100017b);
        LoadBinaryFile(&mUnk_10[0].mAnimFile, 0x100017c);
        LoadBinaryFile(&mUnk_10[1], 0x24de);
        LoadBinaryFile(&mUnk_10[1].mPaletteFile, 0x24df);
        LoadBinaryFile(&mUnk_10[1].mCellFile, 0x24e0);
        LoadBinaryFile(&mUnk_10[1].mAnimFile, 0x24e1);
        LoadBinaryFile(&mUnk_10[2], 0x24e2);
        LoadBinaryFile(&mUnk_10[2].mPaletteFile, 0x24e3);
        LoadBinaryFile(&mUnk_10[2].mCellFile, 0x24e4);
        LoadBinaryFile(&mUnk_10[2].mAnimFile, 0x24e5);
    }
    if (v1 != 0) {
        mUnk_af0 = 0;
        return;
    }
    func_0201eb90();
    mUnk_af0 = 1;
}

s32 UnkStruct_0201e44c::func_0201e964() {
    mUnk_08 = 1;
    mUnk_0c = 0;
    if (gBinaryFileLoadManage->mIsAsync != 0) {
        mUnk_af0 = 0;
        return (s32) this;
    }
    func_0201ee9c();
    mUnk_af0 = 1;
    return 1;
}

void UnkStruct_0201e44c::func_0201e9a8() {
    s32 v1;

    mUnk_08 = 1;
    mUnk_0c = 0;
    v1 = gBinaryFileLoadManage->mIsAsync;
    LoadBinaryFile(&mUnk_10[0], 0x100017d);
    LoadBinaryFile(&mUnk_10[0].mPaletteFile, 0x100017e);
    LoadBinaryFile(&mUnk_10[0].mCellFile, 0x100017f);
    LoadBinaryFile(&mUnk_10[0].mAnimFile, 0x1000180);
    if (v1 != 0) {
        mUnk_af0 = 0;
        return;
    }
    func_0201eea0();
    mUnk_af0 = 1;
}

void UnkStruct_0201e44c::func_0201ea34() {
    s32 v9;
    struct ObjFiles *v8;
    struct UnkStruct_0201e44c *v7;
    s32 v1;
    s32 v2;
    s32 v3;
    struct ObjFiles *v4;
    s32 v6;
    s32 v10;
    struct CG2DCell *v11;

    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    v4 = &mUnk_10[0];
    for (v3 = 0; v3 < 3; v3++) {
        v1 += v4->UploadChars(0, 0, v1, 0);
        v2 += v4->UploadPalette(0, 0, v2, 0x60);
        v4++;
    }
    struct ObjFiles *v5 = &mUnk_10[0];
    v6 = 0;
    do {
        v5->UnloadCharFile();
        v5->UnloadPaletteFile();
        v6++;
        v5++;
    } while (v6 < 3);
    for (v9 = 0; v9 < 3; v9++) {
        mUnk_1f0[v9].mFiles = &mUnk_10[v9];
    }
    mUnk_1f0[3].mFiles = &mUnk_10[2];
    mUnk_a70[0].mUnk_00 = 0x108000;
    mUnk_a70[0].mUnk_04 = 0x8000;
    mUnk_a70[1].mUnk_00 = -0x100000;
    mUnk_a70[1].mUnk_04 = 0xa8000;
    v10 = 0;
    mUnk_a70[2].mUnk_00 = v10;
    mUnk_a70[2].mUnk_04 = v10 - 0x20000;
    mUnk_a70[3].mUnk_00 = v10;
    mUnk_a70[3].mUnk_04 = 0xc0000;
    v11 = &mUnk_1f0[0];
    do {
        v11->SetAnimation(0, 0x1000, 0);
        v10++;
        v11++;
    } while (v10 < 4);
    data_020b617c.func_02021968(0x53);
    data_020b617c.func_02021b1c(0x52, 0);
    mUnk_04 = 2;
}

void UnkStruct_0201e44c::func_0201eb90() {
    s32 v1;
    s32 v2;
    s32 v3;
    ObjFiles *v4;
    s32 v5;
    ObjFiles *v6;
    ObjFiles *v7;
    struct ObjFiles *v8;
    struct ObjFiles *v9;

    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    v4 = &mUnk_10[0];
    for (v3 = 0; v3 < 3; v3++) {
        v1 += v4->UploadChars(0, 0, v1, 0);
        v2 += v4->UploadPalette(0, 0, v2, 0x60);
        v4++;
    }
    v5 = 0;
    v6 = &mUnk_10[0];
    do {
        v6->UnloadCharFile();
        v6->UnloadPaletteFile();
        v5++;
        v6++;
    } while (v5 < 3);
    v7 = &mUnk_10[0];
    mUnk_1f0[0].mFiles = v7;
    mUnk_1f0[1].mFiles = v7;
    v8 = &mUnk_10[1];
    mUnk_1f0[2].mFiles = v8;
    mUnk_1f0[3].mFiles = v8;
    v9 = &mUnk_10[2];
    mUnk_1f0[4].mFiles = v9;
    mUnk_1f0[5].mFiles = v9;
    mUnk_1f0[6].mFiles = v9;
    mUnk_1f0[7].mFiles = v9;
    mUnk_1f0[8].mFiles = v9;
    mUnk_1f0[9].mFiles = v9;
    mUnk_1f0[10].mFiles = v9;
    mUnk_1f0[11].mFiles = v9;
    mUnk_a70[0].mUnk_00 = 0x81000;
    mUnk_a70[0].mUnk_04 = 0x2c000;
    mUnk_a70[1].mUnk_00 = 0x181000;
    mUnk_a70[1].mUnk_04 = 0x2c000;
    mUnk_a70[2].mUnk_00 = 0x120000;
    mUnk_a70[2].mUnk_04 = 0x10000;
    mUnk_a70[3].mUnk_00 = -0x100000;
    mUnk_a70[3].mUnk_04 = 0x3f000;
    mUnk_a70[4].mUnk_00 = 0x6c000;
    mUnk_a70[4].mUnk_04 = 0x18000;
    mUnk_a70[5].mUnk_00 = 0x7c000;
    mUnk_a70[5].mUnk_04 = 0x18000;
    mUnk_a70[6].mUnk_00 = 0x70000;
    mUnk_a70[6].mUnk_04 = 0x18000;
    mUnk_a70[7].mUnk_00 = 0x70000;
    mUnk_a70[7].mUnk_04 = 0x18000;
    mUnk_a70[8].mUnk_00 = 0x70000;
    mUnk_a70[8].mUnk_04 = 0x18000;
    mUnk_a70[9].mUnk_00 = 0x70000;
    mUnk_a70[9].mUnk_04 = 0x18000;
    mUnk_a70[10].mUnk_00 = 0x70000;
    mUnk_a70[10].mUnk_04 = 0x18000;
    mUnk_a70[11].mUnk_00 = 0x70000;
    mUnk_a70[11].mUnk_04 = 0x18000;
    mUnk_1f0[0].SetAnimation(1, 0x1000, 0);
    mUnk_1f0[1].SetAnimation(0, 0x1000, 0);
    mUnk_1f0[2].SetAnimation(0, 0x1000, 0);
    mUnk_1f0[3].SetAnimation(1, 0x1000, 0);
    mUnk_1f0[4].SetAnimation(0, 0x1000, 0);
    mUnk_1f0[5].SetAnimation(1, 0x1000, 0);
    mUnk_1f0[6].SetAnimation(2, 0x1000, 0);
    mUnk_1f0[7].SetAnimation(2, 0x1000, 0);
    mUnk_1f0[8].SetAnimation(2, 0x1000, 0);
    mUnk_1f0[9].SetAnimation(2, 0x1000, 0);
    mUnk_1f0[10].SetAnimation(2, 0x1000, 0);
    mUnk_1f0[11].SetAnimation(2, 0x1000, 0);
    mUnk_1f0[0].mScaleX = 0x1000;
    mUnk_1f0[0].mScaleY = 0x1000;
    mUnk_1f0[1].mScaleX = 0x1400;
    mUnk_1f0[1].mScaleY = 0x1400;
    mUnk_1f0[0].ClearCell();
    mUnk_1f0[2].ClearCell();
    mUnk_1f0[3].ClearCell();
    mUnk_1f0[4].ClearCell();
    mUnk_1f0[5].ClearCell();
    mUnk_1f0[6].ClearCell();
    mUnk_1f0[7].ClearCell();
    mUnk_1f0[8].ClearCell();
    mUnk_1f0[9].ClearCell();
    mUnk_1f0[10].ClearCell();
    mUnk_1f0[11].ClearCell();
    data_020b617c.func_02021968(0x54);
    data_020b617c.func_02021b1c(0x53, 0);
    mUnk_04 = 2;
}

void func_0201ee9c(void) {}

void UnkStruct_0201e44c::func_0201eea0() {
    struct ObjFiles *v1;

    DC_StoreAll();
    mUnk_10[0].UploadChars(0, 0, 0, 0);
    mUnk_10[0].UploadPalette(0, 0, 0, 0x40);
    mUnk_10[0].UnloadCharFile();
    mUnk_10[0].UnloadPaletteFile();
    v1 = &mUnk_10[0];
    mUnk_1f0[0].mFiles = v1;
    mUnk_1f0[1].mFiles = v1;
    mUnk_a70[0].mUnk_00 = 0x80000;
    mUnk_a70[0].mUnk_04 = -0x40000;
    mUnk_a70[1].mUnk_00 = 0x80000;
    mUnk_a70[1].mUnk_04 = -0x40000;
    mUnk_1f0[0].SetAnimation(1, 0x1000, 0);
    mUnk_1f0[1].SetAnimation(0, 0x1000, 0);
    data_020b617c.func_02021968(0x6b);
    mUnk_04 = 2;
}
