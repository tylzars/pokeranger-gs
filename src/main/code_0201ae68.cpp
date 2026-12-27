#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201ab68.h"
#include "main/code_02019218.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"
#include "unk_plain_types.h"
#include "gx_obj_vram_mode.h"
#include "code_02069274.h"
#include "code_020744a4.h"
#include "main/code_02008470.h"
#include "main/code_02016d6c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

#pragma optimization_level 3

#pragma optimization_level 4

CMenuExtObj::CMenuExtObj() {
    mKind = MENU_KIND_EXT_OBJ;
    mIsMoving = FALSE;
}

CMenuExtObj::~CMenuExtObj() {}

void CMenuExtObj::Update(s32 a1) {
    mCell.AdvanceAnimation();
    AdvanceMove();
}

void CMenuExtObj::AdvanceMove() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mIsMoving != TRUE) {
        return;
    }
    v1 = mMoveDelayTimer;
    if (v1 > 0) {
        mMoveDelayTimer = v1 - 1;
        return;
    }
    mMoveX = mMoveX + mMoveXPerFrame;
    mMoveY = mMoveY + mMoveYPerFrame;
    v2 = mMoveTimer;
    if (v2 != 0) {
        mMoveTimer = v2 - 1;
    }
    if (mMoveTimer == 0) {
        mIsMoving = FALSE;
        mMoveX = mTargetX;
        mMoveY = mTargetY;
    }
    v3 = mMoveY;
    mX = mMoveX >> 0xc;
    mY = v3 >> 0xc;
}

inline void CG2DCell::func_0201af9c_draw(s32 x, s32 y, struct OamBuffer *anim) {
    struct Unk020031ac pos;

    pos.mUnk_00 = x;
    pos.mUnk_04 = y;
    DrawToOamBuffer(GX_GetOBJVRamModeChar(), anim, &pos);
}

void CMenuExtObj::Draw() {
    if (mVisible == 0) {
        return;
    }
    mCell.func_0201af9c_draw(mX * 0x1000, mY * 0x1000, mMenu->mScreen == 0 ? gScreenOamBuffers : &gScreenOamBuffers[1]);
}

void CMenuExtObj::OnHit(s32 a1, s32 a2) {}

void CMenuExtObj::SetCellAnimation(struct ObjFiles *a1, s32 a2) {
    mCell.mFiles = a1;
    mCell.SetAnimation(a2, 0x1000, 0);
}

void CMenuExtObj::SetDrawLayer(s32 a1) {
    mDrawLayer = a1;
}

void CMenuExtObj::SetScale(s32 a1, s32 a2) {
    mCell.mScaleX = a1;
    mCell.mScaleY = a2;
}

void CMenuExtObj::func_0201b048() {
    mCell.mUnk_84 = 1;
}

void CMenuExtObj::func_0201b054() {
    mCell.mUnk_84 = 0;
}

void CMenuExtObj::StartMove(s32 a1, s32 a2, s32 a3) {
    a3 = a3 > 0 ? a3 : 1;
    mIsMoving = TRUE;
    mTargetX = a1 * 0x1000;
    mTargetY = a2 * 0x1000;
    mMoveX = mX * 0x1000;
    mMoveY = mY * 0x1000;
    mMoveTimer = a3;
    mMoveDelayTimer = 0;
    mMoveXPerFrame = (mTargetX - mMoveX) / mMoveTimer;
    mMoveYPerFrame = (mTargetY - mMoveY) / mMoveTimer;
    AdvanceMove();
}

UnkStruct_0201b0f0::UnkStruct_0201b0f0() {
    func_0201b154();
}

UnkStruct_0201b0f0::~UnkStruct_0201b0f0() {}

void UnkStruct_0201b0f0::func_0201b154() {
    s32 v1;

    mUnk_174 = -1;
    mUnk_178 = -1;
    mUnk_17c = -1;
    for (v1 = 0; v1 < 4; v1++) {
        mUnk_00[v1].Unload();
        mUnk_160[v1] = 0;
    }
}

void UnkStruct_0201b0f0::func_0201b19c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    BgFiles *v1;
    BgFiles *v2;

    if (gBinaryFileLoadManage->mIsAsync == 0) {
        mUnk_00[a2].mBg = a2 | (a1 << 2);
        v1 = &mUnk_00[a2];
        if (mUnk_174 != a4) {
            v1->LoadFile(&v1->mCharFile, a4, 0);
        }
        v1->LoadFile(&v1->mScreenFile, a3, 0);
        if (mUnk_17c != a5) {
            v1->LoadFile(&v1->mPaletteFile, a5, 0);
        }
        DC_StoreAll();
        if (mUnk_174 != a4) {
            v1->UploadChars(0, 0, 0);
        }
        v1->UploadScreenMap(0, 0, 0);
        if (mUnk_17c != a5) {
            v1->UploadPalette(0, 0, 0);
        }
        if (mUnk_174 != a4) {
            v1->UnloadCharFile();
        }
        v1->UnloadScreenFile();
        if (mUnk_17c != a5) {
            v1->UnloadPaletteFile();
        }
        mUnk_174 = a4;
        mUnk_178 = a3;
        mUnk_17c = a5;
        return;
    }
    v2 = &mUnk_00[a2];
    mUnk_170 = 0;
    mUnk_160[a2] = 1;
    mUnk_00[a2].mBg = a2 | (a1 << 2);
    v2->LoadFile(&v2->mCharFile, a4, 0);
    v2->LoadFile(&v2->mScreenFile, a3, 0);
    v2->LoadFile(&v2->mPaletteFile, a5, 0);
}

static inline BOOL func_0201b328_done(s32 a0) {
    return a0 == 5;
}

s32 UnkStruct_0201b0f0::func_0201b328() {
    s32 v1;
    s32 v5;

    for (v1 = mUnk_170; v1 < 4; v1++) {
        if (mUnk_160[v1] == 1) {
            break;
        }
    }
    mUnk_170 = v1;
    if (v1 >= 4) {
        return 1;
    }
    if (func_0201b328_done(mUnk_00[v1].mCharFile.mUnk_14) && func_0201b328_done(mUnk_00[v1].mScreenFile.mUnk_14) &&
        func_0201b328_done(mUnk_00[v1].mPaletteFile.mUnk_14)) {
        DC_StoreAll();
        mUnk_00[v1].UploadChars(0, 0, 0);
        mUnk_00[v1].UploadScreenMap(0, 0, 0);
        mUnk_00[v1].UploadPalette(0, 0, 0);
        mUnk_00[v1].UnloadCharFile();
        mUnk_00[v1].UnloadScreenFile();
        mUnk_00[v1].UnloadPaletteFile();
        v5 = mUnk_170 + 1;
        mUnk_170 = v5;
        return v5 >= 4;
    }
    return 0;
}

Unk0201b440::Unk0201b440() {
    mUnk_00 = 8;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0a = 0;
    mUnk_0c = 0;
    mUnk_0e = 0;
    mUnk_10 = 0;
    mUnk_12 = 0;
}

Unk0201b440::~Unk0201b440() {}

void Unk0201b440::func_0201b470(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    u32 v1;

    if (a1 == 0) {
        switch (a2) {
            case 0:
                mUnk_00 = 8;
                mUnk_04 = (u8 *) G2_GetBG0ScrPtr();
                break;
            case 1:
                mUnk_00 = 9;
                mUnk_04 = (u8 *) G2_GetBG1ScrPtr();
                break;
            case 2:
                mUnk_00 = 0xa;
                mUnk_04 = (u8 *) G2_GetBG2ScrPtr();
                break;
            case 3:
                mUnk_00 = 0xb;
                mUnk_04 = (u8 *) G2_GetBG3ScrPtr();
                break;
        }
    } else {
        switch (a2) {
            case 0:
                mUnk_00 = 0x18;
                mUnk_04 = (u8 *) G2S_GetBG0ScrPtr();
                break;
            case 1:
                mUnk_00 = 0x19;
                mUnk_04 = (u8 *) G2S_GetBG1ScrPtr();
                break;
            case 2:
                mUnk_00 = 0x1a;
                mUnk_04 = (u8 *) G2S_GetBG2ScrPtr();
                break;
            case 3:
                mUnk_00 = 0x1b;
                mUnk_04 = (u8 *) G2S_GetBG3ScrPtr();
                break;
        }
    }
    mUnk_08 = a3;
    mUnk_0a = a4;
    mUnk_0c = a5;
    mUnk_0e = a6;
    mUnk_10 = a7;
    mUnk_12 = a8;
    v1 = mUnk_08;
    if (v1 < 0x20) {
        return;
    }
    mUnk_08 = v1 - 0x20;
    mUnk_0a = mUnk_0a + 0x20;
}

void Unk0201b440::func_0201b5a8() {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = mUnk_0e;
    if (v2 <= 0) {
        return;
    }
    do {
        NNS_GfdRegisterNewVramTransferTask(mUnk_00, (mUnk_12 + v1 << 6) + (mUnk_10 << 1),
                                           (mUnk_04 + ((mUnk_0a + v1 << 6) + (mUnk_08 << 1))), mUnk_0c << 1);
        v1++;
    } while (v1 < mUnk_0e);
}

Unk0201b7f8Y::Unk0201b7f8Y() {
    mUnk_00 = 0;
}

Unk0201b7f8Y::~Unk0201b7f8Y() {}

void Unk0201b7f8Y::func_0201b624(MenuManager *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                                 s32 a10, s32 a11, s32 a12, s32 a13) {
    s32 v1;
    s32 v3;
    s32 v6;
    s32 z9;

    mUnk_00 = a1;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = mUnk_00->GetComponentY(0, a12);
    mUnk_10 = a5;
    mUnk_14 = a6;
    mUnk_18 = a7;
    mUnk_1c = a8;
    mUnk_20 = a2;
    mUnk_24 = a3;
    mUnk_28 = a4;
    mUnk_44 = a9;
    mUnk_48 = a10;
    mUnk_4c = a11;
    mUnk_50 = a12;
    mUnk_2c = a13;
    mUnk_30 = mUnk_00->GetComponentY(0, mUnk_4c) << 0xc;
    v1 = mUnk_20;
    mUnk_34 = (v1 - 3 << 0x10) / (mUnk_24 - v1);
    mUnk_38 = mUnk_30;
    mUnk_3c = mUnk_30 + (mUnk_20 - 3 << 0x10);
    mUnk_40 = 0;
    mUnk_58 = mUnk_00->GetButtonAnimation(0, mUnk_44);
    mUnk_54 = mUnk_58;
    mUnk_5c = mUnk_58;
    v3 = mUnk_00->GetButtonAnimation(0, mUnk_48);
    mUnk_64 = v3;
    mUnk_60 = v3;
    mUnk_68 = mUnk_64;
    mUnk_fc = -1;
    if (mUnk_24 <= mUnk_20) {
        mUnk_00->SetButtonVisible(0, mUnk_4c, 0);
    }
    if (mUnk_24 == 0) {
        mUnk_00->SetButtonVisible(0, mUnk_50, 0);
    }
    for (s32 v4 = 0; v4 < 0x10; v4++) {
        z9 = -1;
        mUnk_7c[v4].mUnk_00 = z9;
        mUnk_7c[v4].mUnk_04 = z9;
    }
    v6 = -a6;
    mUnk_00->SetBgScroll(0, 0, 0, v6);
    mUnk_00->SetBgScroll(0, mUnk_2c, 0, v6);
    mUnk_74 = 1;
}
