#include "ov002/code_020d1b80_ov002.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "gx_inlines.h"

s32 func_ov002_020d1b80(s32 a0) {
    if (a0 != 0) {
        ((s32(*)(...)) a0)();
    }
    return ~a0;
}

CFieldScene::CFieldScene() : mUnk_18(0) {}

CFieldScene::~CFieldScene() {}

void CFieldScene::InitGraphics() {
    func_0206512c();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(0xf);
    data_020aa7a0.func_02009de4(0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    func_02073f6c(0x100);
    GX_SetVisiblePlane(0x3);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020aa7a0.func_02009db0();
    func_020094f8(0, 3);
    func_020094f8(1, 2);
    func_020094f8(3, 0);
}
