#include "ov030/code_020d5294_ov030.h"
#include "code_02069274.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201ab68.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d0b7c_ov030.h"

void CSignMemoWindow::func_ov030_020d5294(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    Unk0205f25c *v2;
    s32 v3;

    v1 = data_ov030_020d5ed0.func_ov030_020d0968(a3);
    if (v1 == 0) {
        v1 = data_020bd32c.func_0205e3b0();
    }
    v2 = data_020bd37c.func_0205f25c(v1);
    mUnk_c3c = a3;
    v3 = (v2->mUnk_3c << 2) + 0xe79;
    LoadBinaryFile(&mUnk_cd4.mAnimFile, v3);
    LoadBinaryFile(&mUnk_cd4.mCellFile, v3 + 1);
    LoadBinaryFile(&mUnk_cd4, v3 + 2);
    LoadBinaryFile(&mUnk_cd4.mPaletteFile, v3 + 3);
    DC_StoreAll();
    mUnk_cd4.UploadChars(0, 0, a1, 0);
    mUnk_cd4.UnloadCharFile();
    CG2DCell::mPaletteNumber = mUnk_cc8 = a2;
    CG2DCell::mFiles = &mUnk_cd4;
    SetCell(0);
    CG2DCell::mPriority = 3;
}

void CSignMemoWindow::func_ov030_020d5384() {
    s32 v1;

    v1 = mUnk_cc8 << 5;
    NNS_GfdRegisterNewVramTransferTask(0xe, v1, mUnk_cd4.mPaletteFile.GetRawData(), 0x20);
}

CSignListScene::CSignListScene() {}

CSignListScene::~CSignListScene() {}

void CSignListScene::func_v15() {
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0x1fc);
    data_020b617c.func_02021d6c(0x1fb);
    mUnk_14->func_ov030_020d05e0();
    mUnk_14->mUnk_64 = mPrevSceneId;
    mUnk_10->func_v0(mUnk_14);
    mUnk_14->mUnk_54 = 0;
}
