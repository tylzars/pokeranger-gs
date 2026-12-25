#include "ov016/code_020d19b0_ov016.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02056bc8.h"
#include "main/code_0205f6dc.h"
#include "main/code_02060010.h"
#include "ov002/code_020d2f50.h"
#include "registers.h"
#include "main/code_02016d6c.h"
#include "main/code_0205ea50.h"
#include "main/code_0205dd9c.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "main/code_0201c47c.h"
#include "main/code_0205f88c.h"
#include "main/code_0205c000.h"
#include "ov016/code_020d00c0_ov016.h"
#include "main/code_02062d28.h"

class UnkStruct_020b61b0;

struct Unk02022610;
struct Unk020228ec;
struct Unk020b6208;
void func_020225a0(UnkStruct_020b61b0 *a0, s32 a1);
s32 func_02022664(Unk02022610 *a0, s32 a1);
struct Unk020b6208 *func_020227d8(void);
s32 func_02022800(u16 *a0);
s32 func_020228ec(Unk020228ec *a0, s32 a1);

u8 data_ov016_020d2110[16] = "LoadResource";
u8 data_ov016_020d217c[36] = {0x46, 0x69, 0x65, 0x6c, 0x64, 0x4d, 0x65, 0x6e, 0x75, 0x53, 0x75, 0x73,
                              0x70, 0x65, 0x6e, 0x64, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70,
                              0x70, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void CFieldMenuScene::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void CFieldMenuScene::func_v5() {
    func_0201831c((s32) &mUnk_14);
}

void CFieldMenuScene::func_v7(s32 a1) {
    func_02018320((Unk02018320_2 *) &mUnk_14);
}

struct Unkov016_020d19e0Y {
    s32 mUnk_00[9][2];
};

struct Unkov016_020d19e0X {
    s32 mUnk_00[9];
};

void func_ov016_020d19e0(CFieldMenuScene *a0) {
    struct Unkov016_020d19e0Y sp28 = {7, 15, 127, 31, 7, 63, 127, 63, 7, 95, 127, 95, 7, 127, 127, 127, 78, 164};
    struct Unkov016_020d19e0X sp4 = {0, 1, 1, 1, 1, 1, 1, 1, 2};

    func_0201734c((Unk02016c84Y *) &a0->mUnk_14, 0, 0xa, sp28.mUnk_00[a0->mUnk_2508][0],
                  sp28.mUnk_00[a0->mUnk_2508][1]);
    func_02016c84((Unk02016c84Y *) &a0->mUnk_14, 0, 0xa, sp4.mUnk_00[a0->mUnk_2508]);
}

CFieldMenuSuspendScene::CFieldMenuSuspendScene() {
    func_0205f6d4((Unk0205f6d4 *) &mUnk_2398, &mUnk_10);
}

CFieldMenuSuspendScene::~CFieldMenuSuspendScene() {}

void CFieldMenuSuspendScene::func_v9() {
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(0xf);
    data_020aa7a0.func_02009de4(0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    func_0205f6dc((s32) &mUnk_2398);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1200;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020aa7a0.func_02009db0();
    func_020094f8(1, 1);
}

struct Unk020aa2d4_17 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ class CBinaryFileLoadManage mUnk_26c;
};

extern u8 data_ov016_020d2110[];
extern u8 data_ov016_020d217c[];

void CFieldMenuSuspendScene::func_v10() {
    s32 v1;

    v1 = (*(Unk020aa2d4_17 **) &data_020aa2d4)->mUnk_08;
    mUnk_24e0 = 0;
    ((CBinaryFileLoadManage *) (*(Unk020aa2d4_17 **) &data_020aa2d4))
        ->func_02002960(0, data_ov016_020d217c, 0x79, data_ov016_020d2110);
    func_0201c65c(((u8 *) &data_020b4da4), 1, 0, 1);
    data_020aa770.func_0200910c(0x100010e);
    data_020aa770.func_0200910c(0x10000eb);
    data_020b617c.func_02021c8c();
    data_020aa7a0.func_02009db0();
    func_0201620c((Unk020161dc_5 *) &mUnk_10, 1, 0);
    ((Unk0205f6d4 *) &mUnk_2398)->func_0205f88c();
    data_020bd32c.func_0205e43c(0, 0);
    func_020228ec((Unk020228ec *) (Unk020b6208 *) func_020227d8(), 0x41);
    ((CBinaryFileLoadManage *) ((*(Unk020aa2d4_17 **) &data_020aa2d4)))
        ->func_02002960(v1, data_ov016_020d217c, 0x9b, data_ov016_020d2110);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 0x1e, 1);
    data_020b61b0.func_020224f0(1, 0x1e, 1);
}

void CFieldMenuSuspendScene::func_v12() {
    func_0201da34((s32) &data_020b4da4);
    func_02009094(&data_020aa770);
    func_02017d5c(&mUnk_10);
    func_02060010((u8 *) &mUnk_2398);
}

s32 CFieldMenuSuspendScene::func_v2() {
    s32 v1;

    func_02017f4c((Unk02017f7cY *) &mUnk_10, 0x1000);
    func_0206003c((s32) &mUnk_2398);
    data_020b4da4.func_0201d5b4();
    v1 = mUnk_24e0;
    if (v1 == 0) {
        if (data_020b61b0.func_02022664(0) == 0) {
            mUnk_24e0 = 1;
            return -2;
        }
    } else {
        if (v1 == 1) {
            if (func_02022800((u16 *) (Unk020b6208 *) func_020227d8()) != 0) {
                return -2;
            }
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_24e0 = 2;
            return -2;
        }
        if (v1 == 2 && data_020b61b0.func_02022664(0) == 0) {
            data_020bd32c.func_0205c4b0(0, 8);
            return 0x14;
        }
    }
    return -2;
}

void CFieldMenuSuspendScene::func_v3() {
    func_020182e8((u8 *) &mUnk_10);
    func_0201dd18((Unk0201dd18 *) &data_020b4da4);
}

void CFieldMenuSuspendScene::func_v4() {}

void CFieldMenuSuspendScene::func_v5() {
    func_0201831c((s32) &mUnk_10);
}

void CFieldMenuSuspendScene::func_v7(s32 a1) {
    func_02018320((Unk02018320_2 *) &mUnk_10);
    data_020b4da4.func_0201d6b4();
}
