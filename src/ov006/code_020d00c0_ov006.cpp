#include "ov006/code_020d00c0_ov006.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073708.h"
#include "code_02073478.h"
#include "code_02073ec4.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02009488.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "unk_virtuals.h"

CCommuErrorMessageScene::CCommuErrorMessageScene() {
    mUnk_10 = 0;
}

CCommuErrorMessageScene::~CCommuErrorMessageScene() {
    func_ov006_020d0448();
}

struct Unk02009064_62 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_62 *mUnk_28;
    /* 2c */ struct Unk02009064_62 *mUnk_2c;
};

struct Unkov006_020d0144Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

u8 data_ov006_020d0648[24] = "BinaryFileLoadManage.h";
#pragma explicit_zero_data on
u8 data_ov006_020d0660[32] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                              0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
#pragma explicit_zero_data reset

void CCommuErrorMessageScene::func_v9() {
    u8 sp20[32];
    struct Unkov006_020d0144Z sp4;

    func_02009aa0(((s32 *) &data_020aa7a0));
    GX_SetGraphicsMode(1, 0, 1);
    func_02009dd0(((s32 *) &data_020aa7a0), 3);
    func_02009de4(((s32 *) &data_020aa7a0), 0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    GX_SetBankForSubBG(4);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x400;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1200;
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    func_02009db0(((s32 *) &data_020aa7a0));
    func_020094f8(1, 1);
    func_02009e34((struct Unk02009e34 *) sp20);
    func_02009e64((struct Unk02009e34 *) sp20, 4);
    sp4.mUnk_00 = 0;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 0;
    sp4.mUnk_14 = 0;
    sp4.mUnk_18 = 0;
    sp4.mUnk_00 = 2;
    sp4.mUnk_04 = 2;
    sp4.mUnk_08 = 7;
    sp4.mUnk_0c = 0;
    sp4.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp20, (struct Unk02009e6c *) &sp4);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x100;
    func_02009e60(sp20);
}

struct Unkov006_020d02bcZ {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov006_020d02bcY {
    /* 00 */ struct Unkov006_020d02bcZ *mUnk_00;
    /* 04 */ s32 pad_04[3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x1c];
    /* 34 */ u8 mUnk_34[0x1c];
    /* 50 */ u8 mUnk_50[0x4];
};

struct Unkov006_020d02bcX {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_ov006_020d0648[];
extern u8 data_ov006_020d0660[];

void CCommuErrorMessageScene::func_v10() {
    s32 v2;

    ((UnkVirtuals *) (struct Unkov006_020d02bcY *) this)->func_v9();
    struct Unkov006_020d02bcX *v1 = (*(struct Unkov006_020d02bcX **) &data_020aa2d4);
    v2 = (s64) v1->mUnk_08;
    func_02002960(v1, 0, data_ov006_020d0648, 0x18a, data_ov006_020d0660);
    func_0200a894((struct Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14);
    ((struct Unkov006_020d02bcY *) this)->mUnk_14 = 4;
    ((Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14)
        ->func_0200a8b8((void *) ((struct Unkov006_020d02bcY *) this)->mUnk_18, 0xb72, 0);
    ((Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14)
        ->func_0200a8b8((void *) ((struct Unkov006_020d02bcY *) this)->mUnk_34, 0xb71, 0);
    ((Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14)
        ->func_0200a8b8((void *) ((struct Unkov006_020d02bcY *) this)->mUnk_50, 0xb73, 0);
    DC_StoreAll();
    ((Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14)->func_0200a910(0, 0, 0);
    ((Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14)->func_0200a988(0, 0, 0);
    ((Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14)->func_0200aa00(0, 0, 0);
    ((Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14)->func_0200a8e0();
    ((Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14)->func_0200a8f0();
    ((Unk0200a910 *) &((struct Unkov006_020d02bcY *) this)->mUnk_14)->func_0200a900();
    func_0201c65c(((u8 *) &data_020b4da4), 1, 0, 1);
    func_0200910c(&data_020aa770, 0x1000112);
    data_020b617c.func_02021c8c();
    func_02009db0((s32 *) ((u8 *) &data_020aa7a0));
    func_02002960(v1, v2, data_ov006_020d0648, 0x18a, data_ov006_020d0660);
    func_020225a0((struct Unk02022414 *) ((u8 *) &data_020b61b0), 0);
    func_020225a0((struct Unk02022414 *) ((u8 *) &data_020b61b0), 1);
    ((struct Unkov006_020d02bcY *) this)->mUnk_10 = 0;
}

void CCommuErrorMessageScene::func_ov006_020d0448() {
    func_v12();
}

void CCommuErrorMessageScene::func_v12() {
    func_0201da34((s32) &data_020b4da4);
    func_02009094(&data_020aa770);
}

struct Unkov006_020d047c {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk020b61b0_31 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

s32 CCommuErrorMessageScene::func_v2() {
    void *v1;
    struct Unk020b61b0_31 *v2;
    s32 v3;

    v1 = ((u8 *) &data_020b4da4);
    v2 = ((struct Unk020b61b0_31 *) &data_020b61b0);
    func_0201d5b4((u8 *) v1);
    v3 = mUnk_10;
    switch (v3) {
        case 0:
            func_020224f0(v2, 0, 0x1e, 1);
            func_020224f0(v2, 1, 0x1e, 1);
            func_0201cccc((void *) v1, (struct Unk02026704Y *) 0x1000112, 0x16, 0, 1, 1, 1, 1, 0);
            mUnk_10 = 1;
            break;
        case 1:
            if (func_0201ceac((struct Unk0201ceacY *) v1) == 0) {
                func_0201cec8((struct Unk02006d08 *) v1);
                mUnk_10 = 2;
                func_02022538((s32) v2, (s32) 0, (s32) 0x1e, (s32) 1);
                func_02022538((s32) v2, (s32) 1, (s32) 0x1e, (s32) 1);
            }
            break;
        case 2:
            if (func_02022664((struct Unk02022610 *) v2, 0) == 0) {
                mUnk_10 = 3;
            }
            break;
        case 3:
            return -3;
    }
    return -2;
}

void CCommuErrorMessageScene::func_v3() {
    func_0201dd18((struct Unk0201dd18 *) &data_020b4da4);
}

void CCommuErrorMessageScene::func_v7(s32 a1) {
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
}
