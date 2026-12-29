#include "Capture/Upper/CaptureUpperNormalScreen.h"
#include "Capture/Player/CapturePlayer.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "gx_inlines.h"
#include "Capture/Pokemon/CapturePokemonManage.h"
#include "ov003/code_020d68d4.h"
#include "background_screen_and_character_addresses.h"
#include "ov003/code_021198c8.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CCaptureUpperNormalScreen::CCaptureUpperNormalScreen() {}

CCaptureUpperNormalScreen::~CCaptureUpperNormalScreen() {}

void CCaptureUpperNormalScreen::OnLoaded() {}

void CCaptureUpperNormalScreen::InitDisplay() {
    BgControl bgControl;
    struct BgControlParams params;

    GXS_SetGraphicsMode(GX_BGMODE_1);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    bgControl.SetBg(BG_SUB_1);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 6;
    params.mCharBase = 0;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(BG_SUB_3);
    params.SetDefaults();
    params.mKind = BG_KIND_AFFINE;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 5;
    params.mCharBase = 1;
    bgControl.SetControl(&params);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 3);
    SetBgPriority(BG_SUB_3, 1);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void CCaptureUpperNormalScreen::InitScreen() {
    mLoadStep = CAPTURE_NORMAL_LOAD_STEP_MESSAGES;
    mMessageFile = gMessageFiles.FindOrLoad(MESSAGE_FILE_BROWSER_ADD);
    mNameMessageFile = gMessageFiles.FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    for (s32 i = 0; i < 4; i++) {
        mPokemonIds[i] = POKEMON_ID_NONE;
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
                mSpinBgFiles.mBg = BG_SUB_3;
                mSpinBgFiles.LoadFile(&mSpinBgFiles.mCharFile, FILE_CAPTURE_SPIN_BG_CHARS, 0);
                mSpinBgFiles.LoadFile(&mSpinBgFiles.mScreenFile, FILE_CAPTURE_SPIN_BG_SCREEN, 0);
                mSpinBgFiles.LoadFile(&mSpinBgFiles.mPaletteFile, FILE_CAPTURE_SPIN_BG_PALETTE, 0);
                mBackBgFiles.Unload();
                mBackBgFiles.mBg = BG_SUB_1;
                mBackBgFiles.LoadFile(&mBackBgFiles.mCharFile, FILE_CAPTURE_TIME_BG_CHARS, 0);
                mBackBgFiles.LoadFile(&mBackBgFiles.mScreenFile, FILE_CAPTURE_TIME_BG_SCREEN, 0);
                mBackBgFiles.LoadFile(&mBackBgFiles.mPaletteFile, FILE_CAPTURE_TIME_BG_PALETTE, 0);
                mMenuManager.Init(1, gCurrentCaptureContext->IsSkyCapture());
                mMenuManager.StartLoadMenu(1, FILE_CAPTURE_UPPER_NORMAL_MENU, 0x2000, 0x2000, 7, 0, 0);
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
                    if (mPokemonIds[i] != POKEMON_ID_NONE) {
                        s32 iconFileBase = gPokeParamTable.GetEntry(mPokemonIds[i])->mIconNumber * 4;
                        mIconObjFiles[i] = mMenuManager.LoadObjFiles(
                            1, iconFileBase + FILE_POKEMON_ICON_CELLS_FIRST,
                            iconFileBase + FILE_POKEMON_ICON_ANIMS_FIRST, iconFileBase + FILE_POKEMON_ICON_CHARS_FIRST,
                            iconFileBase + FILE_POKEMON_ICON_PALETTE_FIRST, 1, 1);
                    } else {
                        mIconObjFiles[i] = mMenuManager.LoadObjFiles(
                            1, FILE_POKEMON_ICON_CELLS_FIRST, FILE_POKEMON_ICON_ANIMS_FIRST,
                            FILE_POKEMON_ICON_CHARS_FIRST, FILE_POKEMON_ICON_PALETTE_FIRST, 1, 1);
                    }
                }
                isSecondIcon = FALSE;
                for (i = 0; i < 4; i++) {
                    s32 cellId;
                    s32 animId;
                    s32 charId;
                    s32 paletteId;
                    s32 k;

                    if (mPokemonIds[i] != POKEMON_ID_NONE) {
                        gPokeParamTable.GetEntry(mPokemonIds[i]);
                        k = mAssistRateIndexes[i] * 4;
                        cellId = k + FILE_ASSIST_KIND_ICON_CELLS_FIRST;
                        animId = k + FILE_ASSIST_KIND_ICON_ANIMS_FIRST;
                        charId = k + FILE_ASSIST_KIND_ICON_CHARS_FIRST;
                        paletteId = k + FILE_ASSIST_KIND_ICON_PALETTE_FIRST;
                    } else {
                        cellId = FILE_ASSIST_KIND_ICON_CELLS_FIRST;
                        animId = FILE_ASSIST_KIND_ICON_ANIMS_FIRST;
                        charId = FILE_ASSIST_KIND_ICON_CHARS_FIRST;
                        paletteId = FILE_ASSIST_KIND_ICON_PALETTE_FIRST;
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
                mMenuManager.SetButtonVisible(1, CAPTURE_UPPER_NORMAL_MENU_DAMAGE_TAKEN_MARK, FALSE);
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
                    mMenuManager.SetExtObjAnimation(1, i + CAPTURE_UPPER_NORMAL_MENU_POKEMON_ICON_1, mIconObjFiles[i],
                                                    0);
                    mMenuManager.SetExtObjAnimation(1, i + CAPTURE_UPPER_NORMAL_MENU_ASSIST_ICON_1,
                                                    mIconObjFiles[i + 4], 0);
                }
                componentX = mMenuManager.GetComponentX(1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_HEADING_IMAGE);
                mMenuManager.SetComponentPosition(1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_HEADING_IMAGE, componentX + 0x90,
                                                  mMenuManager.GetComponentY(1, 0));
                componentX = mMenuManager.GetComponentX(1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_HEADING_LABEL);
                mMenuManager.SetComponentPosition(1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_HEADING_LABEL, componentX + 0x90,
                                                  mMenuManager.GetComponentY(1, 0x33));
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
    gMessageFiles.Unload(MESSAGE_FILE_BROWSER_ADD);
    gMessageFiles.Unload(MESSAGE_FILE_POKEMON_NAMES);
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0);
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
    mMenuManager.Update(FIXED12_UNIT);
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
    {{CAPTURE_UPPER_NORMAL_MENU_ROW_IMAGE_1, CAPTURE_UPPER_NORMAL_MENU_COUNT_SIGN_MARK_1},
     CAPTURE_UPPER_NORMAL_MENU_COUNT_DIGIT_1,
     {CAPTURE_UPPER_NORMAL_MENU_POKEMON_ICON_1, CAPTURE_UPPER_NORMAL_MENU_ASSIST_ICON_1,
      CAPTURE_UPPER_NORMAL_MENU_ICON_FRAME_MARK_1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_NAME_LABEL_1}},
    {{CAPTURE_UPPER_NORMAL_MENU_ROW_IMAGE_2, CAPTURE_UPPER_NORMAL_MENU_COUNT_SIGN_MARK_2},
     CAPTURE_UPPER_NORMAL_MENU_COUNT_DIGIT_2,
     {CAPTURE_UPPER_NORMAL_MENU_POKEMON_ICON_2, CAPTURE_UPPER_NORMAL_MENU_ASSIST_ICON_2,
      CAPTURE_UPPER_NORMAL_MENU_ICON_FRAME_MARK_2, CAPTURE_UPPER_NORMAL_MENU_POKEMON_NAME_LABEL_2}},
    {{CAPTURE_UPPER_NORMAL_MENU_ROW_IMAGE_3, CAPTURE_UPPER_NORMAL_MENU_COUNT_SIGN_MARK_3},
     CAPTURE_UPPER_NORMAL_MENU_COUNT_DIGIT_3,
     {CAPTURE_UPPER_NORMAL_MENU_POKEMON_ICON_3, CAPTURE_UPPER_NORMAL_MENU_ASSIST_ICON_3,
      CAPTURE_UPPER_NORMAL_MENU_ICON_FRAME_MARK_3, CAPTURE_UPPER_NORMAL_MENU_POKEMON_NAME_LABEL_3}},
    {{CAPTURE_UPPER_NORMAL_MENU_ROW_IMAGE_4, CAPTURE_UPPER_NORMAL_MENU_COUNT_SIGN_MARK_4},
     CAPTURE_UPPER_NORMAL_MENU_COUNT_DIGIT_4,
     {CAPTURE_UPPER_NORMAL_MENU_POKEMON_ICON_4, CAPTURE_UPPER_NORMAL_MENU_ASSIST_ICON_4,
      CAPTURE_UPPER_NORMAL_MENU_ICON_FRAME_MARK_4, CAPTURE_UPPER_NORMAL_MENU_POKEMON_NAME_LABEL_4}},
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
                if (self->mPokemonIds[emptyRow] == POKEMON_ID_NONE) {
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
    mMenuManager.InitLabelTextBox(1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_HEADING_LABEL, boxIndex++, FONT_FILE_15, -1, -1);
    mMenuManager.PrintLabelText(1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_HEADING_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_ADD, MSG_BROWSER_ADD_POKEMON), 0x28, 1,
                                TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager.SetButtonPriority(1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_HEADING_IMAGE, 1);
    struct CaptureUpperRowComponents *components = gCaptureUpperRowComponents;
    row = 0;
    for (; row < 4; row++) {
        mMenuManager.InitLabelTextBox(1, components->mRestComponentIds[3], boxIndex, FONT_FILE_15, -1, -1);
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
        if (pokemonId != POKEMON_ID_NONE) {
            mMenuManager.PrintLabelText(
                1, components->mRestComponentIds[3],
                messages->GetMessage(MESSAGE_FILE_POKEMON_NAMES, (gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber),
                0x20, 1, TEXT_COLOR_WHITE, 1, TRUE);
        }
        components++;
    }
}

void CCaptureUpperNormalScreen::LoadIconFiles() {
    for (s32 i = 0; i < 4; i++) {
        s32 pokemonId = mPokemonIds[i];
        if (pokemonId != POKEMON_ID_NONE) {
            s32 iconFileBase = gPokeParamTable.GetEntry(pokemonId)->mIconNumber * 4;
            s32 iconCharId = iconFileBase + FILE_POKEMON_ICON_CHARS_FIRST;
            s32 iconPaletteId = iconFileBase + FILE_POKEMON_ICON_PALETTE_FIRST;
            if (mIconObjFiles[i] == NULL || mIconObjFiles[i]->mCharFile.mFileId != iconCharId) {
                LoadBinaryFile(mIconObjFiles[i], iconCharId);
                LoadBinaryFile(&mIconObjFiles[i]->mPaletteFile, iconPaletteId);
            }
        }
    }
    for (s32 i = 0; i < 4; i++) {
        s32 pokemonId = mPokemonIds[i];
        if (pokemonId != POKEMON_ID_NONE) {
            gPokeParamTable.GetEntry(pokemonId);
            s32 assistFileBase = mAssistRateIndexes[i] * 4;
            s32 cellId = assistFileBase + FILE_ASSIST_KIND_ICON_CELLS_FIRST;
            s32 charId = assistFileBase + FILE_ASSIST_KIND_ICON_CHARS_FIRST;
            s32 paletteId = assistFileBase + FILE_ASSIST_KIND_ICON_PALETTE_FIRST;
            if (mIconObjFiles[i + 4] == NULL || mIconObjFiles[i + 4]->mCharFile.mFileId != charId) {
                LoadBinaryFile(mIconObjFiles[i + 4], charId);
                LoadBinaryFile(&mIconObjFiles[i + 4]->mPaletteFile, paletteId);
                mIconObjFiles[i + 4]->UnloadCellFile();
                LoadBinaryFile(&mIconObjFiles[i + 4]->mCellFile, cellId);
                mMenuManager.ClearComponentCell(1, i + CAPTURE_UPPER_NORMAL_MENU_ASSIST_ICON_1);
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
                if (mPokemonIds[row] != POKEMON_ID_NONE) {
                    (mIconObjFiles[row])->UploadChars(1, 0, mIconObjFiles[row]->mCharVramOffset, 0);
                    (mIconObjFiles[row])->UploadPalette(1, 0, mIconObjFiles[row]->mPaletteVramOffset, 0x20);
                    (mIconObjFiles[row])->UploadPalette(1, 0, mIconObjFiles[row]->mPaletteVramOffset, 0x20);
                    (mIconObjFiles[row])->UploadPalette(1, 0, mIconObjFiles[row]->mPaletteVramOffset, 0x20);
                    (mIconObjFiles[row + 4])->UploadChars(1, 0, mIconObjFiles[row + 4]->mCharVramOffset, 0);
                    mMenuManager.SetExtObjAnimation(1, row + CAPTURE_UPPER_NORMAL_MENU_ASSIST_ICON_1,
                                                    mIconObjFiles[row + 4], 0);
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
            mMenuManager.StartComponentMoveHome(1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_HEADING_IMAGE, 0xa);
            mMenuManager.StartComponentMoveHome(1, CAPTURE_UPPER_NORMAL_MENU_POKEMON_HEADING_LABEL, 0xa);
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
        if (mPokemonIds[i] != POKEMON_ID_NONE) {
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
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_TIME_DIGIT_6,
                                    hundredths % 10 + CAPTURE_UPPER_NORMAL_MENU_ANIM_SMALL_DIGIT_0);
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_TIME_DIGIT_5,
                                    hundredths / 10 + CAPTURE_UPPER_NORMAL_MENU_ANIM_SMALL_DIGIT_0);
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_TIME_DIGIT_4, lowPair % 10);
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_TIME_DIGIT_3, lowPair / 10);
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_TIME_DIGIT_2, highPair % 10);
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_TIME_DIGIT_1, highPair / 10);
    if (mUnk_24e4 == 0 && mPlayer->mStats.mTookDamage != FALSE) {
        mMenuManager.SetButtonVisible(1, CAPTURE_UPPER_NORMAL_MENU_DAMAGE_TAKEN_MARK, TRUE);
    }
    value = mPlayer->mStats.mShortestLoopFrames;
    mShortestLoopFrames = value;
    lowPair = value % 60 * 100 / 60;
    highPair = value / 60;
    if (highPair > 59) {
        highPair = 59;
        lowPair = 99;
    }
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_LOOP_TIME_DIGIT_4,
                                    lowPair % 10 + CAPTURE_UPPER_NORMAL_MENU_ANIM_SMALL_DIGIT_0);
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_LOOP_TIME_DIGIT_3,
                                    lowPair / 10 + CAPTURE_UPPER_NORMAL_MENU_ANIM_SMALL_DIGIT_0);
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_LOOP_TIME_DIGIT_2, highPair % 10);
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_LOOP_TIME_DIGIT_1, highPair / 10);
    mHighestComboCount = mPlayer->mStats.mHighestCombo;
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_COMBO_DIGIT_2, mHighestComboCount % 10);
    mMenuManager.SetButtonAnimation(1, CAPTURE_UPPER_NORMAL_MENU_COMBO_DIGIT_1, mHighestComboCount / 10);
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
