#include "unk_plain_types.h"
#include "ov030/code_020d00c0_ov030.h"
#include "registers.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_02074f54.h"
#include "code_02094ec4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "gx_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_0200e724.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201ab68.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov003/code_02108580.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d5294_ov030.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_02060010.h"
#include "main/code_02016094.h"
#include "code_02069274.h"
#include "main/code_0201c47c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "mi_memory.h"
#include "main/code_02028e3c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200148c.h"
#include "ov030/code_020d2ed4.h"
#include "main/code_02012314.h"
#include "main/code_02001000.h"
#include "ov003/code_020d18d8.h"
#include "code_020744a4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0201d73c.h"
#include "code_0206cc18.h"
#include "main/code_0201fd68.h"
#include "ov007/code_020d0b1c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0203e000.h"
#include "main/code_02008470.h"
#include "main/scene_ids.h"

CSignMemoListState gSignMemoListState;

CSignMemoListState::CSignMemoListState() {}

SignMemoListSprite::SignMemoListSprite() {}

static inline u8 *GetDrawnLineLengthPointer(SaveBlock *saveBlock, s32 signIndex) {
    return &saveBlock->mDrawnLineLengths[signIndex];
}

static inline BOOL HasSavedDrawnLine(SaveData &saveData, s32 signIndex) {
    return *GetDrawnLineLengthPointer(saveData.GetBlock(), signIndex) != 0;
}

static inline void SetWindowListPosition(CSignMemoWindow *window, s32 index) {
    window->mListX = (index & 3) * 0x30000 + 0x18000;
    window->mListY = (index >> 2) * 0x38000 + 0x28000;
}

static inline void SetMoverPosition(Mover *mover, s32 moveKind, s32 x, s32 y) {
    mover->mMoveKind = moveKind;
    mover->mPosition.mX = x;
    mover->mPosition.mY = y;
    mover->mMoveFrames = 0;
    mover->mMoveFrameCount = 0;
}

static inline BOOL CanEditSignMemo(CSignMemoContext *context) {
    return (context->mFlags & SIGN_MEMO_FLAG_CAN_EDIT) != 0;
}

void CSignMemoListState::Enter(CSignMemoContext *context) {
    struct ActorData *lineData;
    s32 paletteNo;
    s32 iconCharOffset;

    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x3);
    gCurrentSignMemoContext->LoadMessageFile(0x100010c);
    mUnused08 = 0;
    mSelectedIndex = context->mSelectedIndex;
    mScroll = context->mScroll;
    mSelectedColumn = mSelectedIndex & 3;
    mSelectedRow = (mSelectedIndex - (mScroll << 2)) >> 2;
    mTouchedRectIndex = -1;
    SetMoverPosition(&mScrollMover, MOVER_KIND_NONE, 0, mScroll * -0x38000);
    context->mFlags |= SIGN_MEMO_FLAG_DUAL_CAPTURE;
    lineData = context->mActorDataManage.FindOrLoadData(0x1900, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    mSignCount = 0;
    paletteNo = 3;
    iconCharOffset = 0x2000;
    for (s32 i = 0; i < 31; i++) {
        if (HasSavedDrawnLine(gSaveData, i) == TRUE && gSignMemoParamTable.GetPokemonId(i) >= 0) {
            mWindows[mSignCount].ResetWrapper();
            mWindows[mSignCount].SetData(lineData);
            mWindows[mSignCount].mScale = 0x2aa;
            SetWindowListPosition(&mWindows[mSignCount], mSignCount);
            SaveBlock *saveBlock = gSaveData.GetBlock();
            mWindows[mSignCount].UnpackPoints(saveBlock->mDrawnLinePoints[i], saveBlock->mDrawnLineLengths[i]);
            mWindows[mSignCount].RefreshCenterOffset();
            mWindows[mSignCount].mIconPaletteNo = paletteNo;
            mWindows[mSignCount].LoadIcon(iconCharOffset, paletteNo, i);
            mWindows[mSignCount].mPaletteNo = 8;
            iconCharOffset += 0xc0;
            paletteNo++;
            if (paletteNo >= 0xf) {
                paletteNo = 3;
            }
            mSignCount++;
        }
    }
    if (CanEditSignMemo(context) == TRUE) {
        mScrollMax = mSignCount - 4;
    } else {
        mScrollMax = mSignCount - 5;
    }
    if (mScrollMax > 0) {
        mScrollMax >>= 2;
    } else {
        mScrollMax = 0;
    }
    LoadBackgrounds();
    InitTexts();
    InitSprites();
    QueueIconPalettes(mScroll << 2);
    mPreviewLine.Reset();
    mPreviewLine.SetData(lineData);
    mPreviewLine.mScale = 0x1000;
    if (gSaveData.GetBlock()->mDrawnLineLengths[mWindows[mSelectedIndex].mSignIndex] != 0) {
        SetupPreviewLine();
    }
    PrintSelectedTexts(mSelectedIndex);
    mState = SIGN_MEMO_LIST_STEP_START;
}

void CSignMemoListState::Proc(CSignMemoContext *context, s32 elapsed) {
    ScreenFaders *fader = &gScreenFaders;
    s32 input;
    u32 i;

    switch (mState) {
        case SIGN_MEMO_LIST_STEP_START:
            fader->StartFadeIn(0, 0x1e, 1);
            fader->StartFadeIn(1, 0x1e, 1);
            mState = SIGN_MEMO_LIST_STEP_FADE_IN;
            break;
        case SIGN_MEMO_LIST_STEP_FADE_IN:
            if (fader->IsFading(0) == 0) {
                mUnused0C = 0;
                mState = SIGN_MEMO_LIST_STEP_INPUT;
            }
            break;
        case SIGN_MEMO_LIST_STEP_INPUT:
            input = UpdateInput(context);
            if (input < 0) {
                mSprites[3].mCell.SetAnimation(1, 0x1000, 0);
                gSoundManager.StartSeqArc(SE_MEN_CLOSE_01);
                BOOL canEdit = (context->mFlags & SIGN_MEMO_FLAG_CAN_EDIT) != 0;
                if (canEdit == TRUE) {
                    fader->StartFadeOut(0, 0x1e, 1);
                    fader->StartFadeOut(1, 0x1e, 1);
                } else {
                    fader->StartFadeOut(0, 0x1e, 2);
                    fader->StartFadeOut(1, 0x1e, 2);
                }
                mState = SIGN_MEMO_LIST_STEP_LEAVE;
            } else if (input > 0) {
                gSoundManager.StartSeqArc(SE_MEN_OPEN_01);
                mLabelText.ClearBox(0, 0);
                class MessageFiles *messageFiles = &gMessageFiles;
                if (mSelectedIndex < mSignCount) {
                    mLabelText.PrintText(0, 0x28, 7, 1, messageFiles->GetMessage(0x1000104, 0x26), 1);
                } else {
                    mLabelText.PrintText(0, 0x28, 7, 1, messageFiles->GetMessage(0x1000104, 0x29), 1);
                }
// the next step (SIGN_MEMO_LIST_STEP_DECIDE) and the row count of the copied rectangle
                s32 nextStep = 3;
                QueueScreenRect(0xb, 0xc, 0x18, 0xa, 0x14, 0xc, nextStep);
                fader->StartFadeOut(0, 0xf, 1);
                fader->StartFadeOut(1, 0xf, 1);
                mState = nextStep;
            }
            break;
        case SIGN_MEMO_LIST_STEP_DECIDE:
            if (fader->IsFading(0) == 0) {
                if (mSelectedIndex < mSignCount) {
                    context->mNextState = SIGN_MEMO_STATE_OVERWRITE;
                } else {
                    context->mNextState = SIGN_MEMO_STATE_NEW;
                }
            }
            break;
        case SIGN_MEMO_LIST_STEP_LEAVE:
            if (fader->IsFading(0) == 0) {
                s32 leavingCanEdit = (context->mFlags & SIGN_MEMO_FLAG_CAN_EDIT) != 0;
                if (leavingCanEdit == 1) {
                    gSaveData.SetSceneArg(0, 3);
                    if (context->mNextSceneId < 0) {
                        context->mNextSceneId = SCENE_ID_FIELD_MENU;
                    }
                } else if (context->mNextSceneId < 0) {
                    context->mNextSceneId = SCENE_ID_SIGN;
                }
            }
            break;
    }
    if (mScrollMover.mMoveKind != MOVER_KIND_NONE) {
        mScrollMover.AdvanceMove(elapsed);
    }
    for (i = 0; i < 5; i++) {
        if (mSprites[i].mIsShown == TRUE) {
            mSprites[i].mCell.AdvanceAnimation();
            if (mSprites[i].mMover.mMoveKind != MOVER_KIND_NONE) {
                mSprites[i].mMover.AdvanceMove(elapsed);
            }
        }
    }
}

void CSignMemoListState::Leave(CSignMemoContext *context) {
    u32 windowIndex;
    CSignMemoWindow *window;
    u32 fileIndex;
    ObjFiles *file;

    file = mSpriteFiles;
    fileIndex = 0;
    do {
        file->UnloadCellFile();
        file->UnloadAnimFile();
        fileIndex++;
        file++;
    } while (fileIndex < 8);
    window = mWindows;
    windowIndex = 0;
    do {
        window->UnloadIconFiles();
        windowIndex++;
        window++;
    } while (windowIndex < 0x1f);
    mSignText.Release();
    mLabelText.Release();
    UnloadBgFiles(&mBgFiles);
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
}

struct SignMemoPosition {
    s32 x, y;
    ~SignMemoPosition() {}
};

void CSignMemoListState::Draw() {
    struct OamBuffer *oamBuffer;
    s32 windowIndex;
    u32 i;

    if (gSignMemoContextObject.mShowsLowerHalf != FALSE) {
        if (mSelectedIndex >= mSignCount) {
            return;
        }
        mPreviewLine.Draw();
        return;
    }
    oamBuffer = (struct OamBuffer *) &gScreenOamBuffers;
    for (windowIndex = 0; windowIndex < mSignCount; windowIndex++) {
        DrawSignMemoWindow(&mWindows[windowIndex], &mScrollMover.mPosition);
    }
    for (i = 0; i < 5; i++) {
        if (mSprites[i].mIsShown == TRUE) {
            Mover *mover = &mSprites[i].mMover;
            SignMemoPosition pos = *(SignMemoPosition *) &mover->mPosition;
            DrawOamsToOamBuffer(&mSprites[i].mCell, reg_GX_DISPCNT & 0x300010, oamBuffer, &pos);
        }
    }
}

void CSignMemoListState::UpdateAfterVBlank() {
    s32 visiblePlane;

    visiblePlane = GX_GetVisiblePlane();
    if (gSignMemoContextObject.mShowsLowerHalf != FALSE) {
        visiblePlane &= ~0x18;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208 | 0x8000;
        if (mSelectedIndex < mSignCount) {
            reg_G2_BG1OFS = 0;
        } else {
            reg_G2_BG1OFS = 0x1000000;
        }
        reg_G2_BG2OFS = 0;
    } else {
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4 | 0x8000;
        struct SignMemoPosition pos = *(struct SignMemoPosition *) &mScrollMover.mPosition;
        reg_G2_BG1OFS = 0x1ff0000 & (-pos.y >> 0xc) - 0x28 << 0x10;
        reg_G2_BG2OFS = 0x100;
        visiblePlane |= 0x18;
    }
    GX_SetVisiblePlane(visiblePlane);
}

void CSignMemoListState::LoadBackgrounds() {
    BOOL canEdit;
    BOOL canEditAgain;
    s32 count;
    s32 tileX;
    s32 row;
    s32 bgControl;
    s32 bgNo;

    struct BgFiles bgFiles;
    bgNo = 3;
    bgControl = (reg_G2_BG3CNT & 0x43) | 0x204 | 0x400;
    reg_G2_BG3CNT = bgControl;
    mBgFiles.mBg = bgNo;
    LoadBgFiles(&mBgFiles, 0x2595, 0x2596, 0x2597);
    UploadBgFiles(&mBgFiles);
    canEdit = ((*&gCurrentSignMemoContext)->mFlags & SIGN_MEMO_FLAG_CAN_EDIT) != 0;
    if (canEdit == FALSE) {
        QueueScreenRect(0xb, 0, 0x1b, 0xa, 0x14, 0xc, 3);
    }
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4 | 0x8000;
    bgFiles.mBg = 1;
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0x2598, NULL);
    DC_StoreAll();
    canEditAgain = ((*&gCurrentSignMemoContext)->mFlags & SIGN_MEMO_FLAG_CAN_EDIT) != 0;
    if (canEditAgain == TRUE) {
        count = mSignCount;
        tileX = (count & 3) * 6 + 3;
        row = count >> 2;
        CopyScreenRect(&bgFiles, 0x15, 0x38, tileX, row * 7, 6, 7);
    }
    DC_StoreAll();
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UnloadScreenFile();
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    bgFiles.mBg = 1;
    LoadBgFiles(&bgFiles, 0x2599, 0x259a, 0x259b);
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    UnloadBgFiles(&bgFiles);
    bgFiles.LoadFile(&bgFiles.mScreenFile, 0x259d, NULL);
    DC_StoreAll();
    bgFiles.UploadScreenMap(0, 0x800, 0);
    bgFiles.UnloadScreenFile();
}

void CSignMemoListState::LoadBgFiles(struct BgFiles *files, s32 charFileId, s32 paletteFileId, s32 screenFileId) {
    files->LoadFile(&files->mCharFile, charFileId, NULL);
    files->LoadFile(&files->mPaletteFile, paletteFileId, NULL);
    files->LoadFile(&files->mScreenFile, screenFileId, NULL);
    DC_StoreAll();
}

void CSignMemoListState::UploadBgFiles(struct BgFiles *files) {
    files->UploadChars(0, 0, 0);
    files->UploadScreenMap(0, 0, 0);
    files->UploadPalette(0, 0, 0);
}

void CSignMemoListState::UnloadBgFiles(BgFiles *files) {
    files->UnloadCharFile();
    files->UnloadScreenFile();
    files->UnloadPaletteFile();
}

void CSignMemoListState::InitTexts() {
    CBGText *signText;
    CBGText *labelText;
    const void *prompt;
    CBGText *labelTextAgain;

    gCurrentSignMemoContext->LoadMessageFile(0x1000104);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xe, 0x1000117);
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xf, 0x1000116);
    mSignText.SetupBg(2, 4, 3);
    signText = &mSignText;
    signText->InitBoxes(1);
    mSignText.InitBox(0, 0x20, 4, 0, 0x16, 0x100, -1, 0, 0xe, 0x1000115, 0);
    mLabelText.SetupBg(2, 5, 3);
    labelText = &mLabelText;
    labelText->InitBoxes(3);
    mLabelText.InitBox(0, 0xa, 3, 0xb, 0x14, 1, -1, 0, 0xe, 0x1000115, 0);
    mLabelText.InitBox(1, 0xd, 3, 1, 1, 0x1f, -1, 0, 0xe, 0x1000115, 0);
    prompt = gMessageFiles.GetMessage(0x1000104, 0x25);
    labelTextAgain = &mLabelText;
    labelTextAgain->PrintText(1, 0x33, 7, 3, prompt, 1);
    mLabelText.InitBox(2, 0xb, 3, 0xf, 2, 0x46, -1, 0, 0xe, 0x1000115, 0);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xc | 0x4400;
}

static inline void UploadSpriteFiles(ObjFiles *files, s32 *charOffset, s32 *paletteOffset, s32 paletteArg) {
    s32 charBytes = files->UploadChars(0, 0, *charOffset, 0);
    s32 paletteBytes = files->UploadPalette(0, 0, *paletteOffset, paletteArg);
    *charOffset += charBytes;
    files->UnloadCharFile();
    files->UnloadPaletteFile();
    *paletteOffset += paletteBytes;
}

static inline void PlaceSpriteAt(SignMemoListSprite *sprite, s32 x, s32 y) {
    sprite->mMover.mMoveKind = MOVER_KIND_NONE;
    sprite->mMover.mPosition.mX = x;
    sprite->mMover.mPosition.mY = y;
}

// non-matching: size
void CSignMemoListState::InitSprites() {
    s32 charOffset;
    s32 paletteOffset;
    s32 unused;
    s32 unusedSecond;

    LoadBinaryFile(&mSpriteFiles[0].mCellFile, 0xa69);
    LoadBinaryFile(&mSpriteFiles[0].mAnimFile, 0xa6a);
    LoadBinaryFile(&mSpriteFiles[0], 0xa6b);
    LoadBinaryFile(&mSpriteFiles[0].mPaletteFile, 0xa6c);
    LoadBinaryFile(&mSpriteFiles[1].mCellFile, 0xa01);
    LoadBinaryFile(&mSpriteFiles[1].mAnimFile, 0xa02);
    LoadBinaryFile(&mSpriteFiles[1], 0xa03);
    LoadBinaryFile(&mSpriteFiles[1].mPaletteFile, 0xa04);
    LoadBinaryFile(&mSpriteFiles[2].mCellFile, 0x259f);
    LoadBinaryFile(&mSpriteFiles[2].mAnimFile, 0x259e);
    LoadBinaryFile(&mSpriteFiles[2], 0x25a0);
    LoadBinaryFile(&mSpriteFiles[2].mPaletteFile, 0x25a1);
    DC_StoreAll();
    charOffset = 0;
    paletteOffset = 0;
    UploadSpriteFiles(&mSpriteFiles[0], &charOffset, &paletteOffset, 0x40);
    UploadSpriteFiles(&mSpriteFiles[1], &charOffset, &paletteOffset, 0x20);
    mSpriteFiles[2].UploadChars(0, 0, charOffset, 0);
    mSpriteFiles[2].UploadPalette(0, 0, 0x1e0, 0x20);
    mSpriteFiles[2].UnloadCharFile();
    mSpriteFiles[2].UnloadPaletteFile();
    mSprites[0].mCell.mFiles = &mSpriteFiles[0];
    PlaceSpriteAt(&mSprites[0], 0xec000, 0x28000);
    mSprites[0].mMover.mMoveFrames = 0;
    mSprites[0].mMover.mMoveFrameCount = 0;
    mSprites[0].mIsShown = TRUE;
    mSprites[1].mCell.mFiles = &mSpriteFiles[0];
    PlaceSpriteAt(&mSprites[1], 0xec000, 0x88000);
    mSprites[1].mMover.mMoveFrames = 0;
    mSprites[1].mMover.mMoveFrameCount = 0;
    mSprites[1].mIsShown = TRUE;
    if (mScrollMax != 0) {
        mSprites[2].mCell.mFiles = &mSpriteFiles[0];
        mSprites[2].mCell.SetAnimation(6, 0x1000, 0);
        PlaceSpriteAt(&mSprites[2], 0xec000, (s32) (((s64) (mScroll << 0x12) << 0xc) / (mScrollMax << 0xc)) + 0x38000);
        mSprites[2].mMover.mMoveFrames = 0;
        mSprites[2].mMover.mMoveFrameCount = 0;
        mSprites[2].mIsShown = TRUE;
        mSprites[0].mCell.SetAnimation(1, 0x1000, 0);
        mSprites[1].mCell.SetAnimation(4, 0x1000, 0);
    } else {
        mSprites[0].mCell.SetAnimation(0, 0x1000, 0);
        mSprites[1].mCell.SetAnimation(3, 0x1000, 0);
    }
    mSprites[3].mCell.mFiles = &mSpriteFiles[1];
    mSprites[3].mCell.SetAnimation(0, 0x1000, 0);
    PlaceSpriteAt(&mSprites[3], 0xe6000, 0x2000);
    mSprites[3].mMover.mMoveFrames = 0;
    mSprites[3].mMover.mMoveFrameCount = 0;
    mSprites[3].mIsShown = TRUE;
    mSprites[4].mCell.mFiles = &mSpriteFiles[2];
    mSprites[4].mCell.SetAnimation(0, 0x1000, 0);
    PlaceSpriteAt(&mSprites[4], mSelectedColumn * 0x30000 + 0x17000, mSelectedRow * 0x38000 + 0x27000);
    mSprites[4].mMover.mMoveFrames = 0;
    mSprites[4].mMover.mMoveFrameCount = 0;
    mSprites[4].mIsShown = TRUE;
}

void CSignMemoListState::QueueIconPalettes(s32 firstIndex) {
    s32 index;
    s32 endIndex;
    CSignMemoWindow *window;

    index = firstIndex;
    endIndex = index + 8;
    if (index >= endIndex) {
        return;
    }
    window = &mWindows[index];
    do {
        if (index < mSignCount) {
            window->QueueIconPalette();
        }
        index++;
        window++;
    } while (index < endIndex);
}

void CSignMemoListState::PrintSelectedTexts(s32 entryIndex) {
    class MessageFiles *messageFiles = &gMessageFiles;
    const char *message;
    s32 signIndex;
    s32 pokemonId;
    u8 upperName[16];

    if (entryIndex < mSignCount) {
        signIndex = mWindows[mSelectedIndex].mSignIndex;
        pokemonId = gSignMemoParamTable.GetPokemonId(signIndex);
        if (pokemonId == 0) {
            pokemonId = gSaveData.GetMultiPartnerPokemonId();
        }
        message = messageFiles->GetMessage(0x100010c, (gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber);
        mLabelText.ClearBox(2, 0);
        CopyUppercase((s8 *) message, upperName, -1);
        mLabelText.PrintText(2, 0x2c, 5, 1, upperName, 1);
        s32 canEdit = (gCurrentSignMemoContext->mFlags & SIGN_MEMO_FLAG_CAN_EDIT) != 0;
        if (canEdit == 1) {
            message = messageFiles->GetMessage(0x1000104, 0x26);
            mLabelText.ClearBox(0, 0);
            mLabelText.PrintText(0, 0x28, 6, 1, message, 1);
        }
        message = messageFiles->GetMessage(0x1000104, gSignMemoParamTable.GetMessageIndex(signIndex));
        mSignText.ClearBox(0, 0);
        mSignText.PrintText(0, 0x80, 0, 1, message, 1);
        return;
    }
    s32 canEdit = (gCurrentSignMemoContext->mFlags & SIGN_MEMO_FLAG_CAN_EDIT) != 0;
    if (canEdit == 1) {
        mLabelText.ClearBox(2, 0);
        mSignText.ClearBox(0, 0);
        mSignText.PrintText(0, 0x80, 0, 1, messageFiles->GetMessage(0x1000104, 0x28), 1);
        message = messageFiles->GetMessage(0x1000104, 0x29);
        mLabelText.ClearBox(0, 0);
        mLabelText.PrintText(0, 0x28, 6, 1, message, 1);
    }
}

static inline void LoadMemoImage(CSignMemoObject *view, SaveBlock *save, s32 slot, Vec2 pos) {
    view->UnpackPoints(save->mDrawnLinePoints[slot], save->mDrawnLineLengths[slot]);
}

void CSignMemoListState::SetupPreviewLine() {
    s32 index;
    CSignMemoWindow *window;
    s32 slot;

    index = mSelectedIndex;
    if (index >= mSignCount) {
        return;
    }
    window = &mWindows[index];
    slot = window->mSignIndex;
    Vec2 pos = *&window->mCenterOffset;
    mPreviewLine.mCenterOffset = pos;
    LoadMemoImage(&mPreviewLine, gSaveData.GetBlock(), slot, pos);
}

const struct RectS16 gSignMemoTouchRects[12] = {
    {230, 2, 24, 24},  {236, 40, 16, 16}, {236, 136, 16, 16}, {80, 166, 96, 18}, {24, 40, 40, 48},  {72, 40, 40, 56},
    {120, 40, 40, 56}, {168, 40, 40, 56}, {24, 96, 40, 56},   {72, 96, 40, 56},  {120, 96, 40, 56}, {168, 96, 40, 56},
};

static inline s32 ShortRectContainsWideXY(const struct RectS16 *rect, s32 x, s32 y) {
    if (x >= rect->mX && x < (s16) (rect->mX + rect->mWidth) && y >= rect->mY && y < (s16) (rect->mY + rect->mHeight)) {
        return 1;
    }
    return 0;
}
static inline BOOL CanEditSignMemoTwin(CSignMemoContext *context) {
    if ((context->mFlags & SIGN_MEMO_FLAG_CAN_EDIT) != 0) {
        return TRUE;
    }
    return FALSE;
}
s32 CSignMemoListState::UpdateInput(CSignMemoContext *context) {
    CTouchPanel *touch;
    CPadKey *padKey;
    s32 result;
    s32 oldIndex;
    s32 rectIndex;
    s32 slot;
    s32 scrollMax;
    BOOL isOnKnob;
    s32 fixedScrollMax;
    s32 dragStep;
    s32 dragOffset;
    s32 dragDistance;
    s32 pressedKeys;
    s32 repeatKeys;
    s32 sideKeys;
    s32 newIndex;

    touch = gTouchInput.GetTouchPanel();
    padKey = gKeyInput.GetPadKey();
    result = 0;
    oldIndex = mSelectedIndex;
    if (touch->mPressed != 0 || touch->mRepeat != 0) {
        s16 touchY = touch->mY;
        s16 touchX = touch->mX;
        rectIndex = -1;
        for (u32 i = 0; i < 0xc; i++) {
            if (ShortRectContainsWideXY(&gSignMemoTouchRects[i], touchX, touchY) == 1) {
                rectIndex = i;
                break;
            }
        }
        if (rectIndex >= 0) {
            if (touch->mPressed != 0) {
                mTouchedRectIndex = rectIndex;
            } else if (mTouchedRectIndex != rectIndex) {
                rectIndex = -1;
            }
            switch (rectIndex) {
                case 0:
                    mSprites[3].mCell.SetAnimation(1, 0x1000, 0);
                    result = -1;
                    break;
                case 1:
                    if (mScrollMax != 0) {
                        mSprites[0].mCell.SetAnimation(2, 0x1000, 0);
                        MoveSelection(SIGN_MEMO_MOVE_SCROLL, -1, 1, 8);
                    }
                    break;
                case 2:
                    if (mScrollMax != 0) {
                        mSprites[1].mCell.SetAnimation(5, 0x1000, 0);
                        MoveSelection(SIGN_MEMO_MOVE_SCROLL, 1, 1, 8);
                    }
                    break;
                case 3:
                    if (CanEditSignMemoTwin(context) == TRUE) {
                        result = 1;
                    }
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    slot = rectIndex - 4;
                    if (CanEditSignMemoTwin(context) == TRUE) {
                        if (slot + (mScroll << 2) <= mSignCount) {
                            MoveSelection(SIGN_MEMO_MOVE_SLOT, slot, 1, 1);
                        }
                    } else if (slot + (mScroll << 2) < mSignCount) {
                        MoveSelection(SIGN_MEMO_MOVE_SLOT, slot, 1, 1);
                    }
                    break;
            }
        }
        if (rectIndex < 0) {
            scrollMax = mScrollMax;
            if (scrollMax != 0) {
                if (mTouchedRectIndex != 0x63) {
                    s16 knobX = mSprites[2].mMover.mPosition.mX >> 12;
                    s16 knobY = mSprites[2].mMover.mPosition.mY >> 12;
                    if (touchX >= knobX && touchX < (s16) (knobX + 0x10) && touchY >= knobY &&
                        touchY < (s16) (knobY + 0x10)) {
                        isOnKnob = TRUE;
                    } else {
                        isOnKnob = FALSE;
                    }
                    if (isOnKnob == TRUE) {
                        mTouchedRectIndex = 0x63;
                    }
                } else {
                    fixedScrollMax = scrollMax << 0xc;
                    dragStep = (0x40000000 / (s64) fixedScrollMax);
                    dragOffset = (touch->mY << 0xc) - 0xa000 - mSprites[2].mMover.mPosition.mY;
                    if (dragOffset < 0) {
                        dragDistance = -dragOffset;
                    } else {
                        dragDistance = dragOffset;
                    }
                    if (dragDistance > dragStep) {
                        if (dragOffset < 0) {
                            MoveSelection(SIGN_MEMO_MOVE_SCROLL, -1, 1, 1);
                        } else {
                            MoveSelection(SIGN_MEMO_MOVE_SCROLL, 1, 1, 1);
                        }
                    }
                }
            }
        }
    } else if (touch->mReleased != 0) {
        mTouchedRectIndex = result - 1;
        if (mScrollMax != 0) {
            mSprites[0].mCell.SetAnimation(1, 0x1000, result);
            mSprites[1].mCell.SetAnimation(4, 0x1000, result);
        }
    }
    if (mSelectedIndex == oldIndex) {
        pressedKeys = padKey->mPressed;
        if ((u16) (pressedKeys & PAD_KEY_A) != 0) {
            if (CanEditSignMemoTwin(context) == TRUE) {
                result = 1;
            }
        } else if ((u16) (pressedKeys & PAD_KEY_B) != 0) {
            result = -1;
        } else {
            repeatKeys = padKey->mRepeat;
            if ((u16) (repeatKeys & PAD_KEY_DIRECTION_DOWN) != 0) {
                MoveSelection(SIGN_MEMO_MOVE_ROW, 1, 4, 8);
            } else if ((u16) (repeatKeys & PAD_KEY_DIRECTION_UP) != 0) {
                MoveSelection(SIGN_MEMO_MOVE_ROW, -1, 4, 8);
            }
            if (mSelectedIndex == oldIndex) {
                sideKeys = padKey->mRepeat;
                if ((u16) (sideKeys & PAD_KEY_DIRECTION_LEFT) != 0) {
                    MoveSelection(SIGN_MEMO_MOVE_COLUMN, -1, 4, 8);
                } else if ((u16) (sideKeys & PAD_KEY_DIRECTION_RIGHT) != 0) {
                    MoveSelection(SIGN_MEMO_MOVE_COLUMN, 1, 4, 8);
                }
            }
        }
    }
    newIndex = mSelectedIndex;
    if (newIndex != oldIndex) {
        PrintSelectedTexts(newIndex);
        SetupPreviewLine();
    }
    context->mSignIndex = mWindows[mSelectedIndex].mSignIndex;
    context->mSelectedIndex = mSelectedIndex;
    context->mScroll = mScroll;
    return result;
}

void CSignMemoListState::MoveSelection(s32 kind, s32 value, s32 cursorFrames, s32 scrollFrames) {
    s32 moveKind __attribute__((aligned(4)));
    BOOL isMoving;
    s32 count;
    BOOL canEdit;
    s32 oldRow;
    s32 oldColumn;
    s32 oldScroll;
    s32 oldSlot;
    s32 lastColumn;
    s32 rowStart;
    s32 column;
    s32 scroll;
    s32 scrollMax;
    s32 moverX;
    s32 unused15;
    s32 unused16;
    s32 row;
    s32 newColumn;
    Vec2 listTarget;
    Vec2 cursorTarget;

    moveKind = mScrollMover.mMoveKind;
    isMoving = FALSE;
    if (moveKind != 0 && moveKind != 6) {
        isMoving = TRUE;
    }
    if (isMoving == TRUE) {
        return;
    }
    count = mSignCount;
    canEdit = (gCurrentSignMemoContext->mFlags & SIGN_MEMO_FLAG_CAN_EDIT) != 0;
    if (canEdit == TRUE) {
        count++;
    }
    oldRow = mSelectedRow;
    oldColumn = mSelectedColumn;
    oldScroll = mScroll;
    oldSlot = oldColumn + (oldRow << 2);
    switch (kind) {
        case SIGN_MEMO_MOVE_SLOT:
            mSelectedColumn = value & 3;
            mSelectedRow = value >> 2;
            break;
        case SIGN_MEMO_MOVE_COLUMN:
            mSelectedColumn = oldColumn + value;
            lastColumn = 3;
            rowStart = mScroll + mSelectedRow << 2;
            if (rowStart + 4 > count && (lastColumn = count - rowStart - 1) < 0) {
                lastColumn = 0;
            }
            column = mSelectedColumn;
            if (column < 0) {
                mSelectedColumn = 0;
            } else if (column > lastColumn) {
                mSelectedColumn = lastColumn;
            }
            break;
        case SIGN_MEMO_MOVE_ROW:
            if (value < 0) {
                if (oldRow > 0) {
                    mSelectedRow = oldRow - 1;
                } else {
                    mScroll = oldScroll - 1;
                    mSelectedRow = 0;
                }
            } else if (oldRow <= 0) {
                mSelectedRow = 1;
            } else {
                mScroll = oldScroll + 1;
                mSelectedRow = 1;
            }
            break;
        case SIGN_MEMO_MOVE_SCROLL:
            mScroll = oldScroll + value;
            break;
    }
    scroll = mScroll;
    if (scroll < 0) {
        mScroll = 0;
    } else {
        scrollMax = mScrollMax;
        if (scroll > scrollMax) {
            mScroll = scrollMax;
        }
    }
    if (mSelectedColumn + (mScroll + mSelectedRow << 2) >= count) {
        mSelectedRow = 0;
    }
    mSelectedIndex = mSelectedColumn + (mScroll + mSelectedRow << 2);
    if (mScroll != oldScroll) {
        moverX = mScrollMover.mPosition.mX;
        listTarget.mY = mScrollMover.mPosition.mY;
        listTarget.mX = moverX;
        listTarget.mY = mScroll * -0x38000;
        mScrollMover.StartMoveByFrames(&listTarget, scrollFrames);
        QueueIconPalettes(mScroll << 2);
        if (mScrollMax != 0) {
            struct Vec2 *spritePosition = &mSprites[2].mMover.mPosition;
            listTarget.mX = mSprites[2].mMover.mPosition.mX;
            listTarget.mY = spritePosition->mY;
            listTarget.mY = (s32) (((s64) (mScroll << 0x12) << 0xc) / (mScrollMax << 0xc)) + 0x38000;
            mSprites[2].mMover.StartMoveByFrames(&listTarget, scrollFrames);
        }
        gSoundManager.StartSeqArc(SE_MEN_CURSOR_01);
    }
    row = mSelectedRow;
    newColumn = mSelectedColumn;
    s32 slot = newColumn + (row << 2);
    if (slot == oldSlot) {
        return;
    }
    cursorTarget.mX = (newColumn + (newColumn << 1) << 0x10) + 0x17000;
    cursorTarget.mY = row * 0x38000 + 0x27000;
    mSprites[4].mMover.StartMoveByFrames(&cursorTarget, cursorFrames);
    gSoundManager.StartSeqArc(SE_MEN_CURSOR_01);
}

void CSignMemoListState::QueueScreenRect(s32 taskType, s32 srcX, s32 srcY, s32 dstX, s32 dstY, s32 width, s32 height) {
    u16 *source;
    s32 dstOffset;
    s32 row;
    s32 rowSize;

    source = &mBgFiles.mScreenFile.GetRawData()[srcX + (srcY << 5)];
    dstOffset = (dstY << 5) + dstX << 1;
    row = 0;
    if (height <= 0) {
        return;
    }
    rowSize = ((width << 1));
    do {
        NNS_GfdRegisterNewVramTransferTask(taskType, dstOffset, &source[row * 0x20], rowSize);
        dstOffset += 0x40;
        row++;
    } while (row < height);
}

void CSignMemoListState::CopyScreenRect(struct BgFiles *files, s32 srcX, s32 srcY, s32 dstX, s32 dstY, s32 width,
                                        s32 height) {
    u16 *screenData = files->mScreenFile.GetRawData();
    u16 *source = screenData + (srcX + (srcY << 5));
    u16 *dest = screenData + ((dstY << 5) + dstX);
    for (s32 i = 0; i < height; i++) {
        MIi_CpuCopy16(source + i * 0x20, dest + i * 0x20, width << 1);
    }
}
