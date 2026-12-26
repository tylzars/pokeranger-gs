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

CSignRegisterScene::CSignRegisterScene() {}

CSignRegisterScene::~CSignRegisterScene() {}

void CSignRegisterScene::LoadResource() {
    data_020aa2d4->func_02002960(0, "SignRegisterScene.cpp", 0x2f, __FUNCTION__);
    mUnk_14 = (CSignMemoContext *) &data_ov030_020d5e30;
    mUnk_10 = (CSignMemoState *) ((CSignMemoContext *) &data_ov030_020d5e30)->func_v0(4);
    mUnk_14->mUnk_50 = 4;
    func_v15();
}

void CSignRegisterScene::func_v15() {
    data_020b617c.func_02021c8c();
    data_020b617c.func_02021d6c(0x1fc);
    data_020b617c.func_02021d6c(0x1fb);
    data_020b617c.func_02021968(0x2f);
    data_020b617c.func_02021b1c(0x2e, 0);
    func_ov030_020d05e0((struct Unkov030_020d05e0Z *) mUnk_14);
    mUnk_14->mUnk_64 = (s32) mUnk_04;
    mUnk_10->func_v0((struct Unkov030_020d05e0 *) mUnk_14);
    mUnk_14->mUnk_54 = 0;
}
