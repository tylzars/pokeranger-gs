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

void CMenuExtObj::Update(s32 updateArg) {
    mCell.AdvanceAnimation();
    AdvanceMove();
}

void CMenuExtObj::AdvanceMove() {
    s32 delay;
    s32 timer;
    s32 moveY;

    if (mIsMoving != TRUE) {
        return;
    }
    delay = mMoveDelayTimer;
    if (delay > 0) {
        mMoveDelayTimer = delay - 1;
        return;
    }
    mMoveX = mMoveX + mMoveXPerFrame;
    mMoveY = mMoveY + mMoveYPerFrame;
    timer = mMoveTimer;
    if (timer != 0) {
        mMoveTimer = timer - 1;
    }
    if (mMoveTimer == 0) {
        mIsMoving = FALSE;
        mMoveX = mTargetX;
        mMoveY = mTargetY;
    }
    moveY = mMoveY;
    mX = mMoveX >> 0xc;
    mY = moveY >> 0xc;
}

inline void CG2DCell::func_0201af9c_draw(s32 x, s32 y, struct OamBuffer *anim) {
    struct Vec2 pos;

    pos.mX = x;
    pos.mY = y;
    DrawToOamBuffer(GX_GetOBJVRamModeChar(), anim, &pos);
}

void CMenuExtObj::Draw() {
    if (mVisible == 0) {
        return;
    }
    mCell.func_0201af9c_draw(mX * 0x1000, mY * 0x1000, mMenu->mScreen == 0 ? gScreenOamBuffers : &gScreenOamBuffers[1]);
}

void CMenuExtObj::OnHit(s32 a1, s32 a2) {}

void CMenuExtObj::SetCellAnimation(struct ObjFiles *files, s32 seqIndex) {
    mCell.mFiles = files;
    mCell.SetAnimation(seqIndex, 0x1000, 0);
}

void CMenuExtObj::SetDrawLayer(s32 drawLayer) {
    mDrawLayer = drawLayer;
}

void CMenuExtObj::SetScale(s32 scaleX, s32 scaleY) {
    mCell.mScaleX = scaleX;
    mCell.mScaleY = scaleY;
}

void CMenuExtObj::EnableBlend() {
    mCell.mIsBlended = TRUE;
}

void CMenuExtObj::DisableBlend() {
    mCell.mIsBlended = FALSE;
}

void CMenuExtObj::StartMove(s32 x, s32 y, s32 frames) {
    frames = frames > 0 ? frames : 1;
    mIsMoving = TRUE;
    mTargetX = x * 0x1000;
    mTargetY = y * 0x1000;
    mMoveX = mX * 0x1000;
    mMoveY = mY * 0x1000;
    mMoveTimer = frames;
    mMoveDelayTimer = 0;
    mMoveXPerFrame = (mTargetX - mMoveX) / mMoveTimer;
    mMoveYPerFrame = (mTargetY - mMoveY) / mMoveTimer;
    AdvanceMove();
}

BgFileSet::BgFileSet() {
    Reset();
}

BgFileSet::~BgFileSet() {}

void BgFileSet::Reset() {
    s32 i;

    mLoadedCharFileId = -1;
    mLoadedScreenFileId = -1;
    mLoadedPaletteFileId = -1;
    for (i = 0; i < 4; i++) {
        mFiles[i].Unload();
        mPendingLoads[i] = FALSE;
    }
}

void BgFileSet::Load(s32 screen, s32 bgNumber, s32 screenFileId, s32 charFileId, s32 paletteFileId) {
    BgFiles *files;
    BgFiles *asyncFiles;

    if (gBinaryFileLoadManage->mIsAsync == 0) {
        mFiles[bgNumber].mBg = bgNumber | (screen << 2);
        files = &mFiles[bgNumber];
        if (mLoadedCharFileId != charFileId) {
            files->LoadFile(&files->mCharFile, charFileId, NULL);
        }
        files->LoadFile(&files->mScreenFile, screenFileId, NULL);
        if (mLoadedPaletteFileId != paletteFileId) {
            files->LoadFile(&files->mPaletteFile, paletteFileId, NULL);
        }
        DC_StoreAll();
        if (mLoadedCharFileId != charFileId) {
            files->UploadChars(0, 0, 0);
        }
        files->UploadScreenMap(0, 0, 0);
        if (mLoadedPaletteFileId != paletteFileId) {
            files->UploadPalette(0, 0, 0);
        }
        if (mLoadedCharFileId != charFileId) {
            files->UnloadCharFile();
        }
        files->UnloadScreenFile();
        if (mLoadedPaletteFileId != paletteFileId) {
            files->UnloadPaletteFile();
        }
        mLoadedCharFileId = charFileId;
        mLoadedScreenFileId = screenFileId;
        mLoadedPaletteFileId = paletteFileId;
        return;
    }
    asyncFiles = &mFiles[bgNumber];
    mSearchStartIndex = 0;
    mPendingLoads[bgNumber] = TRUE;
    mFiles[bgNumber].mBg = bgNumber | (screen << 2);
    asyncFiles->LoadFile(&asyncFiles->mCharFile, charFileId, NULL);
    asyncFiles->LoadFile(&asyncFiles->mScreenFile, screenFileId, NULL);
    asyncFiles->LoadFile(&asyncFiles->mPaletteFile, paletteFileId, NULL);
}

static inline BOOL func_0201b328_done(s32 a0) {
    return a0 == 5;
}

BOOL BgFileSet::AdvanceLoads() {
    s32 i;
    s32 next;

    for (i = mSearchStartIndex; i < 4; i++) {
        if (mPendingLoads[i] == TRUE) {
            break;
        }
    }
    mSearchStartIndex = i;
    if (i >= 4) {
        return TRUE;
    }
    if (func_0201b328_done(mFiles[i].mCharFile.mFileLoadState) &&
        func_0201b328_done(mFiles[i].mScreenFile.mFileLoadState) &&
        func_0201b328_done(mFiles[i].mPaletteFile.mFileLoadState)) {
        DC_StoreAll();
        mFiles[i].UploadChars(0, 0, 0);
        mFiles[i].UploadScreenMap(0, 0, 0);
        mFiles[i].UploadPalette(0, 0, 0);
        mFiles[i].UnloadCharFile();
        mFiles[i].UnloadScreenFile();
        mFiles[i].UnloadPaletteFile();
        next = mSearchStartIndex + 1;
        mSearchStartIndex = next;
        return next >= 4;
    }
    return FALSE;
}

ScreenCopy::ScreenCopy() {
    mTransferType = 8;
    mScrPtr = NULL;
    mSrcX = 0;
    mSrcY = 0;
    mWidth = 0;
    mHeight = 0;
    mDestX = 0;
    mDestY = 0;
}

ScreenCopy::~ScreenCopy() {}

void ScreenCopy::Init(s32 screen, s32 bgNumber, s32 srcX, u16 srcY, u16 width, u16 height, u16 destX, u16 destY) {
    u32 column;

    if (screen == 0) {
        switch (bgNumber) {
            case 0:
                mTransferType = 8;
                mScrPtr = (u8 *) G2_GetBG0ScrPtr();
                break;
            case 1:
                mTransferType = 9;
                mScrPtr = (u8 *) G2_GetBG1ScrPtr();
                break;
            case 2:
                mTransferType = 0xa;
                mScrPtr = (u8 *) G2_GetBG2ScrPtr();
                break;
            case 3:
                mTransferType = 0xb;
                mScrPtr = (u8 *) G2_GetBG3ScrPtr();
                break;
        }
    } else {
        switch (bgNumber) {
            case 0:
                mTransferType = 0x18;
                mScrPtr = (u8 *) G2S_GetBG0ScrPtr();
                break;
            case 1:
                mTransferType = 0x19;
                mScrPtr = (u8 *) G2S_GetBG1ScrPtr();
                break;
            case 2:
                mTransferType = 0x1a;
                mScrPtr = (u8 *) G2S_GetBG2ScrPtr();
                break;
            case 3:
                mTransferType = 0x1b;
                mScrPtr = (u8 *) G2S_GetBG3ScrPtr();
                break;
        }
    }
    mSrcX = srcX;
    mSrcY = srcY;
    mWidth = width;
    mHeight = height;
    mDestX = destX;
    mDestY = destY;
    column = mSrcX;
    if (column < 0x20) {
        return;
    }
    mSrcX = column - 0x20;
    mSrcY = mSrcY + 0x20;
}

void ScreenCopy::Queue() {
    s32 row;
    s32 rowCount;

    row = 0;
    rowCount = mHeight;
    if (rowCount <= 0) {
        return;
    }
    do {
        NNS_GfdRegisterNewVramTransferTask(mTransferType, (mDestY + row << 6) + (mDestX << 1),
                                           (mScrPtr + ((mSrcY + row << 6) + (mSrcX << 1))), mWidth << 1);
        row++;
    } while (row < mHeight);
}

ScrollList::ScrollList() {
    mManager = NULL;
}

ScrollList::~ScrollList() {}

void ScrollList::Init(MenuManager *manager, s32 visibleRowCount, s32 itemCount, s32 maxDragRows, s32 x, s32 y,
                      s32 width, s32 height, s32 upButtonId, s32 downButtonId, s32 barButtonId, s32 cursorId,
                      s32 listBg) {
    s32 visibleCount;
    s32 downAnim;
    s32 scrollY;
    s32 none;

    mManager = manager;
    mScroll = 0;
    mRow = 0;
    mCursorHomeY = mManager->GetComponentY(0, cursorId);
    mX = x;
    mY = y;
    mWidth = width;
    mHeight = height;
    mVisibleRowCount = visibleRowCount;
    mItemCount = itemCount;
    mMaxDragRows = maxDragRows;
    mUpButtonId = upButtonId;
    mDownButtonId = downButtonId;
    mBarButtonId = barButtonId;
    mCursorId = cursorId;
    mListBg = listBg;
    mBarY = mManager->GetComponentY(0, mBarButtonId) << 0xc;
    visibleCount = mVisibleRowCount;
    mBarYPerRow = (visibleCount - 3 << 0x10) / (mItemCount - visibleCount);
    mBarMinY = mBarY;
    mBarMaxY = mBarY + (mVisibleRowCount - 3 << 0x10);
    mBarGrabOffsetY = 0;
    mUpAnim = mManager->GetButtonAnimation(0, mUpButtonId);
    mUpPressedAnim = mUpAnim;
    mUpDisabledAnim = mUpAnim;
    downAnim = mManager->GetButtonAnimation(0, mDownButtonId);
    mDownAnim = downAnim;
    mDownPressedAnim = downAnim;
    mDownDisabledAnim = mDownAnim;
    mPendingCopyIndex = -1;
    if (mItemCount <= mVisibleRowCount) {
        mManager->SetButtonVisible(0, mBarButtonId, FALSE);
    }
    if (mItemCount == 0) {
        mManager->SetButtonVisible(0, mCursorId, FALSE);
    }
    for (s32 i = 0; i < 0x10; i++) {
        none = -1;
        mRowsToRedraw[i].mX = none;
        mRowsToRedraw[i].mY = none;
    }
    scrollY = -y;
    mManager->SetBgScroll(0, 0, 0, scrollY);
    mManager->SetBgScroll(0, mListBg, 0, scrollY);
    mEnabled = TRUE;
}
