#include "ov003/code_02113aec.h"
#include "ov003/code_02113810.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201ab68.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021159bc.h"
#include "registers.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_02006ae4.h"

CSkyUpperFreeMap::CSkyUpperFreeMap() {
    mUnk_64 = data_ov003_02123148->mUnk_2330;
}

CSkyUpperFreeMap::~CSkyUpperFreeMap() {}

void CSkyUpperFreeMap::func_v3() {
    GXS_SetGraphicsMode(0);
    func_02073f6c(0x100);
    GX_SetBankForSubBG(0x80);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x100;
}

void CSkyUpperFreeMap::func_v4() {
    mUnk_60 = 0;
}

s32 CSkyUpperFreeMap::func_v5() {
    switch (mUnk_60) {
        case 0:
            mUnk_08.mUnk_00 = 4;
            mUnk_08.func_0200a8b8(&mUnk_08.mUnk_04, mUnk_64, 0);
            mUnk_08.func_0200a8b8(&mUnk_08.mUnk_3c, mUnk_64 + 1, 0);
            mUnk_08.func_0200a8b8(&mUnk_08.mUnk_20, mUnk_64 + 2, 0);
            mUnk_60 = 1;
        case 1:
            if (func_ov003_02113ce4() == 0) {
                break;
            }
            func_ov003_02113d3c();
            mUnk_60 = 2;
        case 2:
            return 1;
    }
    return 0;
}

void CSkyUpperFreeMap::func_v2() {}

void CSkyUpperFreeMap::func_v6() {}

s32 CSkyUpperFreeMap::func_v7() {
    return 0;
}

void CSkyUpperFreeMap::func_v8() {}

void CSkyUpperFreeMap::func_v9() {}

void CSkyUpperFreeMap::func_v10() {}

s32 CSkyUpperFreeMap::func_ov003_02113ce4() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_08.mUnk_04.mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = mUnk_08.mUnk_20.mUnk_14 == 5;
    if (v2 == 0) {
        return 0;
    }
    v3 = mUnk_08.mUnk_3c.mUnk_14 == 5;
    return v3 != 0;
}

void CSkyUpperFreeMap::func_ov003_02113d3c() {
    DC_StoreAll();
    mUnk_08.func_0200a910(0, 0, 0);
    mUnk_08.func_0200a988(0, 0, 0);
    mUnk_08.func_0200aa00(0, 0, 0);
    mUnk_08.func_0200a8e0();
    mUnk_08.func_0200a8f0();
    mUnk_08.func_0200a900();
}

UnkStruct_02113da0::UnkStruct_02113da0() : mUnk_420(0), mUnk_424(-1), mUnk_428(-1) {}

UnkStruct_02113da0::~UnkStruct_02113da0() {}

void UnkStruct_02113da0::func_ov003_02113f38() {
    func_ov003_02115bac((Unkov003_02115bac_3 *) &mUnk_1d4, 0x1000115, 0);
    mUnk_1d4.mUnk_13c = 0x10;
    func_ov003_02115e28((Unkov003_02115bac *) &mUnk_1d4, 0x40000, -0x12000, 0);
}

void func_ov003_02113f74(s32 a0) {
    func_ov003_02115c50(a0 + 0x1d4);
}

void UnkStruct_02113da0::func_ov003_02113f84(struct Unkov003_0211e4dc *a1) {
    mUnk_1d4.func_ov003_02115c60((Unk0200e61cY *) a1);
}

static inline BOOL func_ov003_02113f94_inline(UnkStruct_02113da0 *a0) {
    return (a0->mUnk_420 & 1) != 0;
}

void UnkStruct_02113da0::func_ov003_02113f94(s32 a1) {
    u8 *b = (u8 *) &data_ov003_02123148->mUnk_128c;
    Unk020031ac p = *mUnk_1d4.func_v11();

    if (!func_ov003_02113f94_inline(this)) {
        *(s32 *) (b + 0xcdc) = -1;
        *(s32 *) (b + 0xcd0) &= ~0x800;
        p.mUnk_04 = -0x12000;
        mUnk_1d4.func_v12(&p, 0x1000);
        mUnk_424 = -1;
    } else {
        s32 c = mUnk_428;

        *(s32 *) (b + 0xcdc) = c;
        if (c >= 0) {
            *(s32 *) (b + 0xcd0) |= 0x800;
        }
        p.mUnk_04 = 0;
        mUnk_1d4.func_v12(&p, 0x1000);
    }
    mUnk_1d4.func_v2(a1);
    mUnk_420 &= ~3;
}

void UnkStruct_02113da0::func_ov003_02114090() {
    mUnk_1d4.func_v3();
}

void func_ov003_021140a8(s32 a0) {
    func_ov003_02115d3c((Unkov003_02115d3c_2 *) (a0 + 0x1d4));
}

static inline BOOL func_ov003_021140b8_inline(UnkStruct_02113da0 *a0) {
    return (a0->mUnk_420 & 2) != 0;
}

void UnkStruct_02113da0::func_ov003_021140b8(s32 a1, s32 a2) {
    if (func_ov003_021140b8_inline(this)) {
        return;
    }
    if (mUnk_424 < 0) {
        func_ov003_02115d64((Unkov003_02115bac *) &mUnk_1d4,
                            (u8 *) func_0200918c(&data_020aa770, (Unk02026704Y *) 0x100010a, mUnk_424 = a1), 1);
        mUnk_1d4.func_v6();
    }
    mUnk_420 |= 1;
    mUnk_428 = a2;
}
