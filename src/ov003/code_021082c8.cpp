#include "ov003/code_020f3408.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_02102428.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021018e4.h"
#include "code_02074f54.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02116654.h"
#include "code_020793dc.h"
#include "main/code_020096fc.h"
#include "dma_busy_and_transfer_wait.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_020023ac.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_0201c000.h"
#include "main/code_0201e2f0.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "ov003/code_021159bc.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "upper_screen_base.h"
#include "cache_flush_and_invalidate.h"
#include "code_02074a94.h"
#include "mi_memory.h"
#include "message_files.h"

CSkyMenuState gSkyMenuState;

CSkyMenuState::CSkyMenuState() {}

void CSkyMenuState::Enter(CSkyContext *context) {
    context->HideControls();
    MIi_CpuClear16(0, mScrollBuffers, 0x600);
    mScrollBufferIndex = 0;
    mResizeFrames = 0;
    mOpenHeight = 0;
    mWindowTop = 0;
    mWindowBottom = 0;
    StartLoad();
    context->mFlags &= ~SKY_CONTEXT_PARTS_UPDATE;
    ListPlaces();
    context->mSelectedPlaceId = mPlaces[0].mPlaceId;
    context->LoadMessageFile(MESSAGE_FILE_FIELD_SYSTEM);
    mSelectedIndex = 0;
    mListCenterY = (mPlaceCount << 4) + 0x20 >> 1;
    mCursorPos.mX = 0x38000;
    mCursorPos.mY = 0xf000;
    context->mColorFilter.StartFade(0, 0x18, 0xc, 0x10000);
    G3X_SetClearColor(0, 1, 0x7fff, 0x3f, 0);
    mState = SKY_MENU_STATE_LOAD;
}

void CSkyMenuState::StartLoad() {
    CSkyMenuState *menu = this;
    CBGText *text;

    menu->mText.SetupBg(3, 5, 1);
    text = &menu->mText;
    text->InitBoxes(1);
    menu->mText.InitBox(0, 0xd, 0x14, 0xb, 2, 0x1a, -1, 0, 0xc, FONT_FILE_15, 0);
    menu->mBgFiles.mBg = 3;
    menu->mBgFiles.LoadFile(&menu->mBgFiles.mCharFile, 0x2519, NULL);
    menu->mBgFiles.LoadFile(&menu->mBgFiles.mPaletteFile, 0x251a, NULL);
    menu->mBgFiles.LoadFile(&menu->mBgFiles.mScreenFile, 0x251b, NULL);
    LoadBinaryFile(&menu->mObjFiles[0].mAnimFile, 0xa02);
    LoadBinaryFile(&menu->mObjFiles[0].mCellFile, 0xa01);
    LoadBinaryFile(&menu->mObjFiles[0].mCharFile, 0xa03);
    LoadBinaryFile(&menu->mObjFiles[0].mPaletteFile, 0xa04);
    ((void (*)(void *, u16)) LoadBinaryFile)(&menu->mObjFiles[1].mAnimFile, 0x252d);
    LoadBinaryFile(&menu->mObjFiles[1].mCellFile, 0x252e);
    LoadBinaryFile(&menu->mObjFiles[1].mCharFile, 0x252f);
    LoadBinaryFile(&menu->mObjFiles[1].mPaletteFile, 0x2530);
}

static inline BOOL IsFileLoaded(s32 fileLoadState) {
    return fileLoadState == FILE_LOAD_LOADED;
}

BOOL CSkyMenuState::TryFinishLoad() {
    class MessageFiles *messageFiles;
    struct SkyMenuPlace *places;
    s32 charOffset;
    s32 paletteOffset;

    if (!IsFileLoaded(mBgFiles.mCharFile.mFileLoadState)) {
        return FALSE;
    }
    if (!IsFileLoaded(mBgFiles.mScreenFile.mFileLoadState)) {
        return FALSE;
    }
    if (!IsFileLoaded(mBgFiles.mPaletteFile.mFileLoadState)) {
        return FALSE;
    }
    for (s32 i = 0; i < 2; i++) {
        if (!IsFileLoaded(mObjFiles[i].mCharFile.mFileLoadState)) {
            return FALSE;
        }
        if (!IsFileLoaded(mObjFiles[i].mPaletteFile.mFileLoadState)) {
            return FALSE;
        }
        if (!IsFileLoaded(mObjFiles[i].mCellFile.mFileLoadState)) {
            return FALSE;
        }
        if (!IsFileLoaded(mObjFiles[i].mAnimFile.mFileLoadState)) {
            return FALSE;
        }
    }
    DC_StoreAll();
    BuildScreenMap();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadPalette(0x140, 0x140, 0x60);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadPaletteFile();
    messageFiles = &gMessageFiles;
    places = mPlaces;
    for (s32 i = 0; i < mPlaceCount; i++) {
        mText.PrintText(0, 0, i * 16 + 1, 1, messageFiles->GetMessage(MESSAGE_FILE_PLACE_NAMES, places[i].mNameIndex),
                        0);
    }
    charOffset = 0x2000;
    paletteOffset = 0x100;
    charOffset += mObjFiles[0].UploadChars(0, 0, charOffset, 0);
    paletteOffset += mObjFiles[0].UploadPalette(0, 0, paletteOffset, 0x20);
    mObjFiles[0].UnloadCharFile();
    mObjFiles[0].UnloadPaletteFile();
    mObjFiles[1].UploadChars(0, 0, charOffset, 0);
    mObjFiles[1].UploadPalette(0, 0, paletteOffset, 0x20);
    mObjFiles[1].UnloadCharFile();
    mObjFiles[1].UnloadPaletteFile();
    mCells[0].mFiles = &mObjFiles[0];
    mCells[0].SetAnimation(0, 0x1000, 0);
    mCells[1].mFiles = &mObjFiles[1];
    mCells[1].SetAnimation(0, 0x1000, 0);
    return TRUE;
}

void CSkyMenuState::Proc(CSkyContext *context, s32 frames) {
    CSkyContext *skyContext = context;
    MessageWindow *messageWindow = &gMessageWindow;
    s32 lastIndex;

    switch (mState) {
        case SKY_MENU_STATE_LOAD:
            if (TryFinishLoad() == TRUE) {
                mFlags |= SKY_MENU_SHOWN | SKY_MENU_WINDOW_ON;
                gSoundManager.StartSeqArc(SE_COM_OPEN_01);
                mResizeFrames = 0;
                mState = SKY_MENU_STATE_OPEN;
            }
            break;
        case SKY_MENU_STATE_OPEN:
            if (UpdateCenterResize(0, mPlaceCount << 4, 10) == TRUE) {
                mFlags &= ~SKY_MENU_WINDOW_ON;
                mState = SKY_MENU_STATE_SELECT;
            }
            break;
        case SKY_MENU_STATE_SELECT:
            lastIndex = mSelectedIndex;
            switch (UpdateInput()) {
                case SKY_MENU_INPUT_DECIDE:
                    mText.PrintText(
                        0, 0, mSelectedIndex * 16 + 1, 5,
                        gMessageFiles.GetMessage(MESSAGE_FILE_PLACE_NAMES, mPlaces[mSelectedIndex].mNameIndex), 0);
                    mWaitTimer = 20;
                    mState = SKY_MENU_STATE_DECIDE_WAIT;
                    break;
                case SKY_MENU_INPUT_CANCEL:
                    mCells[0].SetAnimation(1, 0x1000, 0);
                    mWaitTimer = 4;
                    mState = SKY_MENU_STATE_CANCEL_WAIT;
                    break;
            }
            if (mSelectedIndex != lastIndex) {
                gSoundManager.StartSeqArc(SE_COM_CURSOR_01);
            }
            skyContext->mSelectedPlaceId = mPlaces[mSelectedIndex].mPlaceId;
            break;
        case SKY_MENU_STATE_CANCEL_WAIT:
            mWaitTimer--;
            if (mWaitTimer <= 0) {
                skyContext->mColorFilter.StartFade(0x18, 0, 10, 0x10000);
                gSoundManager.StartSeqArc(SE_COM_CLOSE_01);
                mResizeFrames = 0;
                mState = SKY_MENU_STATE_CLOSE;
            }
            break;
        case SKY_MENU_STATE_CLOSE:
            if (UpdateCenterResize(mPlaceCount << 4, 0, 10) == TRUE) {
                mText.ClearBox(0, 0);
                mFlags &= ~(SKY_MENU_SHOWN | SKY_MENU_WINDOW_ON);
                skyContext->mSelectedPlaceId = -1;
                mState = SKY_MENU_STATE_LEAVE;
            }
            break;
        case SKY_MENU_STATE_LEAVE:
            skyContext->mFlags |= SKY_CONTEXT_PARTS_UPDATE;
            skyContext->mFlags |= SKY_CONTEXT_KEEP_SOUNDS;
            skyContext->mNextState = SKY_STATE_NORMAL;
            break;
        case SKY_MENU_STATE_DESCEND:
            if (skyContext->mScriptPlayer.Update() == 2) {
                skyContext->mNextState = SKY_STATE_EXIT;
            }
            break;
        case SKY_MENU_STATE_DECIDE_WAIT:
            mWaitTimer--;
            if (mWaitTimer <= 0) {
                messageWindow->SetMessageParam(0, mPlaces[mSelectedIndex].mNameIndex);
                messageWindow->StartMessage(MESSAGE_FILE_FIELD_SYSTEM, 0x15, 0, 1, 0, TRUE, 1, FALSE);
                mResizeFrames = 0;
                mState = SKY_MENU_STATE_CONFIRM;
            }
            break;
        case SKY_MENU_STATE_CONFIRM:
            UpdateTopResize(mPlaceCount << 4, 16, 10);
            if (messageWindow->IsMessageActive() == 0 && messageWindow->UpdateChoice() == 0) {
                messageWindow->CloseMessageWindow();
                if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
                    gSkyToFieldIndex = mPlaces[mSelectedIndex].mFieldIndex;
                    gSoundManager.StartSeqArc(SE_FLD_SKY_DOWN_01);
                    skyContext->mExitSceneId = SCENE_ID_SKY_TO_FIELD;
                    skyContext->mScriptPlayer.StartFunction("descent");
                    mState = SKY_MENU_STATE_DESCEND;
                } else {
                    mText.PrintText(
                        0, 0, mSelectedIndex * 16 + 1, 1,
                        gMessageFiles.GetMessage(MESSAGE_FILE_PLACE_NAMES, mPlaces[mSelectedIndex].mNameIndex), 0);
                    mResizeFrames = 0;
                    mState = SKY_MENU_STATE_REOPEN;
                }
            }
            break;
        case SKY_MENU_STATE_REOPEN:
            if (UpdateTopResize(16, mPlaceCount << 4, 10) == TRUE) {
                mFlags &= ~SKY_MENU_WINDOW_ON;
                mState = SKY_MENU_STATE_SELECT;
            }
            break;
    }
    if ((mFlags & SKY_MENU_SHOWN) == 0) {
        return;
    }
    for (s32 i = 0; i < 2; i++) {
        mCells[i].AdvanceAnimation();
    }
}

static inline s32 GetVisiblePlane() {
    return GX_GetVisiblePlane();
}

static inline s32 GetObjCharVramMode() {
    return reg_GX_DISPCNT & 0x300010;
}

void CSkyMenuState::Leave(CSkyContext *context) {
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    MI_StopDma(2);
    reg_G2_BG3OFS = 0;
    GX_SetVisibleWnd(0);
    GX_SetVisiblePlane(GetVisiblePlane() & ~8);
    mText.Release();
    mBgFiles.UnloadScreenFile();
    for (s32 i = 0; i < 2; i++) {
        mObjFiles[i].UnloadCellFile();
        mObjFiles[i].UnloadAnimFile();
    }
}

void CSkyMenuState::Draw() {
    if ((mFlags & SKY_MENU_SHOWN) == 0 || (mFlags & SKY_MENU_WINDOW_ON) != 0) {
        return;
    }
    Vec2 backPos;

    backPos.mX = 0xe6000;
    backPos.mY = 0x2000;
    DrawOamsToOamBuffer(&mCells[0], GetObjCharVramMode(), gScreenOamBuffers, &backPos);
    DrawOamsToOamBuffer(&mCells[1], GetObjCharVramMode(), gScreenOamBuffers, &mCursorPos);
}

static inline void SetMainWnd0Position(int left, int top, int right, int bottom) {
    reg_G2_WIN0H = ((left << 8) & 0xff00) | (right & 0xff);
    reg_G2_WIN0V = ((top << 8) & 0xff00) | (bottom & 0xff);
}
void CSkyMenuState::UpdateAfterVBlank() {
    s32 unused;
    s32 unusedSecond;
    s32 bufferIndex;
    u32 planesBeforeHide;
    u32 planesBeforeShow;

    MI_StopDma(2);
    if ((mFlags & SKY_MENU_WINDOW_ON) != 0) {
        reg_G2_WININ = (reg_G2_WININ & ~0x3f) | 0x3f;
        reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x37;
        SetMainWnd0Position(0, mWindowTop, 0xff, mWindowBottom);
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
        bufferIndex = mScrollBufferIndex;
        WaitAndStartDmaTransfer(2, mScrollBuffers[bufferIndex], (void *) &reg_G2_BG3OFS, 4);
        mScrollBufferIndex = mScrollBufferIndex ^ 1;
    } else {
        GX_SetVisibleWnd(0);
        reg_G2_BG2OFS = 0;
        reg_G2_BG3OFS = 0;
    }
    if (!((mFlags & SKY_MENU_SHOWN) == 0)) {
        planesBeforeShow = GX_GetVisiblePlane();
        GX_SetVisiblePlane(planesBeforeShow | 8);
    } else {
        planesBeforeHide = GX_GetVisiblePlane();
        GX_SetVisiblePlane(planesBeforeHide & ~8);
    }
}

static inline SkyAreaTrigger *GetTriggerAt(SkyAreaTriggerList *triggers, s32 index) {
    return index < triggers->mCount ? triggers->mTriggers + index : NULL;
}

// An area index; as an enum its copy keeps its own load
enum SkyPlaceAreaIndex { SKY_PLACE_AREA_FIRST = 0, SKY_PLACE_AREA_SAVE_GATED = 0x20, SKY_PLACE_AREA_RANGE_END = 0x300 };

void CSkyMenuState::ListPlaces() {
    SkyAreaTriggerList *triggers = gCurrentSkyContext->mAreaTriggers;

    SaveData *saveData = &gSaveData;

    mPlaceCount = 0;
    for (s32 i = 0; i < triggers->mCount; i++) {
        SkyAreaTrigger *trigger = GetTriggerAt(triggers, i);

        if (trigger->mKind == SKY_AREA_TRIGGER_KIND_MESSAGE && trigger->mFieldIndex >= 0) {
            struct SkyPlaceRow *placeRow;
            s32 placeId = trigger->mPlaceId;

            placeRow = GetSkyPlaceRow(&gSkyPlaceTable, placeId);

            if (placeRow->mAreaIndex != 0x20 || saveData->GetSaveValue(0x24)) {
                SkyPlaceAreaIndex areaIndex = (SkyPlaceAreaIndex) placeRow->mAreaIndex;
                if (saveData->GetBlock()->mAreaFlags[areaIndex] == 1) {
                    mPlaces[mPlaceCount].mPlaceId = placeId;
                    mPlaces[mPlaceCount].mNameIndex = placeRow->mNameMessageIndex;
                    mPlaces[mPlaceCount].mFieldIndex = trigger->mFieldIndex;
                    mPlaces[mPlaceCount].mIconKind = placeRow->mIconKind;
                    mPlaceCount++;
                }
            }
        }
    }
}

static inline BOOL ShortBoxContainsXY(s16 touchX, s16 touchY, s32 left, s32 top, s16 width, s16 height) {
    if (touchX >= left && touchX < (s16) (left + width) && touchY >= top && touchY < (s16) (top + height)) {
        return 1;
    }
    return 0;
}

static inline u16 MaskKeys(u16 keys, u16 mask) {
    return keys & mask;
}

s32 CSkyMenuState::UpdateInput() {
    s32 result = 0;
    s32 i;
    CTouchPanel *touchPanel = gTouchInput.GetTouchPanel();

    if (touchPanel->mPressed != 0) {
        s16 x = touchPanel->mX;
        s16 y = touchPanel->mY;
        s16 rowY = 0x10;

        if (ShortBoxContainsXY(x, y, 0xe6, 2, 0x18, 0x18) == 1) {
            result = SKY_MENU_INPUT_CANCEL;
        } else {
            for (i = 0; i < mPlaceCount; i++) {
                if (ShortBoxContainsXY(x, y, 0x40, rowY, 0x80, 0x10) == 1) {
                    mSelectedIndex = i;
                    result = SKY_MENU_INPUT_DECIDE;
                    break;
                }
                rowY += 0x10;
            }
        }
    } else {
        CPadKey *padKey = gKeyInput.GetPadKey();

        if (MaskKeys(padKey->mPressed, 1)) {
            result = SKY_MENU_INPUT_DECIDE;
        } else if (MaskKeys(padKey->mPressed, 2)) {
            result = SKY_MENU_INPUT_CANCEL;
        } else if (MaskKeys(padKey->mRepeat, 0x80)) {
            if (++mSelectedIndex >= mPlaceCount) {
                mSelectedIndex = 0;
            }
        } else if (MaskKeys(padKey->mRepeat, 0x40)) {
            if (--mSelectedIndex < 0) {
                mSelectedIndex = mPlaceCount - 1;
            }
        }
    }
    mCursorPos.mY = (mSelectedIndex << 0x10) + 0xf000;
    if (result != 0) {
        gSoundManager.StartSeqArc(SE_COM_TOUCH_01);
    }
    return result;
}

BOOL CSkyMenuState::UpdateCenterResize(s32 fromHeight, s32 toHeight, s32 frameCount) {
    s32 frames;
    BOOL isDone;
    s32 i;
    s16 scroll;

    frames = mResizeFrames;
    isDone = FALSE;
    if (frames >= frameCount) {
        mOpenHeight = toHeight;
        isDone = TRUE;
    } else {
        frames++;
        mResizeFrames = frames;
        mOpenHeight = fromHeight + frames * (toHeight - fromHeight) / frameCount;
        mFlags |= SKY_MENU_WINDOW_ON;
    }
    mWindowTop = mListCenterY - (mOpenHeight >> 1);
    mWindowBottom = mListCenterY + (mOpenHeight >> 1);
    scroll = (mOpenHeight >> 1) - (mListCenterY - 8);
    for (i = 8; i < mListCenterY; i++) {
        mScrollBuffers[mScrollBufferIndex][i].mX = 0;
        mScrollBuffers[mScrollBufferIndex][i].mY = scroll;
    }
    for (i = mListCenterY; i < 0xc0; i++) {
        mScrollBuffers[mScrollBufferIndex][i].mX = 0;
        mScrollBuffers[mScrollBufferIndex][i].mY = -scroll;
    }
    return isDone;
}

BOOL CSkyMenuState::UpdateTopResize(s32 fromHeight, s32 toHeight, s32 frameCount) {
    BOOL done = FALSE;
    s32 i;

    if (mResizeFrames >= frameCount) {
        mOpenHeight = toHeight;
        done = TRUE;
    } else {
        mResizeFrames++;
        mOpenHeight = fromHeight + mResizeFrames * (toHeight - fromHeight) / frameCount;
        mFlags |= SKY_MENU_WINDOW_ON;
    }
    mWindowTop = 8;
    mWindowBottom = mOpenHeight + mWindowTop + 0x10;
    for (s32 j = 0; j < 0x10; j++) {
        mScrollBuffers[mScrollBufferIndex][j].mX = 0;
        mScrollBuffers[mScrollBufferIndex][j].mY = 0;
    }
    s16 scroll = (mPlaceCount << 4) - mOpenHeight;
    if ((mPlaceCount << 4) - mOpenHeight > mSelectedIndex << 4) {
        scroll = mSelectedIndex << 4;
    }
    for (i = 0x10; i < mOpenHeight + 0x10; i++) {
        mScrollBuffers[mScrollBufferIndex][i].mX = 0;
        mScrollBuffers[mScrollBufferIndex][i].mY = scroll;
    }
    scroll = (mPlaceCount << 4) - mOpenHeight;
    for (i = mOpenHeight + 0x10; i < 0xc0; i++) {
        mScrollBuffers[mScrollBufferIndex][i].mX = 0;
        mScrollBuffers[mScrollBufferIndex][i].mY = scroll;
    }
    return done;
}

void CSkyMenuState::BuildScreenMap() {
    u16 *screen = mBgFiles.mScreenFile.GetRawData();
    s32 i;

    for (i = 0; i < mPlaceCount; i++) {
        u16 *dst = &screen[(i * 2 + 2) * 32 + 9];
        u16 *src = mPlaces[i].mIconKind == 0 ? &screen[24 * 32] : &screen[24 * 32 + 2];
        dst[0] = src[0];
        dst[1] = src[1];
        dst[32] = src[32];
        dst[33] = src[33];
    }
    MIi_CpuCopy16(&screen[22 * 32], &screen[(mPlaceCount * 2 + 2) * 32], 0x40);
    for (s32 y = mPlaceCount * 2 + 3; y < 0x18; y++) {
        MIi_CpuCopy16(screen, &screen[y * 32], 0x40);
    }
    DC_FlushRange(screen, mBgFiles.mScreenFile.GetDataSize());
}
