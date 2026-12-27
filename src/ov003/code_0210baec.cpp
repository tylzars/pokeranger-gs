#include "ov003/code_0211a514.h"
#include "registers.h"
#include "unk_plain_types.h"
#include "ov003/code_0210b67c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210c32c.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0201ab68.h"
#include "code_02079d64.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0204e55c.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov003/code_02102428.h"
#include "code_0206cb98.h"
#include "main/code_0201071c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210dc60.h"
#include "main/code_02003060.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02109db8.h"
#include "main/code_0205167c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "fixed_arctangent.h"
#include "main/code_02012314.h"
#include "main/code_0204f230.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_02101bac.h"
#include "code_02070df0.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "ov003/code_0210aa8c.h"
#include "code_02070dfc.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "fx_mtx44.h"
#include "main/code_02013b3c.h"
#include "ov003/code_0210e3a4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "g3_inlines.h"
#include "main/code_02010d78.h"
#include "ov003/code_020feb94.h"

Unkov003_0210bec8 data_ov003_02126308;

const u8 data_ov003_02119798[24] = {0, 1, 0, 1, 0, 0, 0, 1, 0, 2, 2, 0, 0, 2, 0, 1, 1, 0, 0, 2, 0, 2, 3, 0};

Unkov003_0210baec::Unkov003_0210baec() {
    mUnk_00 = 0;
    mUnk_c8 = 0;
    mUnk_cc = 0;
}

Unkov003_0210baec::~Unkov003_0210baec() {}

extern const u8 data_ov003_02119798[];

typedef enum { Unkov003_0210bb3cE_0 = 0, Unkov003_0210bb3cE_1 = 1 } Unkov003_0210bb3cE;

void Unkov003_0210baec::func_ov003_0210bb3c() {
    s32 v1;
    struct ScreenMapData *v2;
    s32 v3;
    u32 pl0;

    v1 = data_ov003_02123148->mUnk_2334;
    mUnk_04.mBg = 1;
    mUnk_04.LoadFile(&mUnk_04.mCharFile, v1, 0);
    mUnk_04.LoadFile(&mUnk_04.mPaletteFile, v1 + 1, 0);
    mUnk_04.LoadFile(&mUnk_04.mScreenFile, v1 + 2, 0);
    DC_StoreAll();
    v2 = mUnk_04.mScreenFile.mScreenData;
    v3 = v2->mUnk_00;
    Unkov003_0210bb3cE v4 = (v2->mColorMode == 0) ? Unkov003_0210bb3cE_0 : Unkov003_0210bb3cE_1;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) |
                    (func_ov003_0210bd90((const UnkU16x3 *) data_ov003_02119798, v3, v2->mUnk_02) << 0xe) |
                    (v4 * 0x80) | 0xc10 | 0x1000;
    mUnk_04.UploadChars(0, 0, 0);
    mUnk_04.UploadScreenMap(0, 0, 0);
    mUnk_04.UploadPalette(0, 0, 0);
    mUnk_04.UnloadCharFile();
    mUnk_04.UnloadScreenFile();
    mUnk_5c.func_ov003_021021f4(mUnk_04.mPaletteFile.GetRawData(), 0);
    pl0 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(pl0 | 2);
}

void Unkov003_0210baec::func_ov003_0210bc7c() {
    func_ov003_0210bc88();
}

void Unkov003_0210baec::func_ov003_0210bc88() {
    mUnk_04.UnloadPaletteFile();
}

void Unkov003_0210baec::func_ov003_0210bc98(s32 a1) {
    mUnk_5c.func_ov003_02102004(a1);
    func_ov003_0210bdd8();
}

void Unkov003_0210baec::func_ov003_0210bcb4() {
    Unkov003_02122cd8 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    CSkyContext *v7;
    s32 v8;
    s32 v9;

    v1 = mUnk_00;
    if (v1) {
        v2 = (u16) v1->mUnk_58.y * 0x600;
        v3 = v2 / 0x10000;
        s32 w = (u16) (v1->mUnk_58.x + 0xaaa);
        if (w > 0x3555) {
            w = 0;
        }
        v7 = data_ov003_02123148;
        v9 = (w << 7) / 0x3555 + v7->mUnk_227e;
        v8 = v7->mUnk_227c + v3;
        if (v9 < 0) {
            v9 = 0;
        } else if (v9 > 0x80) {
            v9 = 0x80;
        }
        reg_G2_BG1OFS = (-v8 & 0x1ff) | (0x1ff0000 & (v9 << 0x10));
        return;
    }
    reg_G2_BG1OFS = mUnk_cc & 0x1ff;
}

s32 Unkov003_0210baec::func_ov003_0210bd90(const UnkU16x3 *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = a1[v2].mUnk_00;
        if (a2 <= v3) {
            v4 = a1[v2].mUnk_02;
            if (a3 <= v4) {
                return a1[v2].mUnk_04;
            }
        }
    }
    return a1[3].mUnk_04;
}

void Unkov003_0210baec::func_ov003_0210bdd8() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_c8 == 0) {
        return;
    }
    v1 = mUnk_c4 + 1;
    mUnk_c4 = v1;
    v2 = mUnk_c8;
    if (v1 >= v2) {
        mUnk_cc = mUnk_c0;
        mUnk_c8 = 0;
        return;
    }
    v3 = mUnk_bc;
    mUnk_cc = v3 + v1 * (mUnk_c0 - v3) / v2;
}

void Unkov003_0210baec::func_ov003_0210be38(s32 a1, s32 a2) {
    if (a2 != 0) {
        mUnk_c4 = 0;
        mUnk_c8 = a2;
        mUnk_bc = mUnk_cc;
        mUnk_c0 = a1;
        return;
    }
    mUnk_c8 = 0;
    mUnk_cc = mUnk_c0;
}

typedef s32 (*FN)(...);

void func_ov003_0210be70(Unkov003_0210bec8 *a0) {
    gBinaryFileLoadManage->Load(&a0->mUnk_04, 0x253a, 0, 0);
}

void func_ov003_0210bea8(Unkov003_0210bec8 *a0) {
    a0->mUnk_04.Unload();
}

struct Unkov003_0210beb8 *func_ov003_0210beb8(Unkov003_0210bec8 *a0, s32 a1) {
    return (struct Unkov003_0210beb8 *) a0->mUnk_04.func_02022754(a1);
}

typedef s32 (*FN)(...);
