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

#include "main/code_0205c3a4.h"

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

CCaptureToFieldSceneP::~CCaptureToFieldSceneP() {}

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
    ((CBinaryFileLoadManage *) ((*(s32 *) ((u8 *) &data_020aa2d4))))
        ->func_02002960(0, "MultiPlayMenu.cpp", 0x2f, __FUNCTION__);
    ((UnkStruct_02016094 *) (((s32) this + 0x10)))->func_0201620c(1, 0);
    mUnk_239c->func_0202210c();
    func_v22();
    mUnk_23a8 = 1;
}

void CMultiPlayMenuScene::ReleaseResource() {
    ((UnkStruct_02016094 *) &mUnk_10)->func_02017d5c();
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
