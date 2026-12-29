#include "Demo/DemoMenu.h"
#include "sprintf_to_buffer.h"
#include "Demo/State/DemoMenuStates.h"
#include "background_screen_and_character_addresses.h"
#include "vram_transfer_task_register_and_run.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "cache_flush_and_invalidate.h"
#include "mi_memory.h"
#include "game_files.h"
#include "gx_blend_planes.h"
#include "message_files.h"
#include "message_ids.h"
#include "vram_transfer_queue.h"

const struct RectS16 gDemoMenuRects[2] = {
    {48, 56, 160, 32},
    {48, 88, 160, 40},
};

const struct RectS16 gDemoSaveMenuRects[3] = {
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
    gCurrentDemoContext->LoadMessageFile(MESSAGE_FILE_NEW_GAME);
    if (gCurrentDemoContext->mSaveState == DEMO_SAVE_LOADED) {
        mFlags = mFlags | DEMO_MENU_FLAG_HAS_SAVE;
    }
    LoadSprites();
    LoadBg();
    PrintTexts();
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG3,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 |
                           GX_BLEND_PLANEMASK_BG3 | GX_BLEND_PLANEMASK_BD,
                       0x1a, 6);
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

static inline BOOL IsInDemoMenuRect(const RectS16 *rect, s16 x, s16 y) {
    if (x >= rect->mX && x < (s16) (rect->mX + rect->mWidth) && y >= rect->mY && y < (s16) (rect->mY + rect->mHeight)) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 GetDemoMenuSelectedIndex(DemoMenu *menu) {
    return menu->mSelectedIndex;
}

static inline s32 GetDemoMenuRectX(const RectS16 *rect) {
    return rect->mX;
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
    } else if (pad->GetPressedKeys(PAD_KEY_A)) {
        if (lastIndex >= 0) {
            isTaken = TRUE;
        }
    } else if (pad->GetPressedKeys(PAD_KEY_DIRECTION_UP)) {
        do {
            if (--mSelectedIndex < 0) {
                mSelectedIndex = DEMO_MENU_ITEM_RANGER_NET;
            }
        } while (mItems[mSelectedIndex].mIsShown == FALSE);
    } else if (pad->GetPressedKeys(PAD_KEY_DIRECTION_DOWN)) {
        do {
            if (++mSelectedIndex >= 3) {
                mSelectedIndex = DEMO_MENU_ITEM_FIELD;
            }
        } while (mItems[mSelectedIndex].mIsShown == FALSE);
    }
    if (lastIndex != mSelectedIndex) {
        sound->StartSeqArc(SE_MEN_CURSOR_01);
        MoveCursor();
    }
    if (isTaken == TRUE) {
        sound->StartSeqArc(SE_MEN_YES_01);
        u16 *screenData = mBgFiles.mScreenFile.GetRawData();
        const struct RectS16 *rect = mItems[mSelectedIndex].mRect;
        screenData += (GetDemoMenuRectX(rect) >> 3) + rect->mY * 4;
        for (s32 i = 0; i < mItems[mSelectedIndex].mRect->mHeight >> 3; i++) {
            for (s32 j = 0; j < mItems[mSelectedIndex].mRect->mWidth >> 3; j++) {
                screenData[j] = (screenData[j] & 0xfff) + 0xb000;
            }
            screenData += 0x20;
        }
        s32 size = mBgFiles.mScreenFile.GetDataSize();
        DC_FlushRange(mBgFiles.mScreenFile.GetRawData(), size);
        NNS_GfdRegisterNewVramTransferTask(VRAM_TRANSFER_MAIN_BG3_SCREEN, 0x800, mBgFiles.mScreenFile.GetRawData(),
                                           0x600);
    }
    return isTaken;
}

void DemoMenu::MoveCursor() {
    mSprites[0].mX = mItems[mSelectedIndex].mRect->mX << 0xc;
    mSprites[0].mY = mItems[mSelectedIndex].mRect->mY << 0xc;
    mSprites[0].mCell.SetAnimation(mSelectedIndex, FIXED12_UNIT, 0);
}

void DemoMenu::FormatPlayTime(char *buffer) {
    s32 hours;
    s32 minutes;

    hours = gSaveData.GetBlock()->mPlayHours;
    minutes = gSaveData.GetBlock()->mPlayMinutes;
    if (hours > 0x3e7) {
        hours = 0x3e7;
        minutes = 0x3b;
    }
    OS_SPrintf(buffer, "%3d%s%02d", hours, gMessageFiles.GetMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_TIME_COLON),
               minutes);
}

void DemoMenu::LoadSprites() {
    s32 charOfs;
    s32 palOfs;
    s32 i;

    LoadBinaryFile(&mObjFiles[0].mCellFile, FILE_DEMO_MENU_CURSOR_CELLS);
    LoadBinaryFile(&mObjFiles[0].mAnimFile, FILE_DEMO_MENU_CURSOR_ANIMS);
    LoadBinaryFile(&mObjFiles[0], FILE_DEMO_MENU_CURSOR_CHARS);
    LoadBinaryFile(&mObjFiles[0].mPaletteFile, FILE_DEMO_MENU_CURSOR_PALETTE);
    DC_StoreAll();
    charOfs = 0x1800;
    palOfs = 0x60;
    charOfs += mObjFiles[0].UploadChars(0, 0, charOfs, 0);
    palOfs += mObjFiles[0].UploadPalette(0, 0, palOfs, 0x20);
    mObjFiles[0].UnloadCharFile();
    mObjFiles[0].UnloadPaletteFile();
    mSprites[0].mCell.mFiles = &mObjFiles[0];
    mSprites[0].mCell.SetAnimation(0, FIXED12_UNIT, 0);
    mSprites[0].mIsShown = TRUE;
    mSprites[0].mX = 0x130000;
    mSprites[0].mY = 0;
    if (mFlags & DEMO_MENU_FLAG_HAS_SAVE) {
        for (i = 0; i < 3; i++) {
            mItems[i].mIsShown = TRUE;
            mItems[i].mRect = &gDemoSaveMenuRects[i];
        }
        LoadBinaryFile(&mObjFiles[1].mCellFile, FILE_DEMO_MENU_PLAYER_CELLS);
        LoadBinaryFile(&mObjFiles[1].mAnimFile, FILE_DEMO_MENU_PLAYER_ANIMS);
        LoadBinaryFile(&mObjFiles[1], FILE_DEMO_MENU_PLAYER_CHARS);
        LoadBinaryFile(&mObjFiles[1].mPaletteFile, FILE_DEMO_MENU_PLAYER_PALETTE);
        DC_StoreAll();
        mObjFiles[1].UploadChars(0, 0, charOfs, 0x3c0);
        mObjFiles[1].UploadPalette(0, 0, palOfs, 0x140);
        mObjFiles[1].UnloadCharFile();
        mObjFiles[1].UnloadPaletteFile();
        mSprites[1].mCell.mFiles = &mObjFiles[1];
        mSprites[1].mCell.SetAnimation(gSaveData.GetPlayerSex(), FIXED12_UNIT, 0);
        mSprites[1].mIsShown = TRUE;
        mSprites[1].mX = 0x50000;
        mSprites[1].mY = 0x20000;
        mSelectedIndex = DEMO_MENU_ITEM_FIELD;
    } else {
        mItems[0].mIsShown = FALSE;
        for (i = 1; i < 3; i++) {
            mItems[i].mIsShown = TRUE;
            mItems[i].mRect = &gDemoMenuRects[i - 1];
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
    mBgFiles.mBg = BG_MAIN_3;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, FILE_DEMO_MENU_BG_CHARS, NULL);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, FILE_DEMO_MENU_BG_PALETTE, NULL);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile,
                      (mFlags & DEMO_MENU_FLAG_HAS_SAVE) != 0 ? FILE_DEMO_MENU_BG_SAVE_SCREEN
                                                              : FILE_DEMO_MENU_BG_NO_SAVE_SCREEN,
                      NULL);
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
