#include "unk_plain_types.h"
#include "code_02070e08.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020dd640.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0205aab0.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "main/code_02016094.h"
#include "main/code_02006ae4.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020d6144.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0205f000.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d68d4.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020d678c.h"
#include "main/code_02022000.h"
#include "code_020744a4.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0204ccf0.h"
#include "registers.h"
#include "main/code_02041f14.h"
#include "main/code_0200ab40.h"
#include "ov002/code_020dcee0.h"
#include "ov003/code_021198c8.h"
#include "ov003/code_020edb9c.h"

CCaptureUpperNormalScreen::CCaptureUpperNormalScreen() {}

CCaptureUpperNormalScreen::~CCaptureUpperNormalScreen() {}

void CCaptureUpperNormalScreen::OnLoaded() {}

void CCaptureUpperNormalScreen::InitDisplay() {
    BgControl bgControl;
    struct BgControlParams params;

    GXS_SetGraphicsMode(1);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    bgControl.SetBg(5);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 6;
    params.mCharBase = 0;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(7);
    params.SetDefaults();
    params.mKind = BG_KIND_AFFINE;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 5;
    params.mCharBase = 1;
    bgControl.SetControl(&params);
    SetBgPriority(4, 0);
    SetBgPriority(5, 3);
    SetBgPriority(7, 1);
    GXS_SetVisiblePlane(0x1a);
}

void CCaptureUpperNormalScreen::InitScreen() {
    mLoadStep = CAPTURE_NORMAL_LOAD_STEP_MESSAGES;
    mMessageFile = gMessageFiles.FindOrLoad(0x10000ea);
    mNameMessageFile = gMessageFiles.FindOrLoad(0x100010c);
    for (s32 i = 0; i < 4; i++) {
        mPokemonIds[i] = 0xffff;
        mPokemonCounts[i] = 0;
    }
    mIsIconUploadPending = FALSE;
    mState = 0;
    mSpinBgX = 0x112;
    mSpinBgSpeed = 0x14;
    mSpinBgY = 0x10;
    mSpinBgAngle = 0x5c00;
    mFlags = 0;
}

static inline CCapturePlayer *FindOwnPlayer() {
    s32 i;
    CCapturePlayer *player;

    for (i = 0; i < 4; i++) {
        player = gCapturePlayerManage->mPlayers[i];
        if (player != NULL && player->mKind == CAPTURE_PLAYER_KIND_OWN) {
            return player;
        }
    }
    return NULL;
}

s32 CCaptureUpperNormalScreen::LoadScreen() {
    switch (mLoadStep) {
        case CAPTURE_NORMAL_LOAD_STEP_MESSAGES:
            if (mMessageFile->TryFinishLoad() != 0 && mNameMessageFile->TryFinishLoad() != 0) {
                mContext = gCurrentCaptureContext;
                mPokemonManage = gCapturePokemonManage;
                mPlayer = FindOwnPlayer();
                CollectPokemonRows();
                mSpinBgFiles.Unload();
                mSpinBgFiles.mBg = 7;
                mSpinBgFiles.LoadFile(&mSpinBgFiles.mCharFile, 0x1ab4, 0);
                mSpinBgFiles.LoadFile(&mSpinBgFiles.mScreenFile, 0x1ab3, 0);
                mSpinBgFiles.LoadFile(&mSpinBgFiles.mPaletteFile, 0x1ab5, 0);
                mBackBgFiles.Unload();
                mBackBgFiles.mBg = 5;
                mBackBgFiles.LoadFile(&mBackBgFiles.mCharFile, 0x1000238, 0);
                mBackBgFiles.LoadFile(&mBackBgFiles.mScreenFile, 0x100023a, 0);
                mBackBgFiles.LoadFile(&mBackBgFiles.mPaletteFile, 0x1000239, 0);
                mMenuManager.Init(1, gCurrentCaptureContext->IsSkyCapture());
                mMenuManager.StartLoadMenu(1, 0x1373, 0x2000, 0x2000, 7, 0, 0);
                mLoadStep = CAPTURE_NORMAL_LOAD_STEP_MENU;
            }
            return 0;
        case CAPTURE_NORMAL_LOAD_STEP_MENU:
            if (mMenuManager.AdvanceMenuLoad() != 0) {
                s32 screenSize;
                BOOL isSecondIcon;
                s32 i;

                screenSize = mBackBgFiles.mScreenFile.GetDataSize();
                AddToScreenEntries(mBackBgFiles.mScreenFile.GetRawData(), screenSize, 0, 1);
                DC_StoreAll();
                mSpinBgFiles.UploadChars(0, 0, 0);
                mSpinBgFiles.UploadScreenMap(0, 0, 0);
                mSpinBgFiles.UploadPalette(0, 0, 0);
                mBackBgFiles.UploadChars(0, 0, 0);
                mBackBgFiles.UploadScreenMap(0, 0, 0);
                mBackBgFiles.UploadPalette(0, 0x20, 0);
                if (gCurrentCaptureContext->IsSkyCapture() == 0) {
                    SetBgOffset(mBackBgFiles.mBg, 0, 0);
                }
                for (i = 0; i < 4; i++) {
                    if (mPokemonIds[i] != 0xffff) {
                        s32 iconFileBase = gPokeParamTable.GetEntry(mPokemonIds[i])->mIconNumber * 4;
                        mIconObjFiles[i] = mMenuManager.LoadObjFiles(1, iconFileBase + 0xe7a, iconFileBase + 0xe79,
                                                                     iconFileBase + 0xe7b, iconFileBase + 0xe7c, 1, 1);
                    } else {
                        mIconObjFiles[i] = mMenuManager.LoadObjFiles(1, 0xe7a, 0xe79, 0xe7b, 0xe7c, 1, 1);
                    }
                }
                isSecondIcon = FALSE;
                for (i = 0; i < 4; i++) {
                    s32 cellId;
                    s32 animId;
                    s32 charId;
                    s32 paletteId;
                    s32 k;

                    if (mPokemonIds[i] != 0xffff) {
                        gPokeParamTable.GetEntry(mPokemonIds[i]);
                        k = mAssistRateIndexes[i] * 4;
                        cellId = k + 0xe02;
                        animId = k + 0xe01;
                        charId = k + 0xe03;
                        paletteId = k + 0xe04;
                    } else {
                        cellId = 0xe02;
                        animId = 0xe01;
                        charId = 0xe03;
                        paletteId = 0xe04;
                    }
                    if (isSecondIcon == FALSE) {
                        k = 2;
                        isSecondIcon = TRUE;
                    } else {
                        k = -2;
                    }
                    mIconObjFiles[i + 4] = mMenuManager.LoadObjFiles(1, cellId, animId, charId, paletteId, k, 1);
                }
                InitTextBoxes();
                mMenuManager.SetButtonVisible(1, 8, FALSE);
                mLoadStep = CAPTURE_NORMAL_LOAD_STEP_OBJ_FILES;
            }
            return 0;
        case CAPTURE_NORMAL_LOAD_STEP_OBJ_FILES:
            if (mMenuManager.AdvanceObjLoads() != 0) {
                s32 componentX;
                s32 i;

                mSpinBgFiles.UnloadCharFile();
                mSpinBgFiles.UnloadScreenFile();
                mSpinBgFiles.UnloadPaletteFile();
                mBackBgFiles.UnloadCharFile();
                mBackBgFiles.UnloadScreenFile();
                mBackBgFiles.UnloadPaletteFile();
                for (i = 0; i < 4; i++) {
                    mMenuManager.SetExtObjAnimation(1, i + 0x23, mIconObjFiles[i], 0);
                    mMenuManager.SetExtObjAnimation(1, i + 0x27, mIconObjFiles[i + 4], 0);
                }
                componentX = mMenuManager.GetComponentX(1, 0);
                mMenuManager.SetComponentPosition(1, 0, componentX + 0x90, mMenuManager.GetComponentY(1, 0));
                componentX = mMenuManager.GetComponentX(1, 0x33);
                mMenuManager.SetComponentPosition(1, 0x33, componentX + 0x90, mMenuManager.GetComponentY(1, 0x33));
                for (i = 0; i < 4; i++) {
                    InitRow(i);
                }
                mLoadStep = CAPTURE_NORMAL_LOAD_STEP_DONE;
            }
            return 0;
        case CAPTURE_NORMAL_LOAD_STEP_DONE:
            return 1;
        default:
            return 1;
    }
}

void CCaptureUpperNormalScreen::ReleaseScreen() {
    mMenuManager.Release();
    gMessageFiles.Unload(0x10000ea);
    gMessageFiles.Unload(0x100010c);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetVisiblePlane(0x1);
}

s32 CCaptureUpperNormalScreen::UpdateScreen() {
    s32 state;
    ScreenFaders *faders = &gScreenFaders;

    UploadLoadedIconFiles();
    state = mState;
    switch (state) {
        case 0:
            if (faders->IsFading(1) == 0) {
                mState = 1;
                mIntroStep = CAPTURE_NORMAL_INTRO_STEP_START;
            }
            break;
        case 1:
            UpdateIntro();
            break;
    }
    if (gCurrentCaptureContext->IsSkyCapture() == 0) {
        SetBgOffset(mBackBgFiles.mBg, 0, 0);
    }
    UpdateNumbers();
    if ((mFlags & CAPTURE_NORMAL_FLAG_ROWS) != 0) {
        UpdateRows();
    }
    mMenuManager.Update(0x1000);
    return 0;
}

void CCaptureUpperNormalScreen::DrawScreen() {
    mMenuManager.Draw();
}

void CCaptureUpperNormalScreen::NopScreen() {
    mMenuManager.NopMenuManager();
}

// Component ids of each row: [0] the row button, [2] its count, [6] its name box.
struct CaptureUpperRowComponents gCaptureUpperRowComponents[4] = {
    {{1, 9}, 10, {35, 39, 43, 47}},
    {{2, 11}, 12, {36, 40, 44, 48}},
    {{3, 13}, 14, {37, 41, 45, 49}},
    {{4, 15}, 16, {38, 42, 46, 50}},
};

void CCaptureUpperNormalScreen::UpdateAfterVBlank() {
    s32 sinIndex;
    s32 sine;
    s32 cosine;
    struct MtxFx22 matrix;

    sinIndex = mSpinBgAngle >> 4 << 1;
    sine = FX_SinCosTable_[sinIndex];
    cosine = FX_SinCosTable_[sinIndex + 1];
    matrix._[2] = -sine;
    matrix._[0] = cosine;
    matrix._[3] = cosine;
    matrix._[1] = sine;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (s32 *) (&matrix), 0x80, 0x60, mSpinBgX, mSpinBgY);
    mMenuManager.ArrangeText();
}

void CCaptureUpperNormalScreen::CollectPokemonRows() {
    CCaptureUpperNormalScreen *self = this;
    s32 index;
    CCapturePokemon *pokemon;
    BOOL isFound;
    s32 row;
    s32 emptyRow;
    ActorIterator iterator;

    for (index = 0; index < 4; index++) {
        self->mPokemonCounts[index] = 0;
    }
    iterator.Init(self->mPokemonManage);
    for (pokemon = CCapturePokemonManage::Next(&iterator); pokemon != NULL;
         pokemon = CCapturePokemonManage::Next(&iterator)) {
        u16 pokemonId = pokemon->mPokemonId;
        isFound = FALSE;
        for (row = 0; row < 4; row++) {
            if (pokemonId == self->mPokemonIds[row]) {
                isFound = TRUE;
                self->mPokemonCounts[row]++;
                break;
            }
        }
        if (isFound == FALSE) {
            for (emptyRow = 0; emptyRow < 4; emptyRow++) {
                if (self->mPokemonIds[emptyRow] == 0xffff) {
                    self->mPokemonIds[emptyRow] = pokemonId;
                    self->mPokemonCounts[emptyRow]++;
                    self->mAssistRateIndexes[emptyRow] = pokemon->mPokeParam->mAssistRateIndex;
                    break;
                }
            }
        }
    }
    if (self->mLoadStep != CAPTURE_NORMAL_LOAD_STEP_DONE) {
        return;
    }
    self->LoadIconFiles();
}

void CCaptureUpperNormalScreen::InitTextBoxes() {
    s32 boxIndex;
    s32 row;

    boxIndex = 0;
    mMenuManager.InitLabelTextBox(1, 0x33, boxIndex++, 0x1000115, -1, -1);
    mMenuManager.PrintLabelText(1, 0x33, gMessageFiles.GetMessage(0x10000ea, 1), 0x28, 1, 3, 1, FALSE);
    mMenuManager.SetButtonPriority(1, 0, 1);
    struct CaptureUpperRowComponents *components = gCaptureUpperRowComponents;
    row = 0;
    for (; row < 4; row++) {
        mMenuManager.InitLabelTextBox(1, components->mRestComponentIds[3], boxIndex, 0x1000115, -1, -1);
        boxIndex++;
        components++;
    }
}

void CCaptureUpperNormalScreen::PrintPokemonNames() {
    s32 pokemonId;

    if (mLoadStep != CAPTURE_NORMAL_LOAD_STEP_DONE) {
        return;
    }
    class MessageFiles *messages = &gMessageFiles;
    s32 row;
    struct CaptureUpperRowComponents *components = gCaptureUpperRowComponents;
    row = 0;
    for (; row < 4; row++) {
        mMenuManager.ClearLabel(1, components->mRestComponentIds[3], 0);
        pokemonId = mPokemonIds[row];
        if (pokemonId != 0xffff) {
            mMenuManager.PrintLabelText(
                1, components->mRestComponentIds[3],
                messages->GetMessage(0x100010c, (gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber), 0x20, 1, 1, 1,
                TRUE);
        }
        components++;
    }
}

void CCaptureUpperNormalScreen::LoadIconFiles() {
    for (s32 i = 0; i < 4; i++) {
        s32 pokemonId = mPokemonIds[i];
        if (pokemonId != 0xffff) {
            s32 iconFileBase = gPokeParamTable.GetEntry(pokemonId)->mIconNumber * 4;
            s32 iconCharId = iconFileBase + 0xe7b;
            s32 iconPaletteId = iconFileBase + 0xe7c;
            if (mIconObjFiles[i] == NULL || mIconObjFiles[i]->mCharFile.mFileId != iconCharId) {
                LoadBinaryFile(mIconObjFiles[i], iconCharId);
                LoadBinaryFile(&mIconObjFiles[i]->mPaletteFile, iconPaletteId);
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        s32 pokemonId = mPokemonIds[i];
        if (pokemonId != 0xffff) {
            gPokeParamTable.GetEntry(pokemonId);
            s32 assistFileBase = mAssistRateIndexes[i] * 4;
            s32 cellId = assistFileBase + 0xe02;
            s32 charId = assistFileBase + 0xe03;
            s32 paletteId = assistFileBase + 0xe04;
            if (mIconObjFiles[i + 4] == NULL || mIconObjFiles[i + 4]->mCharFile.mFileId != charId) {
                LoadBinaryFile(mIconObjFiles[i + 4], charId);
                LoadBinaryFile(&mIconObjFiles[i + 4]->mPaletteFile, paletteId);
                mIconObjFiles[i + 4]->UnloadCellFile();
                LoadBinaryFile(&mIconObjFiles[i + 4]->mCellFile, cellId);
                mMenuManager.ClearComponentCell(1, i + 0x27);
            }
        }
    }
    mIsIconUploadPending = TRUE;
}

static inline s32 HasQueuedLoad(const CBinaryFileLoadManage *manage) {
    return manage->mQueueReadIndex != manage->mQueueWriteIndex;
}
BOOL CCaptureUpperNormalScreen::UploadLoadedIconFiles() {
    s32 row;

    if (mIsIconUploadPending == TRUE) {
        if (!HasQueuedLoad(gBinaryFileLoadManage)) {
            for (row = 0; row < 4; row++) {
                if (mPokemonIds[row] != 0xffff) {
                    (mIconObjFiles[row])->UploadChars(1, 0, mIconObjFiles[row]->mCharVramOffset, 0);
                    (mIconObjFiles[row])->UploadPalette(1, 0, mIconObjFiles[row]->mPaletteVramOffset, 0x20);
                    (mIconObjFiles[row])->UploadPalette(1, 0, mIconObjFiles[row]->mPaletteVramOffset, 0x20);
                    (mIconObjFiles[row])->UploadPalette(1, 0, mIconObjFiles[row]->mPaletteVramOffset, 0x20);
                    (mIconObjFiles[row + 4])->UploadChars(1, 0, mIconObjFiles[row + 4]->mCharVramOffset, 0);
                    mMenuManager.SetExtObjAnimation(1, row + 0x27, mIconObjFiles[row + 4], 0);
                }
            }
            mIsIconUploadPending = FALSE;
        }
        return FALSE;
    }
    return TRUE;
}

void CCaptureUpperNormalScreen::UpdateIntro() {
    s32 introStep;
    s32 speed;
    s32 frames;

    introStep = mIntroStep;
    switch (introStep) {
        case CAPTURE_NORMAL_INTRO_STEP_DONE:
            break;
        case CAPTURE_NORMAL_INTRO_STEP_START:
            mIntroStep = CAPTURE_NORMAL_INTRO_STEP_SPIN;
            mIntroFrames = 0;
            break;
        case CAPTURE_NORMAL_INTRO_STEP_SPIN:
            speed = mSpinBgSpeed;
            if (speed > 1) {
                mSpinBgX = mSpinBgX - speed;
                mSpinBgAngle = mSpinBgAngle + (mSpinBgSpeed << 9);
                mSpinBgSpeed = mSpinBgSpeed - 1;
                return;
            }
            mSpinBgX = 0x40;
            mSpinBgAngle = 0;
            mMenuManager.StartComponentMoveHome(1, 0, 0xa);
            mMenuManager.StartComponentMoveHome(1, 0x33, 0xa);
            mIntroStep = CAPTURE_NORMAL_INTRO_STEP_SLIDE;
            mIntroFrames = 0;
            break;
        case CAPTURE_NORMAL_INTRO_STEP_SLIDE:
            frames = mIntroFrames;
            mIntroFrames = frames + 1;
            if (frames != 0xa) {
                return;
            }
            mFlags = mFlags | CAPTURE_NORMAL_FLAG_ROWS;
            mIntroStep = CAPTURE_NORMAL_INTRO_STEP_DONE;
            break;
    }
}

void CCaptureUpperNormalScreen::UpdateNumbers() {
    CCapturePokemon *pokemon;
    s32 hundredths;
    s32 lowPair;
    s32 highPair;
    s32 value;
    ActorIterator iterator;

    for (s32 i = 0; i < 4; i++) {
        mPokemonCounts[i] = 0;
    }
    iterator.Init(mPokemonManage);
    for (pokemon = CCapturePokemonManage::Next(&iterator); pokemon != NULL;
         pokemon = CCapturePokemonManage::Next(&iterator)) {
        value = pokemon->mPokemonId;
        for (s32 i = 0; i < 4; i++) {
            if (value == mPokemonIds[i]) {
                mPokemonCounts[i]++;
                break;
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (mPokemonIds[i] != 0xffff) {
            mMenuManager.SetButtonAnimation(1, gCaptureUpperRowComponents[i].mCountId, mPokemonCounts[i]);
        }
    }
    mCaptureFrames = mContext->mCaptureFrames;
    value = mCaptureFrames;
    hundredths = value % 60 * 100 / 60;
    lowPair = value / 60 % 60;
    highPair = value / 60 / 60;
    if (highPair > 99) {
        highPair = 99;
        lowPair = 59;
        hundredths = 99;
    }
    mMenuManager.SetButtonAnimation(1, 0x17, hundredths % 10 + 0xe);
    mMenuManager.SetButtonAnimation(1, 0x16, hundredths / 10 + 0xe);
    mMenuManager.SetButtonAnimation(1, 0x15, lowPair % 10);
    mMenuManager.SetButtonAnimation(1, 0x14, lowPair / 10);
    mMenuManager.SetButtonAnimation(1, 0x13, highPair % 10);
    mMenuManager.SetButtonAnimation(1, 0x12, highPair / 10);
    if (mUnk_24e4 == 0 && mPlayer->mStats.mTookDamage != FALSE) {
        mMenuManager.SetButtonVisible(1, 8, TRUE);
    }
    value = mPlayer->mStats.mShortestLoopFrames;
    mShortestLoopFrames = value;
    lowPair = value % 60 * 100 / 60;
    highPair = value / 60;
    if (highPair > 59) {
        highPair = 59;
        lowPair = 99;
    }
    mMenuManager.SetButtonAnimation(1, 0x1f, lowPair % 10 + 0xe);
    mMenuManager.SetButtonAnimation(1, 0x1e, lowPair / 10 + 0xe);
    mMenuManager.SetButtonAnimation(1, 0x1d, highPair % 10);
    mMenuManager.SetButtonAnimation(1, 0x1c, highPair / 10);
    mHighestComboCount = mPlayer->mStats.mHighestCombo;
    mMenuManager.SetButtonAnimation(1, 0x22, mHighestComboCount % 10);
    mMenuManager.SetButtonAnimation(1, 0x21, mHighestComboCount / 10);
}

void CCaptureUpperNormalScreen::InitRow(s32 row) {
    struct CaptureUpperRowComponents *components;
    s32 index;
    s32 homeX;

    components = &gCaptureUpperRowComponents[row];
    for (index = 0; index < 7; index++) {
        homeX = mMenuManager.GetComponentX(1, components->mComponentIds[index]);
        mMenuManager.SetComponentPosition(1, components->mComponentIds[index], homeX + 0xf0,
                                          mMenuManager.GetComponentY(1, components->mComponentIds[index]));
        if (row == 0) {
            mRowHomeXs[index] = homeX;
        }
    }
    mRows[row].mState = CAPTURE_ROW_STATE_WAIT;
    mRows[row].mTimer = row * 0xa;
}
