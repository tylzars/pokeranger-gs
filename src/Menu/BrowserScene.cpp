#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Scene/SceneIdMethods.h"
#include "Param/ParamRows.h"
#include "Menu/PokemonDetail.h"
#include "gx_inlines.h"
#include "sprintf_to_buffer.h"
#include "Scene/scene_ids.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CBrowserScene::CBrowserScene() {
    gSoundManager.ResetToMenuGroup();
    SetPokemonDetailMenuManager(&mPokemonDetail, &mMenuManager);
}

CBrowserScene::~CBrowserScene() {}

void CBrowserScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "BrowserScene.cpp", 0x48, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_2D);
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForLCDC(VRAM_BANK_D);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_MAIN_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 3;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_MAIN_1, 0);
    SetBgPriority(BG_MAIN_0, 1);
    SetBgPriority(BG_MAIN_2, 2);
    SetBgPriority(BG_MAIN_3, 3);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    InitPokemonDetailSubScreen(&mPokemonDetail);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CBrowserScene::LoadResource() {
    MessageFiles *messageFiles;
    s32 i;
    s32 savedCount;
    s32 savedViewKind;
    s32 savedFilterValue;
    s32 savedScroll;
    s32 savedRow;
    char countText[4];

    gBrowserTable.NopBrowserTable();
    if (gSaveData.GetSaveValue(SAVE_VALUE_ALTERNATE_BROWSER) == 1) {
        gBrowserTable.Load(FILE_BROWSER_ALTERNATE_TABLE);
    } else {
        gBrowserTable.Load(FILE_BROWSER_TABLE);
    }
    gBrowserNameOrderTable.Load(FILE_BROWSER_NAME_ORDER_TABLE);
    mState = BROWSER_SCENE_STATE_FADE_IN;
    mListedViewKind = BROWSER_VIEW_LIST;
    mFilterValue = 0;
    mViewKind = BROWSER_VIEW_LIST;
    mEntryCount = gBrowserTable.mFile.GetRowCount();
    for (i = 0; i < mEntryCount; i++) {
        mListedPokemonIds[i] = -1;
    }
    mListedCount = mEntryCount;
    mShownCount = 0;
    mFirstPokemonId = 0;
    messageFiles = &gMessageFiles;
    mCursorIndex = 0;
    mPrevCursorIndex = -1;
    mNeedsViewDraw = FALSE;
    messageFiles->FindOrLoad(MESSAGE_FILE_BROWSER_SORTING);
    messageFiles->FindOrLoad(MESSAGE_FILE_BROWSER_LABELS);
    messageFiles->FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    messageFiles->FindOrLoad(MESSAGE_FILE_ASSIST_KINDS);
    messageFiles->FindOrLoad(MESSAGE_FILE_FIELD_MOVES);
    messageFiles->FindOrLoad(MESSAGE_FILE_ASSIST_RATES);
    messageFiles->FindOrLoad(MESSAGE_FILE_BROWSER_CAPTURE_HINTS);
    mMenuManager.Init(1, 0);
    mMenuManager.StartLoadMenu(0, FILE_BROWSER_MENU, 0x2b00, 0x4000, 0, 1, 0);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_ROW_NUMBER_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_ROW_NAME_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_VIEW_NAME_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_COUNT_HEADING_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_COUNT_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_CURSOR_NAME_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_SEARCH_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_AREA_LABEL, 5, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_FIRST, 6, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_2, 7, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_3, 8, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_4, 9, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_5, 10, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_6, 11, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_7, 12, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_8, 13, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_9, 14, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, BROWSER_MENU_GROUP_NAME_LABEL_10, 15, FONT_FILE_15, -1, -1);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_VIEW_NAME_LABEL, mMenuManager.GetComponentX(0, 13),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_VIEW_NAME_LABEL) + 1);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_COUNT_HEADING_LABEL, mMenuManager.GetComponentX(0, 14),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_COUNT_HEADING_LABEL) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_COUNT_LABEL, mMenuManager.GetComponentX(0, 15),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_COUNT_LABEL) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_CURSOR_NAME_LABEL, mMenuManager.GetComponentX(0, 16),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_CURSOR_NAME_LABEL) - 1);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, mMenuManager.GetComponentX(0, 17),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_SEARCH_LABEL) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_AREA_LABEL, mMenuManager.GetComponentX(0, 18),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_AREA_LABEL) - 1);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_FIRST, mMenuManager.GetComponentX(0, 19),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_FIRST) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_2, mMenuManager.GetComponentX(0, 20),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_2) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_3, mMenuManager.GetComponentX(0, 21),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_3) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_4, mMenuManager.GetComponentX(0, 22),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_4) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_5, mMenuManager.GetComponentX(0, 23),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_5) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_6, mMenuManager.GetComponentX(0, 24),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_6) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_7, mMenuManager.GetComponentX(0, 25),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_7) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_8, mMenuManager.GetComponentX(0, 26),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_8) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_9, mMenuManager.GetComponentX(0, 27),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_9) - 2);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_NAME_LABEL_10, mMenuManager.GetComponentX(0, 28),
                                      mMenuManager.GetComponentY(0, BROWSER_MENU_GROUP_NAME_LABEL_10) - 2);
    savedCount = gSaveData.GetSceneArg(0);
    savedViewKind = gSaveData.GetSceneArg(1);
    savedFilterValue = gSaveData.GetSceneArg(2);
    savedScroll = gSaveData.GetSceneArg(3);
    savedRow = gSaveData.GetSceneArg(4);
    if (savedCount == 0) {
        mCompleteCount = 0;
    } else {
        mListedViewKind = savedViewKind;
        mFilterValue = savedFilterValue;
        mCompleteCount = savedCount - 1;
    }
    BuildList(mListedViewKind);
    mMenuManager.CreateScrollList(7, mListedCount, 256, 16, 40, 208, 112, BROWSER_MENU_SCROLL_UP_BUTTON,
                                  BROWSER_MENU_SCROLL_DOWN_BUTTON, BROWSER_MENU_SCROLL_BAR_BUTTON,
                                  BROWSER_MENU_ROW_CURSOR, 2);
    mMenuManager.SetScrollButtonAnimations(BROWSER_MENU_ANIM_SCROLL_UP_PRESSED, BROWSER_MENU_ANIM_SCROLL_UP_RELEASED,
                                           BROWSER_MENU_ANIM_SCROLL_UP_DISABLED, BROWSER_MENU_ANIM_SCROLL_DOWN_PRESSED,
                                           BROWSER_MENU_ANIM_SCROLL_DOWN_RELEASED,
                                           BROWSER_MENU_ANIM_SCROLL_DOWN_DISABLED);
    if (savedCount == 0) {
        for (i = 0; i < 7; i++) {
            DrawRow(i, i);
        }
    } else {
        for (i = savedScroll; i < 7; i++) {
            DrawRow(i, i);
        }
        mMenuManager.SetListScrollAndRow(savedScroll, savedRow);
        RedrawRows();
    }
    if (mListedViewKind == BROWSER_VIEW_LIST) {
        mMenuManager.PrintLabelText(0, BROWSER_MENU_COUNT_HEADING_LABEL,
                                    messageFiles->GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_ENTRIES),
                                    40, 2, TEXT_COLOR_YELLOW, 1, FALSE);
    } else {
        mMenuManager.PrintLabelText(0, BROWSER_MENU_COUNT_HEADING_LABEL,
                                    messageFiles->GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_MATCHED),
                                    40, 2, TEXT_COLOR_YELLOW, 1, FALSE);
    }
    OS_SPrintf(countText, "%03d", mShownCount);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_COUNT_LABEL, countText, 16, 2, TEXT_COLOR_YELLOW, 1, FALSE);
    mMenuManager.SetButtonPriority(0, BROWSER_BUTTON_CONFIRM, 1);
    SetupView();
    DrawViewText();
    gSaveData.SetSceneArg(1, -1);
    mPokemonDetail.Init();
    mPokemonDetail.InitContents();
    mPokemonDetail.SetPokemonId(mListedPokemonIds[0]);
    mPokemonDetail.ReloadPokemon();
    RefreshMapButton();
    mMenuManager.SetScrollListEnabled(FALSE);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 30, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 30, FADE_COLOR_BLACK);
}

void CBrowserScene::ReleaseResource() {
    gMessageFiles.UnloadAll();
    mMenuManager.Release();
    gBrowserTable.Unload();
    gBrowserNameOrderTable.Unload();
}

s32 CBrowserScene::Update() {
    SoundManager *soundManager = &gSoundManager;
    BOOL isBusy;
    s32 pokemonId;
    s32 i;
    u16 pressed;

    if (mState == BROWSER_SCENE_STATE_FADE_IN) {
        if (gScreenFaders.IsFading(0) != FALSE) {
            mMenuManager.Update(FIXED12_UNIT);
            if (mPokemonDetail.mIsReloadPending == FALSE && mViewKind == BROWSER_VIEW_LIST) {
                pokemonId = mListedPokemonIds[mMenuManager.GetScrollSelectedIndex()];
                if (pokemonId != mPokemonDetail.mPokemonId) {
                    mPokemonDetail.SetPokemonId(pokemonId);
                    RefreshMapButton();
                }
            } else if (mPokemonDetail.mIsReloadPending == TRUE) {
                mPokemonDetail.ReloadPokemon();
            }
            return SCENE_ID_NONE;
        }
        mState = BROWSER_SCENE_STATE_INPUT;
        mMenuManager.SetScrollListEnabled(TRUE);
    }
    mMenuManager.Update(FIXED12_UNIT);
    if (mPokemonDetail.mIsReloadPending == FALSE && mViewKind == BROWSER_VIEW_LIST) {
        pokemonId = mListedPokemonIds[mMenuManager.GetScrollSelectedIndex()];
        if (pokemonId != mPokemonDetail.mPokemonId) {
            mPokemonDetail.SetPokemonId(pokemonId);
            RefreshMapButton();
        }
    } else if (mPokemonDetail.mIsReloadPending == TRUE) {
        mPokemonDetail.ReloadPokemon();
    }
    RedrawRows();
    if (mNeedsViewDraw == TRUE) {
        DrawViewText();
        return SCENE_ID_NONE;
    }
    if (mState == BROWSER_SCENE_STATE_INPUT) {
        switch (mViewKind) {
            case BROWSER_VIEW_LIST:
                isBusy = UpdateListView();
                break;
            case BROWSER_VIEW_GROUP:
                isBusy = UpdateGroupView();
                break;
            case BROWSER_VIEW_ASSIST:
                isBusy = UpdateAssistView();
                break;
            case BROWSER_VIEW_FIELD_MOVE:
                isBusy = UpdateFieldMoveView();
                break;
        }
    }
    if (mState == BROWSER_SCENE_STATE_INPUT && isBusy == FALSE) {
        if (TryOpenMap() == TRUE) {
            return SCENE_ID_NONE;
        }
        if (mMenuManager.IsScreenMoving(0) == TRUE) {
            return SCENE_ID_NONE;
        }
        switch (mMenuManager.GetPressedButtonId(1)) {
            case BROWSER_BUTTON_VIEW_LIST:
                if (mViewKind != BROWSER_VIEW_LIST || mListedViewKind != BROWSER_VIEW_LIST) {
                    mListedViewKind = BROWSER_VIEW_LIST;
                    mFilterValue = 0;
                    soundManager->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
                    mViewKind = BROWSER_VIEW_LIST;
                    BuildList(mListedViewKind);
                    mMenuManager.ResetScrollList(mListedCount);
                    for (i = 0; i < 7; i++) {
                        DrawRow(i, i);
                    }
                    SetupView();
                    return SCENE_ID_NONE;
                }
                break;
            case BROWSER_BUTTON_VIEW_GROUP:
                if (mViewKind != BROWSER_VIEW_GROUP) {
                    mListedViewKind = BROWSER_VIEW_GROUP;
                    soundManager->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
                    mViewKind = BROWSER_VIEW_GROUP;
                    mPokemonDetail.SetPokemonId(-1);
                    PrintCompleteCount();
                    SetupView();
                    return SCENE_ID_NONE;
                }
                break;
            case BROWSER_BUTTON_VIEW_ASSIST:
                if (mViewKind != BROWSER_VIEW_ASSIST) {
                    mListedViewKind = BROWSER_VIEW_ASSIST;
                    soundManager->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
                    mViewKind = BROWSER_VIEW_ASSIST;
                    mPokemonDetail.SetPokemonId(-1);
                    PrintCompleteCount();
                    SetupView();
                    return SCENE_ID_NONE;
                }
                break;
            case BROWSER_BUTTON_VIEW_FIELD_MOVE:
                if (mViewKind != BROWSER_VIEW_FIELD_MOVE) {
                    mListedViewKind = BROWSER_VIEW_FIELD_MOVE;
                    soundManager->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
                    mViewKind = BROWSER_VIEW_FIELD_MOVE;
                    mPokemonDetail.SetPokemonId(-1);
                    PrintCompleteCount();
                    SetupView();
                    return SCENE_ID_NONE;
                }
                break;
            case BROWSER_BUTTON_CLOSE:
                soundManager->StartSeqArc(SE_MEN_CLOSE_01);
                mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CLOSE, BROWSER_MENU_ANIM_CLOSE_BUTTON_PRESSED);
                gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                mState = BROWSER_SCENE_STATE_FADE_OUT;
                mNextSceneId = SCENE_ID_FIELD_MENU;
                mMenuManager.SetScrollListEnabled(FALSE);
                return SCENE_ID_NONE;
        }
        pressed = gKeyInput.GetPadKey()->mPressed;
        if ((u16) (pressed & PAD_KEY_B)) {
            soundManager->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CLOSE, BROWSER_MENU_ANIM_CLOSE_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = BROWSER_SCENE_STATE_FADE_OUT;
            mNextSceneId = SCENE_ID_FIELD_MENU;
            mMenuManager.SetScrollListEnabled(FALSE);
            return SCENE_ID_NONE;
        }
        if ((u16) (pressed & PAD_KEY_L)) {
            soundManager->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            if (mListedViewKind == BROWSER_VIEW_LIST) {
                mViewKind = mListedViewKind = BROWSER_VIEW_FIELD_MOVE;
            } else {
                mViewKind = mListedViewKind = mListedViewKind - 1;
            }
            if (mViewKind == BROWSER_VIEW_LIST) {
                mListedViewKind = BROWSER_VIEW_LIST;
                mFilterValue = 0;
                BuildList(mListedViewKind);
                mMenuManager.ResetScrollList(mListedCount);
                for (i = 0; i < 7; i++) {
                    DrawRow(i, i);
                }
            } else {
                mPokemonDetail.SetPokemonId(-1);
                PrintCompleteCount();
            }
            SetupView();
            return SCENE_ID_NONE;
        }
        if ((u16) (pressed & PAD_KEY_R)) {
            soundManager->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
            if (mListedViewKind == BROWSER_VIEW_FIELD_MOVE) {
                mViewKind = mListedViewKind = BROWSER_VIEW_LIST;
            } else {
                mViewKind = mListedViewKind = mListedViewKind + 1;
            }
            if (mViewKind == BROWSER_VIEW_LIST) {
                mListedViewKind = BROWSER_VIEW_LIST;
                mFilterValue = 0;
                BuildList(mListedViewKind);
                mMenuManager.ResetScrollList(mListedCount);
                for (i = 0; i < 7; i++) {
                    DrawRow(i, i);
                }
            } else {
                mPokemonDetail.SetPokemonId(-1);
                PrintCompleteCount();
            }
            SetupView();
            return SCENE_ID_NONE;
        }
    }
    if (mState == BROWSER_SCENE_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
        if (mNextSceneId == SCENE_ID_FIELD_MENU) {
            gSaveData.SetSceneArg(0, FIELD_MENU_ITEM_BROWSER);
        } else {
            gSaveData.SetSceneArg(0, (s16) (mCompleteCount + 1));
            gSaveData.SetSceneArg(1, (s16) mListedViewKind);
            gSaveData.SetSceneArg(2, (s16) mFilterValue);
            gSaveData.SetSceneArg(3, (s16) mMenuManager.GetListScroll());
            gSaveData.SetSceneArg(4, (s16) mMenuManager.GetListRow());
            gSaveData.SetSceneArg(5, (s16) mListedPokemonIds[mMenuManager.GetScrollSelectedIndex()]);
        }
        return mNextSceneId;
    }
    return SCENE_ID_NONE;
}

BOOL CBrowserScene::UpdateListView() {
    return FALSE;
}

BOOL CBrowserScene::UpdateGroupView() {
    s32 timer;
    class SoundManager *soundManager;
    s32 timeLeft;
    s32 i;
    s32 buttonX;
    s32 keyButtonX;

    timer = mChosenTimer;
    soundManager = &gSoundManager;
    if (timer != 0) {
        timeLeft = timer - 1;
        mChosenTimer = timeLeft;
        if (timeLeft == 0) {
            mListedViewKind = BROWSER_VIEW_GROUP;
            mFilterValue = mCursorIndex;
            mViewKind = BROWSER_VIEW_LIST;
            BuildList(mListedViewKind);
            mMenuManager.ResetScrollList(mListedCount);
            for (i = 0; i < 7; i++) {
                DrawRow(i, i);
            }
            SetupView();
        }
        return TRUE;
    }
    if (mMenuManager.IsScreenMoving(0) == TRUE) {
        return TRUE;
    }
    if (mMenuManager.GetPressedButtonId(1) == BROWSER_BUTTON_CONFIRM) {
        soundManager->StartSeqArc(SE_MEN_OPEN_01);
        mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CONFIRM, BROWSER_MENU_ANIM_CONFIRM_BUTTON_PRESSED);
        buttonX = mMenuManager.GetComponentX(0, BROWSER_MENU_SEARCH_LABEL);
        mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, buttonX,
                                          mMenuManager.GetComponentY(0, 0x11) + 1);
        mChosenTimer = 0xa;
        return TRUE;
    }
    if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_A) != 0) {
        soundManager->StartSeqArc(SE_MEN_OPEN_01);
        mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CONFIRM, BROWSER_MENU_ANIM_CONFIRM_BUTTON_PRESSED);
        keyButtonX = mMenuManager.GetComponentX(0, BROWSER_MENU_SEARCH_LABEL);
        mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, keyButtonX,
                                          mMenuManager.GetComponentY(0, 0x11) + 1);
        mChosenTimer = 0xa;
        return TRUE;
    }
    return MoveCellCursor() != FALSE;
}

BOOL CBrowserScene::UpdateAssistView() {
    s32 timer;
    class SoundManager *soundManager;
    s32 timeLeft;
    s32 i;
    s32 buttonX;
    s32 keyButtonX;

    timer = mChosenTimer;
    soundManager = &gSoundManager;
    if (timer != 0) {
        timeLeft = timer - 1;
        mChosenTimer = timeLeft;
        if (timeLeft == 0) {
            mListedViewKind = BROWSER_VIEW_ASSIST;
            mFilterValue = mCursorIndex;
            mViewKind = BROWSER_VIEW_LIST;
            BuildList(mListedViewKind);
            mMenuManager.ResetScrollList(mListedCount);
            for (i = 0; i < 7; i++) {
                DrawRow(i, i);
            }
            SetupView();
        }
        return TRUE;
    }
    if (mMenuManager.IsScreenMoving(0) == TRUE) {
        return TRUE;
    }
    if (mMenuManager.GetPressedButtonId(1) == BROWSER_BUTTON_CONFIRM) {
        soundManager->StartSeqArc(SE_MEN_OPEN_01);
        mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CONFIRM, BROWSER_MENU_ANIM_CONFIRM_BUTTON_PRESSED);
        buttonX = mMenuManager.GetComponentX(0, BROWSER_MENU_SEARCH_LABEL);
        mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, buttonX,
                                          mMenuManager.GetComponentY(0, 0x11) + 1);
        mChosenTimer = 0xa;
        return TRUE;
    }
    if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_A) != 0) {
        soundManager->StartSeqArc(SE_MEN_OPEN_01);
        mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CONFIRM, BROWSER_MENU_ANIM_CONFIRM_BUTTON_PRESSED);
        keyButtonX = mMenuManager.GetComponentX(0, BROWSER_MENU_SEARCH_LABEL);
        mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, keyButtonX,
                                          mMenuManager.GetComponentY(0, 0x11) + 1);
        mChosenTimer = 0xa;
        return TRUE;
    }
    if (MoveCellCursor() != FALSE) {
        if (mPrevCursorIndex != mCursorIndex) {
            mMenuManager.ClearLabel(0, BROWSER_MENU_CURSOR_NAME_LABEL, 0);
            mMenuManager.PrintLabelText(0, BROWSER_MENU_CURSOR_NAME_LABEL,
                                        ((gMessageFiles.GetMessage(MESSAGE_FILE_ASSIST_KINDS, mCursorIndex + 1))), 0x28,
                                        2, TEXT_COLOR_WHITE, 1, FALSE);
        }
        return TRUE;
    }
    return FALSE;
}

struct FieldMoveKinds {
    /* 00 */ s32 mValues[11];
};

struct FieldMoveKindsView {
    /* 00 */ struct FieldMoveKinds mKinds;
};

BOOL CBrowserScene::UpdateFieldMoveView() {
    s32 timer;
    s32 timeLeft;
    s32 i;
    s32 buttonX;
    s32 keyButtonX;
    struct FieldMoveKindsView kinds = {
        0, 1, 2, 3, 4, 5, 6, 7, FIELD_MOVE_KIND_CHARGE, FIELD_MOVE_KIND_TELEPORT, FIELD_MOVE_KIND_RIDE};
    SoundManager *soundManager = &gSoundManager;

    timer = mChosenTimer;
    if (timer != 0) {
        timeLeft = timer - 1;
        mChosenTimer = timeLeft;
        if (timeLeft == 0) {
            mListedViewKind = BROWSER_VIEW_FIELD_MOVE;
            mFilterValue = kinds.mKinds.mValues[mCursorIndex];
            mViewKind = BROWSER_VIEW_LIST;
            BuildList(mListedViewKind);
            mMenuManager.ResetScrollList(mListedCount);
            for (i = 0; i < 7; i++) {
                DrawRow(i, i);
            }
            SetupView();
        }
        return TRUE;
    }
    if (mMenuManager.IsScreenMoving(0) == TRUE) {
        return TRUE;
    }
    if (mMenuManager.GetPressedButtonId(1) == BROWSER_BUTTON_CONFIRM) {
        soundManager->StartSeqArc(SE_MEN_OPEN_01);
        mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CONFIRM, BROWSER_MENU_ANIM_CONFIRM_BUTTON_PRESSED);
        buttonX = mMenuManager.GetComponentX(0, BROWSER_MENU_SEARCH_LABEL);
        mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, buttonX,
                                          mMenuManager.GetComponentY(0, 0x11) + 1);
        mChosenTimer = 0xa;
        return TRUE;
    }
    if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_A) != 0) {
        soundManager->StartSeqArc(SE_MEN_OPEN_01);
        mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CONFIRM, BROWSER_MENU_ANIM_CONFIRM_BUTTON_PRESSED);
        keyButtonX = mMenuManager.GetComponentX(0, BROWSER_MENU_SEARCH_LABEL);
        mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, keyButtonX,
                                          mMenuManager.GetComponentY(0, 0x11) + 1);
        mChosenTimer = 0xa;
        return TRUE;
    }
    if (MoveCellCursor() != FALSE) {
        if (mPrevCursorIndex != mCursorIndex) {
            mMenuManager.ClearLabel(0, BROWSER_MENU_CURSOR_NAME_LABEL, 0);
            mMenuManager.PrintLabelText(
                0, BROWSER_MENU_CURSOR_NAME_LABEL,
                (gMessageFiles.GetMessage(MESSAGE_FILE_FIELD_MOVES, kinds.mKinds.mValues[mCursorIndex] + 1)), 0x28, 2,
                TEXT_COLOR_WHITE, 1, FALSE);
        }
        return TRUE;
    }
    return FALSE;
}

BOOL CBrowserScene::MoveCellCursor() {
    s32 groupX[10] = {40, 72, 104, 136, 168, 40, 72, 104, 136, 168};
    s32 groupY[10] = {60, 60, 60, 60, 60, 92, 92, 92, 92, 92};
    SoundManager *soundManager = &gSoundManager;
    s32 cellX[18] = {24, 56, 88, 120, 152, 184, 24, 56, 88, 120, 152, 184, 24, 56, 88, 120, 152, 184};
    s32 cellY[18] = {56, 56, 56, 56, 56, 56, 80, 80, 80, 80, 80, 80, 104, 104, 104, 104, 104, 104};
    mPrevCursorIndex = mCursorIndex;
    CTouchPanel *touchPanel = gTouchInput.GetTouchPanel();
    if (touchPanel->mPressed) {
        s32 touchX = touchPanel->mX;
        s32 touchY = touchPanel->mY;
        switch (mViewKind) {
            case BROWSER_VIEW_GROUP:
                for (s32 i = 0; i < 9; i++) {
                    s32 left = groupX[i];
                    s32 top = groupY[i];
                    s32 right = left + 0x20;
                    s32 bottom = top + 0x20;
                    if (touchX > left && touchX < right && touchY > top && touchY < bottom) {
                        soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                        mCursorIndex = i;
                        mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_CURSOR, groupX[mCursorIndex],
                                                          groupY[mCursorIndex]);
                        return TRUE;
                    }
                }
                break;
            case BROWSER_VIEW_ASSIST:
                for (s32 i = 0; i < 18; i++) {
                    s32 left = cellX[i];
                    s32 top = cellY[i];
                    s32 right = left + 0x20;
                    s32 bottom = top + 0x18;
                    if (touchX > left && touchX < right && touchY > top && touchY < bottom) {
                        soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                        mCursorIndex = i;
                        mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                          cellY[mCursorIndex]);
                        return TRUE;
                    }
                }
                break;
            case BROWSER_VIEW_FIELD_MOVE:
                for (s32 i = 0; i < 11; i++) {
                    s32 left = cellX[i];
                    s32 top = cellY[i];
                    s32 right = left + 0x20;
                    s32 bottom = top + 0x18;
                    if (touchX > left && touchX < right && touchY > top && touchY < bottom) {
                        soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                        mCursorIndex = i;
                        mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                          cellY[mCursorIndex]);
                        return TRUE;
                    }
                }
                break;
        }
    }
    CPadKey *padKey = gKeyInput.GetPadKey();
    switch (mViewKind) {
        case BROWSER_VIEW_GROUP:
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_UP) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_UP)) &&
                mCursorIndex > 4) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex -= 5;
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_CURSOR, groupX[mCursorIndex],
                                                  groupY[mCursorIndex]);
                return TRUE;
            }
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_DOWN) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_DOWN)) &&
                mCursorIndex < 5) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex += 5;
                if (mCursorIndex == 9) {
                    mCursorIndex = 8;
                }
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_CURSOR, groupX[mCursorIndex],
                                                  groupY[mCursorIndex]);
                return TRUE;
            }
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_RIGHT) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_RIGHT)) &&
                mCursorIndex != 4 && mCursorIndex != 8) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex += 1;
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_CURSOR, groupX[mCursorIndex],
                                                  groupY[mCursorIndex]);
                return TRUE;
            }
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_LEFT) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_LEFT)) &&
                mCursorIndex != 0 && mCursorIndex != 5) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex -= 1;
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_GROUP_CURSOR, groupX[mCursorIndex],
                                                  groupY[mCursorIndex]);
                return TRUE;
            }
            break;
        case BROWSER_VIEW_ASSIST:
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_UP) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_UP)) &&
                mCursorIndex > 5) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex -= 6;
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                  cellY[mCursorIndex]);
                return TRUE;
            }
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_DOWN) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_DOWN)) &&
                mCursorIndex < 12) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex += 6;
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                  cellY[mCursorIndex]);
                return TRUE;
            }
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_RIGHT) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_RIGHT)) &&
                mCursorIndex != 5 && mCursorIndex != 11 && mCursorIndex != 17) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex += 1;
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                  cellY[mCursorIndex]);
                return TRUE;
            }
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_LEFT) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_LEFT)) &&
                mCursorIndex != 0 && mCursorIndex != 6 && mCursorIndex != 12) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex -= 1;
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                  cellY[mCursorIndex]);
                return TRUE;
            }
            break;
        case BROWSER_VIEW_FIELD_MOVE:
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_UP) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_UP)) &&
                mCursorIndex > 5) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex -= 6;
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                  cellY[mCursorIndex]);
                return TRUE;
            }
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_DOWN) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_DOWN)) &&
                mCursorIndex < 6) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex += 6;
                if (mCursorIndex == 11) {
                    mCursorIndex = 10;
                }
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                  cellY[mCursorIndex]);
                return TRUE;
            }
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_RIGHT) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_RIGHT)) &&
                mCursorIndex != 5 && mCursorIndex != 11 && mCursorIndex != 17) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex += 1;
                if (mCursorIndex == 11) {
                    mCursorIndex = 5;
                }
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                  cellY[mCursorIndex]);
                return TRUE;
            }
            if ((padKey->GetPressedKeys(PAD_KEY_DIRECTION_LEFT) || padKey->GetRepeatedKeys(PAD_KEY_DIRECTION_LEFT)) &&
                mCursorIndex != 0 && mCursorIndex != 6 && mCursorIndex != 12) {
                soundManager->StartSeqArc(SE_MEN_CURSOR_01);
                mCursorIndex -= 1;
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_CELL_CURSOR, cellX[mCursorIndex],
                                                  cellY[mCursorIndex]);
                return TRUE;
            }
            break;
    }
    return FALSE;
}

void CBrowserScene::Draw() {
    mMenuManager.Draw();
}

void CBrowserScene::OnDrawFinished() {}

void CBrowserScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

s32 CBrowserScene::DrawRow(s32 row, s32 index) {
    class MessageFiles *messageFiles;
    PokeParam *param;
    s32 listedCount;
    s32 pokemonId;
    s32 number;
    s32 y;
    char numberText[4];

    pokemonId = mListedPokemonIds[index];
    messageFiles = &gMessageFiles;
    mMenuManager.ClearLabelArea(0, BROWSER_MENU_ROW_NUMBER_LABEL, 0, 0, row * 0x10, 0x40, 0x10);
    mMenuManager.ClearLabelArea(0, BROWSER_MENU_ROW_NAME_LABEL, 0, 0, row * 0x10, 0x40, 0x10);
    mMenuManager.QueueScreenCopy(0, (row * 5 + BROWSER_MENU_COPY_ROW_STATE_FIRST));
    listedCount = mListedCount;
    if (listedCount <= row) {
        return listedCount;
    }
    number = LookupShownNumber(pokemonId);
    if (number <= 0x12d) {
        y = (row << 4) + 1;
        mMenuManager.PrintLabelText(0, BROWSER_MENU_ROW_NUMBER_LABEL,
                                    messageFiles->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_R_PREFIX),
                                    6, y, TEXT_COLOR_WHITE, 0, FALSE);
    } else {
        number -= 0x12d;
        y = (row << 4) + 1;
        mMenuManager.PrintLabelText(0, BROWSER_MENU_ROW_NUMBER_LABEL,
                                    messageFiles->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_S_PREFIX),
                                    6, y, TEXT_COLOR_WHITE, 0, FALSE);
    }
    OS_SPrintf(numberText, "%03d", number);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_ROW_NUMBER_LABEL, numberText, 0x13, y, TEXT_COLOR_WHITE, 0, FALSE);
    param = gPokeParamTable.GetEntry(pokemonId);
    s32 browserState = gSaveData.GetBrowserEntry(param->mBrowserNumber)->mState;
    browserState > BROWSER_ENTRY_UNKNOWN
        ? mMenuManager.PrintLabelText(0, BROWSER_MENU_ROW_NAME_LABEL,
                                      messageFiles->GetMessage(MESSAGE_FILE_POKEMON_NAMES, param->mBrowserNumber), 3, y,
                                      TEXT_COLOR_WHITE, 0, TRUE)
        : mMenuManager.PrintLabelText(0, BROWSER_MENU_ROW_NAME_LABEL,
                                      messageFiles->GetMessage(MESSAGE_FILE_POKEMON_NAMES, MSG_POKEMON_NAMES_NONE), 3,
                                      y, TEXT_COLOR_WHITE, 0, FALSE);
    if (browserState <= BROWSER_ENTRY_MET) {
        return;
    }
    mMenuManager.QueueScreenCopy(0, browserState - 2 + (row * 5 + BROWSER_MENU_COPY_ROW_STATE_FIRST));
}

void CBrowserScene::RedrawRows() {
    struct Vec2 *rowToRedraw;

    while (TRUE) {
        rowToRedraw = mMenuManager.GetScrollRowToRedraw();
        if (!rowToRedraw) {
            break;
        }
        DrawRow(rowToRedraw->mX, rowToRedraw->mY);
        rowToRedraw->mX = -1;
        rowToRedraw->mY = -1;
    }
}

void CBrowserScene::BuildList(s32 viewKind) {
    char countText[4];

    mListedCount = 0;
    mFirstPokemonId = 0;
    mShownCount = 0;
    for (s32 i = 0; i < mEntryCount; i++) {
        mListedPokemonIds[i] = -1;
    }
    mMenuManager.ResetPressedId();
    switch (viewKind) {
        case BROWSER_VIEW_LIST:
            BuildFullList(mFilterValue);
            break;
        case BROWSER_VIEW_GROUP:
            BuildGroupList(mFilterValue);
            break;
        case BROWSER_VIEW_ASSIST:
            BuildAssistList(mFilterValue);
            break;
        case BROWSER_VIEW_FIELD_MOVE:
            BuildFieldMoveList(mFilterValue);
            break;
    }
    MessageFiles *messageFiles = &gMessageFiles;
    mMenuManager.ClearLabel(0, BROWSER_MENU_COUNT_HEADING_LABEL, 0);
    mMenuManager.ClearLabel(0, BROWSER_MENU_COUNT_LABEL, 0);
    if (mListedViewKind == BROWSER_VIEW_LIST) {
        mMenuManager.PrintLabelText(0, BROWSER_MENU_COUNT_HEADING_LABEL,
                                    messageFiles->GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_ENTRIES),
                                    0x28, 2, TEXT_COLOR_YELLOW, 1, FALSE);
    } else {
        mMenuManager.PrintLabelText(0, BROWSER_MENU_COUNT_HEADING_LABEL,
                                    messageFiles->GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_MATCHED),
                                    0x28, 2, TEXT_COLOR_YELLOW, 1, FALSE);
    }
    OS_SPrintf(countText, "%03d", mShownCount);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_COUNT_LABEL, countText, 0x10, 2, TEXT_COLOR_YELLOW, 1, FALSE);
    mFirstPokemonId = mListedPokemonIds[0];
}

void CBrowserScene::BuildFullList(s32 unused) {
    s32 listEnd = 0;
    for (s32 i = 0; i < mEntryCount; i++) {
        BrowserRow *row = gBrowserTable.GetEntry(i);
        s32 browserState =
            gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(row->mPokemonId))->mBrowserNumber)->mState;
        mListedPokemonIds[mListedCount] = row->mPokemonId;
        mListedCount++;
        if (browserState > BROWSER_ENTRY_UNKNOWN) {
            listEnd = mListedCount;
        }
        if (browserState > BROWSER_ENTRY_MET) {
            mShownCount++;
        }
    }
    mListedCount = listEnd;
    mCompleteCount = mShownCount;
}

void CBrowserScene::BuildGroupList(s32 group) {
    for (s32 i = 0; i < mEntryCount; i++) {
        struct BrowserNameOrderRow *row = gBrowserNameOrderTable.GetEntry(i);
        switch (gSaveData.GetLanguage()) {
            case 1: {
                s32 browserState =
                    gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(row->mPokemonIdLanguage1))->mBrowserNumber)
                        ->mState;
                if (browserState > BROWSER_ENTRY_UNKNOWN && group == row->mNameGroupLanguage1) {
                    mListedPokemonIds[mListedCount] = row->mPokemonIdLanguage1;
                    mListedCount++;
                    mShownCount++;
                }
                break;
            }
            case 2: {
                s32 browserState =
                    gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(row->mPokemonIdLanguage2))->mBrowserNumber)
                        ->mState;
                if (browserState > BROWSER_ENTRY_UNKNOWN && group == row->mNameGroupLanguage2) {
                    mListedPokemonIds[mListedCount] = row->mPokemonIdLanguage2;
                    mListedCount++;
                    mShownCount++;
                }
                break;
            }
            case 3: {
                s32 browserState =
                    gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(row->mPokemonIdLanguage3))->mBrowserNumber)
                        ->mState;
                if (browserState > BROWSER_ENTRY_UNKNOWN && group == row->mNameGroupLanguage3) {
                    mListedPokemonIds[mListedCount] = row->mPokemonIdLanguage3;
                    mListedCount++;
                    mShownCount++;
                }
                break;
            }
            case 4: {
                s32 browserState =
                    gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(row->mPokemonIdLanguage4))->mBrowserNumber)
                        ->mState;
                if (browserState > BROWSER_ENTRY_UNKNOWN && group == row->mNameGroupLanguage4) {
                    mListedPokemonIds[mListedCount] = row->mPokemonIdLanguage4;
                    mListedCount++;
                    mShownCount++;
                }
                break;
            }
            case 5: {
                s32 browserState =
                    gSaveData.GetBrowserEntry((gPokeParamTable.GetEntry(row->mPokemonIdLanguage5))->mBrowserNumber)
                        ->mState;
                if (browserState > BROWSER_ENTRY_UNKNOWN && group == row->mNameGroupLanguage5) {
                    mListedPokemonIds[mListedCount] = row->mPokemonIdLanguage5;
                    mListedCount++;
                    mShownCount++;
                }
                break;
            }
        }
    }
}

void CBrowserScene::BuildAssistList(s32 assistKind) {
    for (s32 i = 0; i < mEntryCount; i++) {
        BrowserRow *row = gBrowserTable.GetEntry(i);
        PokeParam *param = gPokeParamTable.GetEntry(row->mPokemonId);
        s32 browserState = gSaveData.GetBrowserEntry(param->mBrowserNumber)->mState;
        if (browserState > BROWSER_ENTRY_MET && assistKind == param->mAssistKind) {
            mListedPokemonIds[mListedCount] = row->mPokemonId;
            mListedCount++;
            mShownCount++;
        }
    }
}

void CBrowserScene::BuildFieldMoveList(s32 fieldMoveKind) {
    s32 count[6] = {0};
    s32 ids[6][30];
    for (s32 entryIndex = 0; entryIndex < mEntryCount; entryIndex++) {
        BrowserRow *row = gBrowserTable.GetEntry(entryIndex);
        PokeParam *param = gPokeParamTable.GetEntry(row->mPokemonId);
        s32 browserState = gSaveData.GetBrowserEntry(param->mBrowserNumber)->mState;
        if (browserState > BROWSER_ENTRY_MET && fieldMoveKind == param->mFieldMoveKind) {
            s32 level = param->mFieldMoveLevel;
            ids[level][count[level]] = row->mPokemonId;
            count[level]++;
            mListedCount++;
            mShownCount++;
        }
    }
    s32 listIndex = 0;
    for (s32 i = 0; i < 6; i++) {
        for (s32 j = 0; j < count[i]; j++) {
            mListedPokemonIds[listIndex] = ids[i][j];
            listIndex++;
        }
    }
}

s32 CBrowserScene::LookupShownNumber(s32 pokemonId) {
    s32 i;
    struct BrowserRow *row;

    for (i = 0; i < mEntryCount; i++) {
        row = gBrowserTable.GetEntry(i);
        if (pokemonId == row->mPokemonId) {
            return row->mShownNumber;
        }
    }
    return 0;
}

void CBrowserScene::SetupView() {
    s32 viewKind;

    mCursorIndex = 0;
    mMenuManager.ResetComponentPosition(0, BROWSER_MENU_GROUP_CURSOR);
    mMenuManager.ResetComponentPosition(0, BROWSER_MENU_CELL_CURSOR);
    mNeedsViewDraw = TRUE;
    viewKind = mViewKind;
    switch (viewKind) {
        case BROWSER_VIEW_LIST:
            SetupListView();
            break;
        case BROWSER_VIEW_GROUP:
            SetupGroupView();
            break;
        case BROWSER_VIEW_ASSIST:
            SetupAssistView();
            break;
        case BROWSER_VIEW_FIELD_MOVE:
            SetupFieldMoveView();
            break;
    }
}

void CBrowserScene::DrawViewText() {
    s32 viewKind;

    mNeedsViewDraw = FALSE;
    viewKind = mViewKind;
    switch (viewKind) {
        case BROWSER_VIEW_LIST:
            DrawListViewText();
            break;
        case BROWSER_VIEW_GROUP:
            DrawGroupViewText();
            break;
        case BROWSER_VIEW_ASSIST:
            DrawAssistViewText();
            break;
        case BROWSER_VIEW_FIELD_MOVE:
            DrawFieldMoveViewText();
            break;
    }
}

void CBrowserScene::SetupListView() {
    s32 listedViewKind;

    listedViewKind = mListedViewKind;
    switch (listedViewKind) {
        case BROWSER_VIEW_LIST:
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ICON, BROWSER_MENU_ANIM_VIEW_ICON_LIST);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_LIST, BROWSER_MENU_ANIM_LIST_TAB_SELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_GROUP, BROWSER_MENU_ANIM_GROUP_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ASSIST, BROWSER_MENU_ANIM_ASSIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_FIELD_MOVE, BROWSER_MENU_ANIM_MOVE_TAB_UNSELECTED);
            break;
        case BROWSER_VIEW_GROUP:
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ICON, BROWSER_MENU_ANIM_VIEW_ICON_GROUP);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_LIST, BROWSER_MENU_ANIM_LIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_GROUP, BROWSER_MENU_ANIM_GROUP_TAB_SELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ASSIST, BROWSER_MENU_ANIM_ASSIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_FIELD_MOVE, BROWSER_MENU_ANIM_MOVE_TAB_UNSELECTED);
            break;
        case BROWSER_VIEW_ASSIST:
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ICON, BROWSER_MENU_ANIM_VIEW_ICON_ASSIST);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_LIST, BROWSER_MENU_ANIM_LIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_GROUP, BROWSER_MENU_ANIM_GROUP_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ASSIST, BROWSER_MENU_ANIM_ASSIST_TAB_SELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_FIELD_MOVE, BROWSER_MENU_ANIM_MOVE_TAB_UNSELECTED);
            break;
        case BROWSER_VIEW_FIELD_MOVE:
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ICON, BROWSER_MENU_ANIM_VIEW_ICON_FIELD_MOVE);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_LIST, BROWSER_MENU_ANIM_LIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_GROUP, BROWSER_MENU_ANIM_GROUP_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ASSIST, BROWSER_MENU_ANIM_ASSIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_FIELD_MOVE, BROWSER_MENU_ANIM_MOVE_TAB_SELECTED);
            break;
    }
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_UP_BUTTON, TRUE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_DOWN_BUTTON, TRUE);
    mMenuManager.SetButtonVisible(0, BROWSER_BUTTON_CONFIRM, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_GROUP_CURSOR, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_CELL_CURSOR, FALSE);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_SCROLL_TRACK_TOP);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_SCROLL_TRACK_BOTTOM);
    RefreshMapButton();
    if (mCanOpenMap != TRUE) {
        return;
    }
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_MAP_BUTTON);
}

void CBrowserScene::DrawListViewText() {
    class MessageFiles *messageFiles;
    s32 i;

    messageFiles = &gMessageFiles;
    mMenuManager.SetScrollListEnabled(TRUE);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    mMenuManager.ClearLabel(0, BROWSER_MENU_VIEW_NAME_LABEL, 0);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_VIEW_NAME_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_SORTING, mListedViewKind + 1), 0x28, 1,
                                TEXT_COLOR_ORANGE, 1, FALSE);
    if (mCanOpenMap == TRUE) {
        mMenuManager.PrintLabelText(0, BROWSER_MENU_AREA_LABEL,
                                    messageFiles->GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_AREA),
                                    0x21, 2, TEXT_COLOR_WHITE, 1, FALSE);
    }
    mMenuManager.ClearLabel(0, BROWSER_MENU_CURSOR_NAME_LABEL, 0);
    mMenuManager.ClearLabel(0, BROWSER_MENU_SEARCH_LABEL, 0);
    for (i = 0; i < 0xa; i++) {
        mMenuManager.ClearLabel(0, i + BROWSER_MENU_GROUP_NAME_LABEL_FIRST, 0);
    }
}

void CBrowserScene::SetupGroupView() {
    s32 i;
    s32 j;
    s32 buttonX;

    mMenuManager.SetScrollListEnabled(FALSE);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ICON, BROWSER_MENU_ANIM_VIEW_ICON_GROUP);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_LIST, BROWSER_MENU_ANIM_LIST_TAB_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_GROUP, BROWSER_MENU_ANIM_GROUP_TAB_SELECTED);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ASSIST, BROWSER_MENU_ANIM_ASSIST_TAB_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_FIELD_MOVE, BROWSER_MENU_ANIM_MOVE_TAB_UNSELECTED);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_UP_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_DOWN_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_BAR_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_ROW_CURSOR, FALSE);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CONFIRM, BROWSER_MENU_ANIM_CONFIRM_BUTTON_RELEASED);
    mMenuManager.SetButtonVisible(0, BROWSER_BUTTON_CONFIRM, TRUE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_GROUP_CURSOR, TRUE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_CELL_CURSOR, FALSE);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_SCROLL_TRACK_TOP_BLANK);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_SCROLL_TRACK_BOTTOM_BLANK);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_MAP_BUTTON_BLANK);
    for (i = 0; i < 0x12; i++) {
        mMenuManager.QueueScreenCopy(0, i + BROWSER_MENU_COPY_CELL_BLANK_FIRST);
    }
    for (j = 0; j < 9; j++) {
        mMenuManager.QueueScreenCopy(0, j);
    }
    mMenuManager.ResetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL);
    buttonX = mMenuManager.GetComponentX(0, BROWSER_MENU_SEARCH_LABEL);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, buttonX, mMenuManager.GetComponentY(0, 0x11) - 2);
}

void CBrowserScene::DrawGroupViewText() {
    MessageFiles *messageFiles;
    s32 i;

    messageFiles = &gMessageFiles;
    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    mMenuManager.ClearLabel(0, BROWSER_MENU_VIEW_NAME_LABEL, 0);
    mMenuManager.PrintLabelText(
        0, BROWSER_MENU_VIEW_NAME_LABEL,
        messageFiles->GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_ALPHABETICAL), 0x28, 1,
        TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager.ClearLabel(0, BROWSER_MENU_AREA_LABEL, 0);
    mMenuManager.ClearLabel(0, BROWSER_MENU_CURSOR_NAME_LABEL, 0);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_SEARCH_LABEL,
                                messageFiles->GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_SEARCH),
                                0x20, 3, TEXT_COLOR_WHITE, 1, FALSE);
    for (i = 0; i < 9; i++) {
        mMenuManager.PrintLabelText(
            0, i + BROWSER_MENU_GROUP_NAME_LABEL_FIRST,
            (messageFiles->GetMessage(MESSAGE_FILE_BROWSER_SORTING, i + MSG_BROWSER_SORTING_INITIALS_FIRST)), 8, 3,
            TEXT_COLOR_WHITE, 1, FALSE);
    }
}

void CBrowserScene::SetupAssistView() {
    s32 i;
    s32 buttonX;

    mMenuManager.SetScrollListEnabled(FALSE);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ICON, BROWSER_MENU_ANIM_VIEW_ICON_ASSIST);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_LIST, BROWSER_MENU_ANIM_LIST_TAB_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_GROUP, BROWSER_MENU_ANIM_GROUP_TAB_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ASSIST, BROWSER_MENU_ANIM_ASSIST_TAB_SELECTED);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_FIELD_MOVE, BROWSER_MENU_ANIM_MOVE_TAB_UNSELECTED);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_UP_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_DOWN_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_BAR_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_ROW_CURSOR, FALSE);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CONFIRM, BROWSER_MENU_ANIM_CONFIRM_BUTTON_RELEASED);
    mMenuManager.SetButtonVisible(0, BROWSER_BUTTON_CONFIRM, TRUE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_GROUP_CURSOR, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_CELL_CURSOR, TRUE);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_SCROLL_TRACK_TOP_BLANK);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_SCROLL_TRACK_BOTTOM_BLANK);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_MAP_BUTTON_BLANK);
    for (i = 0; i < 0x12; i++) {
        mMenuManager.QueueScreenCopy(0, i + BROWSER_MENU_COPY_ASSIST_CELL_FIRST);
    }
    mMenuManager.ResetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL);
    buttonX = mMenuManager.GetComponentX(0, BROWSER_MENU_SEARCH_LABEL);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, buttonX, mMenuManager.GetComponentY(0, 0x11) - 2);
}

void CBrowserScene::DrawAssistViewText() {
    s32 i;

    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    mMenuManager.ClearLabel(0, BROWSER_MENU_VIEW_NAME_LABEL, 0);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_VIEW_NAME_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_POKE_ASSIST),
                                0x28, 1, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager.ClearLabel(0, BROWSER_MENU_AREA_LABEL, 0);
    mMenuManager.ClearLabel(0, BROWSER_MENU_CURSOR_NAME_LABEL, 0);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_CURSOR_NAME_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_ASSIST_KINDS, mCursorIndex + 1), 0x28, 2,
                                TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_SEARCH_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_SEARCH),
                                0x20, 3, TEXT_COLOR_WHITE, 1, FALSE);
    for (i = 0; i < 0xa; i++) {
        mMenuManager.ClearLabel(0, i + BROWSER_MENU_GROUP_NAME_LABEL_FIRST, 0);
    }
}

void CBrowserScene::SetupFieldMoveView() {
    s32 i;
    s32 j;
    s32 buttonX;

    mMenuManager.SetScrollListEnabled(FALSE);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ICON, BROWSER_MENU_ANIM_VIEW_ICON_FIELD_MOVE);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_LIST, BROWSER_MENU_ANIM_LIST_TAB_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_GROUP, BROWSER_MENU_ANIM_GROUP_TAB_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_ASSIST, BROWSER_MENU_ANIM_ASSIST_TAB_UNSELECTED);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_VIEW_FIELD_MOVE, BROWSER_MENU_ANIM_MOVE_TAB_SELECTED);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_UP_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_DOWN_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_SCROLL_BAR_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_ROW_CURSOR, FALSE);
    mMenuManager.SetButtonAnimation(0, BROWSER_BUTTON_CONFIRM, BROWSER_MENU_ANIM_CONFIRM_BUTTON_RELEASED);
    mMenuManager.SetButtonVisible(0, BROWSER_BUTTON_CONFIRM, TRUE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_GROUP_CURSOR, FALSE);
    mMenuManager.SetButtonVisible(0, BROWSER_MENU_CELL_CURSOR, TRUE);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_SCROLL_TRACK_TOP_BLANK);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_SCROLL_TRACK_BOTTOM_BLANK);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_MAP_BUTTON_BLANK);
    for (i = 0; i < 0xb; i++) {
        mMenuManager.QueueScreenCopy(0, i + BROWSER_MENU_COPY_FIELD_MOVE_CELL_FIRST);
    }
    for (j = 0; j < 7; j++) {
        mMenuManager.QueueScreenCopy(0, j + BROWSER_MENU_COPY_CELL_BLANK_12);
    }
    mMenuManager.ResetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL);
    buttonX = mMenuManager.GetComponentX(0, BROWSER_MENU_SEARCH_LABEL);
    mMenuManager.SetComponentPosition(0, BROWSER_MENU_SEARCH_LABEL, buttonX, mMenuManager.GetComponentY(0, 0x11) - 2);
}

void CBrowserScene::DrawFieldMoveViewText() {
    s32 i;

    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    mMenuManager.ClearLabel(0, BROWSER_MENU_VIEW_NAME_LABEL, 0);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_VIEW_NAME_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_FIELD_MOVE),
                                0x28, 1, TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager.ClearLabel(0, BROWSER_MENU_AREA_LABEL, 0);
    mMenuManager.ClearLabel(0, BROWSER_MENU_CURSOR_NAME_LABEL, 0);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_CURSOR_NAME_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_FIELD_MOVES, mCursorIndex + 1), 0x28, 2,
                                TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_SEARCH_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_SEARCH),
                                0x20, 3, TEXT_COLOR_WHITE, 1, FALSE);
    for (i = 0; i < 0xa; i++) {
        mMenuManager.ClearLabel(0, i + BROWSER_MENU_GROUP_NAME_LABEL_FIRST, 0);
    }
}

void CBrowserScene::RefreshMapButton() {
    PokeParam *param;

    param = gPokeParamTable.GetEntry(mListedPokemonIds[mMenuManager.GetScrollSelectedIndex()]);
    if (param == NULL) {
        mCanOpenMap = FALSE;
        mMenuManager.ClearLabel(0, BROWSER_MENU_AREA_LABEL, 0);
        mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_MAP_BUTTON_BLANK);
        return;
    }
    if (gSaveData.GetBrowserEntry(param->mBrowserNumber)->mState == BROWSER_ENTRY_UNKNOWN) {
        mCanOpenMap = FALSE;
        mMenuManager.ClearLabel(0, BROWSER_MENU_AREA_LABEL, 0);
        mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_MAP_BUTTON_BLANK);
        return;
    }
    mCanOpenMap = TRUE;
    mMenuManager.PrintLabelText(0, BROWSER_MENU_AREA_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_AREA), 0x21,
                                2, TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_MAP_BUTTON);
}

BOOL CBrowserScene::TryOpenMap() {
    CTouchPanel *touchPanel;
    CPadKey *padKey;
    SoundManager *soundManager;
    s32 touchX;
    s32 touchY;
    BOOL isInside;
    s32 buttonX;
    s32 keyButtonX;

    if (mMenuManager.IsScreenMoving(0) == TRUE || mViewKind != BROWSER_VIEW_LIST) {
        return FALSE;
    }
    touchPanel = gTouchInput.GetTouchPanel();
    padKey = gKeyInput.GetPadKey();
    soundManager = &gSoundManager;
    if (mCanOpenMap == TRUE) {
        if (touchPanel->mPressed != 0) {
            touchX = touchPanel->mX;
            touchY = touchPanel->mY;
            if (touchX >= 0x9b && touchX < 0xf7 && touchY >= 0xa5 && touchY < 0xb7) {
                isInside = TRUE;
            } else {
                isInside = FALSE;
            }
            if (isInside != FALSE) {
                soundManager->StartSeqArc(SE_MEN_OPEN_01);
                mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_MAP_BUTTON_PRESSED);
                buttonX = mMenuManager.GetComponentX(0, BROWSER_MENU_AREA_LABEL);
                mMenuManager.SetComponentPosition(0, BROWSER_MENU_AREA_LABEL, buttonX,
                                                  mMenuManager.GetComponentY(0, 0x12) + 1);
                gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                mState = BROWSER_SCENE_STATE_FADE_OUT;
                mNextSceneId = SCENE_ID_MAP;
                mMenuManager.SetScrollListEnabled(FALSE);
                return TRUE;
            }
        }
        if ((u16) (padKey->mPressed & PAD_KEY_A) != 0 && mViewKind == BROWSER_VIEW_LIST) {
            soundManager->StartSeqArc(SE_MEN_OPEN_01);
            mMenuManager.QueueScreenCopy(0, BROWSER_MENU_COPY_MAP_BUTTON_PRESSED);
            keyButtonX = mMenuManager.GetComponentX(0, BROWSER_MENU_AREA_LABEL);
            mMenuManager.SetComponentPosition(0, BROWSER_MENU_AREA_LABEL, keyButtonX,
                                              mMenuManager.GetComponentY(0, 0x12) + 1);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = BROWSER_SCENE_STATE_FADE_OUT;
            mNextSceneId = SCENE_ID_MAP;
            mMenuManager.SetScrollListEnabled(FALSE);
            return TRUE;
        }
    }
    return FALSE;
}

void CBrowserScene::PrintCompleteCount() {
    char countText[4];

    mMenuManager.ClearLabel(0, BROWSER_MENU_COUNT_HEADING_LABEL, 0);
    mMenuManager.ClearLabel(0, BROWSER_MENU_COUNT_LABEL, 0);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_COUNT_HEADING_LABEL,
                                gMessageFiles.GetMessage(MESSAGE_FILE_BROWSER_SORTING, MSG_BROWSER_SORTING_ENTRIES),
                                0x28, 2, TEXT_COLOR_YELLOW, 1, FALSE);
    OS_SPrintf(countText, "%03d", mCompleteCount);
    mMenuManager.PrintLabelText(0, BROWSER_MENU_COUNT_LABEL, countText, 0x10, 2, TEXT_COLOR_YELLOW, 1, FALSE);
}
