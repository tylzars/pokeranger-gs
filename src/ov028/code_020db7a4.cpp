#include "unk_plain_types.h"
#include "ov028/code_020db7a4.h"
#include "code_02076ecc.h"
#include "code_02094ec4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "code_020744a4.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "code_02069274.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02022000.h"
#include "ov028/code_020dc33c.h"
#include "registers.h"
#include "ov026/code_020d787c.h"

const struct UnkS16x4 gDemoMenuRects[2] = {
    {48, 56, 160, 32},
    {48, 88, 160, 40},
};

const struct UnkS16x4 gDemoSaveMenuRects[3] = {
    {48, 8, 160, 88},
    {48, 96, 160, 32},
    {48, 128, 160, 40},
};

s32 DemoBlinkingMessage::UpdateAfterVBlank() {
    s32 flags;
    CDemoContext *context;
    BOOL isShown;
    BOOL isDualCapture;
    s32 mainControl;
    s32 mainScroll;
    s32 subScroll;
    BOOL keepsPlanes;
    s32 subControl;
    u32 mainPlanes;
    u32 subPlanes;
    u32 planes;

    flags = mFlags;
    context = (gCurrentDemoContext);
    isShown = (mFlags & DEMO_MESSAGE_SHOWN) != 0;
    if (isShown != FALSE) {
        isDualCapture = (context->mFlags & DEMO_FLAG_DUAL_CAPTURE) != 0;
        if (isDualCapture == TRUE) {
            if (context->mShowsLowerHalf != FALSE) {
                mainPlanes = (reg_GX_DISPCNT & 0x1f00) >> 8;
                mainControl = (reg_GX_DISPCNT & ~0x1f00) | (mainPlanes & ~4) << 8;
                reg_GX_DISPCNT = mainControl;
                return mainControl;
            }
            mainPlanes = (reg_GX_DISPCNT & 0x1f00) >> 8;
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (mainPlanes | 4) << 8;
            mainScroll = mScrollX & 0x1ff;
            reg_G2_BG2OFS = mainScroll;
            return mainScroll;
        }
        subPlanes = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (subPlanes | 1) << 8;
        subScroll = mScrollX & 0x1ff;
        reg_G2S_DB_BG0OFS = subScroll;
        return subScroll;
    }
    keepsPlanes = (flags & DEMO_MESSAGE_KEEP_PLANES) != 0;
    if (keepsPlanes != FALSE) {
        return keepsPlanes;
    }
    planes = (reg_GX_DISPCNT & 0x1f00) >> 8;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (planes & ~4) << 8;
    planes = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
    subControl = (reg_GXS_DB_DISPCNT & ~0x1f00) | (planes & ~1) << 8;
    reg_GXS_DB_DISPCNT = subControl;
    return subControl;
}

DemoMenu::DemoMenu() : mFlags(0) {}

DemoMenuSprite::DemoMenuSprite() {}

DemoMenuSprite::~DemoMenuSprite() {}

DemoMenu::~DemoMenu() {}

void DemoMenu::Init() {
    mSelectedIndex = -1;
}

void DemoMenu::Load() {
    gCurrentDemoContext->LoadMessageFile(0x10000e8);
    if (gCurrentDemoContext->mSaveState == DEMO_SAVE_LOADED) {
        mFlags = mFlags | DEMO_MENU_FLAG_HAS_SAVE;
    }
    LoadSprites();
    LoadBg();
    PrintTexts();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1a, 6);
}

void DemoMenu::Release() {
    u32 index;
    ObjFiles *objFiles;

    objFiles = mObjFiles;
    index = 0;
    do {
        objFiles->UnloadCellFile();
        objFiles->UnloadAnimFile();
        index++;
        objFiles++;
    } while (index < 2);
    mBgFiles.UnloadScreenFile();
    mFlags = 0;
}

void DemoMenu::Update(s32 frames) {
    if ((mFlags & DEMO_MENU_FLAG_ACTIVE) == 0) {
        return;
    }
    for (u32 index = 0; index < 2; index++) {
        if (mSprites[index].mIsShown == TRUE) {
            mSprites[index].mCell.AdvanceAnimation();
        }
    }
}

void DemoMenu::Draw() {
    if ((mFlags & DEMO_MENU_FLAG_ACTIVE) == 0) {
        return;
    }
    struct OamBuffer *oamBuffer = gScreenOamBuffers;
    if (gCurrentDemoContext->mShowsLowerHalf != FALSE) {
        return;
    }
    for (u32 i = 0; i < 2; i++) {
        if (mSprites[i].mIsShown == TRUE) {
            DrawOamsToOamBuffer(&mSprites[i].mCell, reg_GX_DISPCNT & 0x300010, oamBuffer, &mSprites[i].mX);
        }
    }
}

void DemoMenu::UpdateAfterVBlank() {
    CDemoContext *context;
    u32 upperPlanes;
    u32 lowerPlanes;
    u32 idleLowerPlanes;
    u32 idleUpperPlanes;

    context = (gCurrentDemoContext);
    if ((mFlags & DEMO_MENU_FLAG_ACTIVE) != 0) {
        if (context->mShowsLowerHalf == FALSE) {
            upperPlanes = (reg_GX_DISPCNT & 0x1f00) >> 8;
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (upperPlanes | 0x18) << 8;
            reg_G2_BG2OFS = 0x1000000;
            reg_G2_BG3OFS = 0x100;
            return;
        }
        lowerPlanes = (reg_GX_DISPCNT & 0x1f00) >> 8;
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (lowerPlanes & ~0x18) << 8;
        reg_G2_BG2OFS = 0x100;
        return;
    }
    reg_G2_BG2OFS = 0x100;
    reg_G2_BG3OFS = 0;
    if (context->mShowsLowerHalf != FALSE) {
        idleLowerPlanes = (reg_GX_DISPCNT & 0x1f00) >> 8;
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (idleLowerPlanes & ~0x18 | 4) << 8;
        return;
    }
    idleUpperPlanes = (reg_GX_DISPCNT & 0x1f00) >> 8;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (idleUpperPlanes & ~4 | 0x18) << 8;
}

static inline BOOL IsInDemoMenuRect(const UnkS16x4 *rect, s16 x, s16 y) {
    if (x >= rect->mUnk_00 && x < (s16) (rect->mUnk_00 + rect->mUnk_04) && y >= rect->mUnk_02 &&
        y < (s16) (rect->mUnk_02 + rect->mUnk_06)) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 GetDemoMenuSelectedIndex(DemoMenu *menu) {
    return menu->mSelectedIndex;
}

static inline s32 GetDemoMenuRectX(const UnkS16x4 *rect) {
    return rect->mUnk_00;
}

BOOL DemoMenu::UpdateInput() {
    CTouchPanel *panel = gTouchInput.GetTouchPanel();
    s32 lastIndex = GetDemoMenuSelectedIndex(this);
    SoundManager *sound = &gSoundManager;
    CPadKey *pad = &gKeyInput.mPad;
    BOOL isTaken = FALSE;

    if (panel->mPressed) {
        s32 i;
        s16 x = panel->mX;
        s16 y = panel->mY;

        for (i = 0; i < 3; i++) {
            if (mItems[i].mIsShown == TRUE) {
                if (IsInDemoMenuRect(mItems[i].mRect, x, y) == TRUE) {
                    mSelectedIndex = i;
                    isTaken = TRUE;
                    break;
                }
            }
        }
    } else if (pad->func_ov016_020d0b0c_inline(PAD_KEY_A)) {
        if (lastIndex >= 0) {
            isTaken = TRUE;
        }
    } else if (pad->func_ov016_020d0b0c_inline(PAD_KEY_DIRECTION_UP)) {
        do {
            if (--mSelectedIndex < 0) {
                mSelectedIndex = DEMO_MENU_ITEM_RANGER_NET;
            }
        } while (mItems[mSelectedIndex].mIsShown == FALSE);
    } else if (pad->func_ov016_020d0b0c_inline(PAD_KEY_DIRECTION_DOWN)) {
        do {
            if (++mSelectedIndex >= 3) {
                mSelectedIndex = DEMO_MENU_ITEM_FIELD;
            }
        } while (mItems[mSelectedIndex].mIsShown == FALSE);
    }
    if (lastIndex != mSelectedIndex) {
        sound->StartSeqArc(0xf2);
        MoveCursor();
    }
    if (isTaken == TRUE) {
        sound->StartSeqArc(0xe3);
        u16 *screenData = mBgFiles.mScreenFile.GetRawData();
        const struct UnkS16x4 *rect = mItems[mSelectedIndex].mRect;
        screenData += (GetDemoMenuRectX(rect) >> 3) + rect->mUnk_02 * 4;
        for (s32 i = 0; i < mItems[mSelectedIndex].mRect->mUnk_06 >> 3; i++) {
            for (s32 j = 0; j < mItems[mSelectedIndex].mRect->mUnk_04 >> 3; j++) {
                screenData[j] = (screenData[j] & 0xfff) + 0xb000;
            }
            screenData += 0x20;
        }
        s32 size = mBgFiles.mScreenFile.GetDataSize();
        DC_FlushRange(mBgFiles.mScreenFile.GetRawData(), size);
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x800, mBgFiles.mScreenFile.GetRawData(), 0x600);
    }
    return isTaken;
}

void DemoMenu::MoveCursor() {
    mSprites[0].mX = mItems[mSelectedIndex].mRect->mUnk_00 << 0xc;
    mSprites[0].mY = mItems[mSelectedIndex].mRect->mUnk_02 << 0xc;
    mSprites[0].mCell.SetAnimation(mSelectedIndex, 0x1000, 0);
}

void DemoMenu::FormatPlayTime(char *buffer) {
    s32 hours;
    s32 minutes;

    hours = gSaveData.GetSaveValue_inline()->mPlayHours;
    minutes = gSaveData.GetSaveValue_inline()->mPlayMinutes;
    if (hours > 0x3e7) {
        hours = 0x3e7;
        minutes = 0x3b;
    }
    OS_SPrintf(buffer, "%3d%s%02d", hours, gMessageFiles.GetMessage(0x10000e8, 0xa), minutes);
}

void DemoMenu::LoadSprites() {
    s32 charOfs;
    s32 palOfs;
    s32 i;

    LoadBinaryFile(&mObjFiles[0].mCellFile, 0x2578);
    LoadBinaryFile(&mObjFiles[0].mAnimFile, 0x2577);
    LoadBinaryFile(&mObjFiles[0], 0x2579);
    LoadBinaryFile(&mObjFiles[0].mPaletteFile, 0x257a);
    DC_StoreAll();
    charOfs = 0x1800;
    palOfs = 0x60;
    charOfs += mObjFiles[0].UploadChars(0, 0, charOfs, 0);
    palOfs += mObjFiles[0].UploadPalette(0, 0, palOfs, 0x20);
    mObjFiles[0].UnloadCharFile();
    mObjFiles[0].UnloadPaletteFile();
    mSprites[0].mCell.mFiles = &mObjFiles[0];
    mSprites[0].mCell.SetAnimation(0, 0x1000, 0);
    mSprites[0].mIsShown = TRUE;
    mSprites[0].mX = 0x130000;
    mSprites[0].mY = 0;
    if (mFlags & DEMO_MENU_FLAG_HAS_SAVE) {
        for (i = 0; i < 3; i++) {
            mItems[i].mIsShown = TRUE;
            mItems[i].mRect = &gDemoSaveMenuRects[i];
        }
        LoadBinaryFile(&mObjFiles[1].mCellFile, 0x9fd);
        LoadBinaryFile(&mObjFiles[1].mAnimFile, 0x9fe);
        LoadBinaryFile(&mObjFiles[1], 0x9ff);
        LoadBinaryFile(&mObjFiles[1].mPaletteFile, 0xa00);
        DC_StoreAll();
        mObjFiles[1].UploadChars(0, 0, charOfs, 0x3c0);
        mObjFiles[1].UploadPalette(0, 0, palOfs, 0x140);
        mObjFiles[1].UnloadCharFile();
        mObjFiles[1].UnloadPaletteFile();
        mSprites[1].mCell.mFiles = &mObjFiles[1];
        mSprites[1].mCell.SetAnimation(gSaveData.GetSaveValue_inline2(), 0x1000, 0);
        mSprites[1].mIsShown = TRUE;
        mSprites[1].mX = 0x50000;
        mSprites[1].mY = 0x20000;
        mSelectedIndex = DEMO_MENU_ITEM_FIELD;
    } else {
        mItems[0].mIsShown = FALSE;
        for (i = 1; i < 3; i++) {
            mItems[i].mIsShown = TRUE;
            mItems[i].mRect = (UnkS16x4 *) &gDemoMenuRects[i - 1];
        }
        mSelectedIndex = DEMO_MENU_ITEM_PLAYER_SELECT;
    }
    MoveCursor();
}

void DemoMenu::LoadBg() {
    u8 *paletteData;
    u16 *screenData;
    s32 index;

    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x208 | 0x4400;
    mBgFiles.mBg = 3;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, 0x2572, NULL);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, 0x2573, NULL);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, (mFlags & DEMO_MENU_FLAG_HAS_SAVE) != 0 ? 0x2574 : 0x2575, NULL);
    DC_StoreAll();
    paletteData = mBgFiles.mPaletteFile.GetRawData();
    MIi_CpuCopy16(paletteData + 0x60, paletteData + 0x20, 0x20);
    screenData = mBgFiles.mScreenFile.GetRawData();
    for (index = 0; index < 0x300; index++) {
        if (screenData[index] != 0) {
            screenData[index] = (screenData[index] & 0xfff) + 0xa020;
        }
    }
    DC_FlushRange(screenData, mBgFiles.mScreenFile.GetDataSize());
    mBgFiles.UploadChars(0, 0x400, 0);
    mBgFiles.UploadScreenMap(0, 0x800, 0);
    mBgFiles.UploadPalette(0, 0x140, 0x40);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadPaletteFile();
}
