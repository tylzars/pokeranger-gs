#include "Menu/DictionaryScene.h"
#include "Message/OBJText.h"
#include "Scene/SceneIdMethods.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "gx_inlines.h"
#include "Graphics/BgPriority.h"
#include "background_screen_and_character_addresses.h"
#include "sprintf_to_buffer.h"
#include "Scene/scene_ids.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "cache_flush_and_invalidate.h"
#include "processor_copy_and_fill_loops.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CDictionaryScene::CDictionaryScene() {
    gSoundManager.ResetToMenuGroup();
}

CDictionaryScene::~CDictionaryScene() {}

void CDictionaryScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "DictionaryScene.cpp", 0x48, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_2D);
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    BgControl bgControl;
    struct BgControlParams bgParams;

    struct MtxFx22 affine;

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
    SetBgPriority(BG_MAIN_1, 1);
    SetBgPriority(BG_MAIN_0, 2);
    SetBgPriority(BG_MAIN_2, 3);
    SetBgPriority(BG_MAIN_3, 3);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(GX_BGMODE_3);
    GX_SetBankForSubBG(VRAM_BANK_C);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
    bgControl.SetBg(BG_SUB_3);
    bgParams.mColorMode = 0;
    bgParams.mExtPlttSlot = 0;
    bgParams.mAreaOver = 0;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 0;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mKind = BG_KIND_DC_BMP;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x800;
    reg_G2S_DB_BG3OFS = 0;
    affine._[0] = FIXED12_UNIT;
    affine._[3] = FIXED12_UNIT;
    affine._[1] = 0;
    affine._[2] = 0;
    G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (const s32 *) (&affine), 0x80, 0x60, 0, 0);
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CDictionaryScene::LoadResource() {
    gMessageFiles.FindOrLoad(MESSAGE_FILE_GLOSSARY_TEXTS);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_GLOSSARY_MENU);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_GLOSSARY_TITLES);
    gMessageFiles.FindOrLoad(MESSAGE_FILE_GLOSSARY_CAPTIONS);
    mState = DICTIONARY_SCENE_STATE_FADE_IN;
    mListKind = DICTIONARY_LIST_TERMS;
    mIsEntryOpen = FALSE;
    mUnused1C = 0;
    mSelectedEntry = 0;
    mListedCount = 0;
    for (s32 i = 0; i < 0x50; i++) {
        mListedEntries[i] = -1;
    }
    for (s32 i = 0; i < 0x10; i++) {
        mRowListIndices[i] = 0;
    }
    mPictureFileId = -1;
    mStep = DICTIONARY_STEP_INPUT;
    mMenuManager.Init(1, 0);
    mMenuManager.mAdvancesBgTextOffset = FALSE;
    mMenuManager.StartLoadMenu(0, FILE_DICTIONARY_MENU, 0x19c0, 0x800, 0, 1, 0);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_ROW_TITLE_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_TERMS_LIST_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_FIELD_LIST_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_CAPTURE_LIST_LABEL, 2, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_ENTRY_TITLE_LABEL, 3, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_PREV_PAGE_LABEL, 4, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_NEXT_PAGE_LABEL, 5, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, 6, FONT_FILE_15, -1, -1);
    mMenuManager.SetComponentPosition(0, DICTIONARY_MENU_PREV_PAGE_LABEL, mMenuManager.GetComponentX(0, 0xf),
                                      mMenuManager.GetComponentY(0, DICTIONARY_MENU_PREV_PAGE_LABEL) - 1);
    mMenuManager.SetComponentPosition(0, DICTIONARY_MENU_NEXT_PAGE_LABEL, mMenuManager.GetComponentX(0, 0x10),
                                      mMenuManager.GetComponentY(0, DICTIONARY_MENU_NEXT_PAGE_LABEL) - 1);
    BuildList(mListKind);
    mMenuManager.CreateScrollList(8, mListedCount, 0x100, 0x10, 0x28, 0xd0, 0x80, DICTIONARY_MENU_SCROLL_UP_BUTTON,
                                  DICTIONARY_MENU_SCROLL_DOWN_BUTTON, DICTIONARY_MENU_SCROLL_BAR_BUTTON,
                                  DICTIONARY_MENU_ROW_CURSOR, 2);
    mMenuManager.SetScrollButtonAnimations(
        DICTIONARY_MENU_ANIM_SCROLL_UP_PRESSED, DICTIONARY_MENU_ANIM_SCROLL_UP_RELEASED,
        DICTIONARY_MENU_ANIM_SCROLL_UP_DISABLED, DICTIONARY_MENU_ANIM_SCROLL_DOWN_PRESSED,
        DICTIONARY_MENU_ANIM_SCROLL_DOWN_RELEASED, DICTIONARY_MENU_ANIM_SCROLL_DOWN_DISABLED);
    for (s32 i = 0; i < 8; i++) {
        DrawRowName(i, i);
        DrawRowFrame(i, i);
    }
    ShowListKind(mListKind);
    mMenuManager.SetButtonPriority(0, DICTIONARY_BUTTON_PREV_PAGE, 3);
    mMenuManager.SetButtonPriority(0, DICTIONARY_BUTTON_NEXT_PAGE, 3);
    mMenuManager.SetButtonPriority(0, DICTIONARY_BUTTON_TERMS, 1);
    mMenuManager.SetButtonPriority(0, DICTIONARY_BUTTON_FIELD, 1);
    mMenuManager.SetButtonPriority(0, DICTIONARY_BUTTON_CAPTURE, 1);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_NEXT_PAGE, FALSE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_PREV_PAGE, FALSE);
    mMenuManager.SetButtonSize(0, DICTIONARY_BUTTON_ENTRY, 0xe0, 0x12);
    mObjText = new COBJText();
    mObjText->InitBoxes(0xa);
    LoadPicture(0x13b3);
    mMenuManager.SetScrollListEnabled(FALSE);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
}

void CDictionaryScene::ReleaseResource() {
    COBJText *objText;

    mMenuManager.Release();
    gMessageFiles.UnloadAll();
    objText = mObjText;
    if (!objText) {
        return;
    }
    delete objText;
    mObjText = NULL;
}

s32 CDictionaryScene::Update() {
    s32 i;
    COBJText *objText;
    s32 state;

    if (mState == DICTIONARY_SCENE_STATE_FADE_IN) {
        if (gScreenFaders.IsFading(0) != FALSE) {
            mMenuManager.Update(FIXED12_UNIT);
            return SCENE_ID_NONE;
        }
        mState = DICTIONARY_SCENE_STATE_INPUT;
        mMenuManager.SetScrollListEnabled(TRUE);
    }
    for (i = 0; i < mCaptionBoxCount; i++) {
        objText = mObjText;
        objText->NopTextBox(i);
    }
    mMenuManager.Update(FIXED12_UNIT);
    state = mState;
    if (state == DICTIONARY_SCENE_STATE_INPUT) {
        if (mIsEntryOpen == FALSE) {
            if (mStep == DICTIONARY_STEP_INPUT) {
                UpdateRowSelect();
                if (mStep == DICTIONARY_STEP_SWITCH_VIEW) {
                    return SCENE_ID_NONE;
                }
                UpdateScrollRows();
                return UpdateListInput();
            }
            mIsEntryOpen = TRUE;
            SetupEntryView();
            mStep = DICTIONARY_STEP_INPUT;
            return SCENE_ID_NONE;
        }
        mMenuManager.Update(FIXED12_UNIT);
        return UpdateEntryView();
    }
    if (state == DICTIONARY_SCENE_STATE_FADE_OUT && gScreenFaders.IsFading(0) == FALSE) {
        gSaveData.SetSceneArg(0, FIELD_MENU_ITEM_DICTIONARY);
        return SCENE_ID_FIELD_MENU;
    }
    return SCENE_ID_NONE;
}

void CDictionaryScene::Draw() {
    for (s32 i = 0; i < mCaptionBoxCount; i++) {
        mObjText->ArrangeBox(i);
    }
    mMenuManager.Draw();
}

void CDictionaryScene::OnDrawFinished() {}

void CDictionaryScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CDictionaryScene::DrawRowName(s32 row, s32 listIndex) {
    s32 entry;

    MessageFiles *messages = &gMessageFiles;
    entry = mListedEntries[listIndex];
    mRowListIndices[row] = listIndex;
    mMenuManager.ClearLabelArea(0, DICTIONARY_MENU_ROW_TITLE_LABEL, 0, 0, row * 0x10, 0xb0, 0x10);
    if (mListedCount <= row) {
        return;
    }
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_ROW_TITLE_LABEL,
                                messages->GetMessage(MESSAGE_FILE_GLOSSARY_TITLES, entry), 0, (row << 4) + 1,
                                TEXT_COLOR_WHITE, 0, FALSE);
}

void CDictionaryScene::DrawRowFrame(s32 row, s32 listIndex) {
    s32 entry;

    entry = mListedEntries[listIndex];
    if (mListedCount > row) {
        if (gSaveData.GetBlock()->mDictionaryReadStates[entry - 1] == DICTIONARY_ENTRY_NEW) {
            mMenuManager.QueueScreenCopy(0, row + DICTIONARY_MENU_COPY_ROW_NEW_FIRST);
            return;
        }
        mMenuManager.QueueScreenCopy(0, row);
        return;
    }
    mMenuManager.QueueScreenCopy(0, row);
}

void CDictionaryScene::UpdateScrollRows() {
    struct Vec2 *redraw;

    for (;;) {
        redraw = mMenuManager.GetScrollRowToRedraw();
        if (!redraw) {
            return;
        }
        DrawRowName(redraw->mX, redraw->mY);
        DrawRowFrame(redraw->mX, redraw->mY);
        redraw->mX = -1;
        redraw->mY = -1;
    }
}

void CDictionaryScene::BuildList(s32 listKind) {
    s32 i;

    mSelectedEntry = 0;
    mListedCount = 0;
    for (i = 0; i < 0x50; i++) {
        mListedEntries[i] = -1;
    }
    mMenuManager.ResetPressedId();
    switch (listKind) {
        case DICTIONARY_LIST_TERMS:
            for (i = 0; i < 0x50; i++) {
                if (i + 1 <= 0x19 && gSaveData.GetBlock()->GetDictionaryReadStates()[i] != DICTIONARY_ENTRY_LOCKED) {
                    mListedEntries[mListedCount] = i + 1;
                    mListedCount++;
                }
            }
            break;
        case DICTIONARY_LIST_FIELD:
            for (i = 0; i < 0x50; i++) {
                if (i + 0x1a <= 0x2d &&
                    gSaveData.GetBlock()->GetDictionaryReadStates()[i + 0x19] != DICTIONARY_ENTRY_LOCKED) {
                    mListedEntries[mListedCount] = i + 0x1a;
                    mListedCount++;
                }
            }
            break;
        case DICTIONARY_LIST_CAPTURE:
            for (i = 0; i < 0x50; i++) {
                if (i + 0x2e <= 0x3d &&
                    gSaveData.GetBlock()->GetDictionaryReadStates()[i + 0x2d] != DICTIONARY_ENTRY_LOCKED) {
                    mListedEntries[mListedCount] = i + 0x2e;
                    mListedCount++;
                }
            }
            break;
    }
    mSelectedEntry = mListedEntries[0];
}

void CDictionaryScene::ShowListKind(s32 listKind) {
    MessageFiles *messages = &gMessageFiles;

    mMenuManager.ClearLabel(0, DICTIONARY_MENU_TERMS_LIST_LABEL, 0);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_FIELD_LIST_LABEL, 0);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_CAPTURE_LIST_LABEL, 0);
    switch (listKind) {
        case DICTIONARY_LIST_TERMS:
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_TERMS, DICTIONARY_MENU_ANIM_LIST_TAB_SELECTED);
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_FIELD, DICTIONARY_MENU_ANIM_LIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_CAPTURE, DICTIONARY_MENU_ANIM_LIST_TAB_UNSELECTED);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_TERMS_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_TERMS), 0x20,
                                        3, TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_FIELD_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_FIELD), 0x20,
                                        3, TEXT_COLOR_TAN, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_CAPTURE_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_CAPTURE),
                                        0x20, 3, TEXT_COLOR_TAN, 1, FALSE);
            break;
        case DICTIONARY_LIST_FIELD:
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_TERMS, DICTIONARY_MENU_ANIM_LIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_FIELD, DICTIONARY_MENU_ANIM_LIST_TAB_SELECTED);
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_CAPTURE, DICTIONARY_MENU_ANIM_LIST_TAB_UNSELECTED);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_TERMS_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_TERMS), 0x20,
                                        3, TEXT_COLOR_TAN, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_FIELD_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_FIELD), 0x20,
                                        3, TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_CAPTURE_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_CAPTURE),
                                        0x20, 3, TEXT_COLOR_TAN, 1, FALSE);
            break;
        case DICTIONARY_LIST_CAPTURE:
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_TERMS, DICTIONARY_MENU_ANIM_LIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_FIELD, DICTIONARY_MENU_ANIM_LIST_TAB_UNSELECTED);
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_CAPTURE, DICTIONARY_MENU_ANIM_LIST_TAB_SELECTED);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_TERMS_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_TERMS), 0x20,
                                        3, TEXT_COLOR_TAN, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_FIELD_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_FIELD), 0x20,
                                        3, TEXT_COLOR_TAN, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_CAPTURE_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_CAPTURE),
                                        0x20, 3, TEXT_COLOR_ORANGE, 1, FALSE);
            break;
    }
}

static inline void RefreshList(CDictionaryScene *scene) {
    scene->BuildList(scene->mListKind);
    scene->mMenuManager.ResetScrollList(scene->mListedCount);
    for (s32 i = 0; i < 0x10; i++) {
        scene->mRowListIndices[i] = 0;
    }
    for (s32 i = 0; i < 8; i++) {
        scene->DrawRowName(i, i);
        scene->DrawRowFrame(i, i);
    }
}

s32 CDictionaryScene::UpdateListInput() {
    if (mMenuManager.IsScreenMoving(0) == TRUE) {
        return SCENE_ID_NONE;
    }
    SoundManager *sound = &gSoundManager;
    switch (mMenuManager.GetPressedButtonId(1)) {
        case DICTIONARY_BUTTON_TERMS:
            if (mListKind != DICTIONARY_LIST_TERMS) {
                mListKind = DICTIONARY_LIST_TERMS;
                RefreshList(this);
                sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
                ShowListKind(mListKind);
                return SCENE_ID_NONE;
            }
            break;
        case DICTIONARY_BUTTON_FIELD:
            if (mListKind != DICTIONARY_LIST_FIELD) {
                mListKind = DICTIONARY_LIST_FIELD;
                RefreshList(this);
                sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
                ShowListKind(mListKind);
                return SCENE_ID_NONE;
            }
            break;
        case DICTIONARY_BUTTON_CAPTURE:
            if (mListKind != DICTIONARY_LIST_CAPTURE) {
                mListKind = DICTIONARY_LIST_CAPTURE;
                RefreshList(this);
                sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
                ShowListKind(mListKind);
                return SCENE_ID_NONE;
            }
            break;
        case DICTIONARY_BUTTON_CLOSE:
            sound->StartSeqArc(SE_MEN_CLOSE_01);
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_CLOSE, DICTIONARY_MENU_ANIM_CLOSE_BUTTON_PRESSED);
            gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
            mState = DICTIONARY_SCENE_STATE_FADE_OUT;
            mMenuManager.SetScrollListEnabled(FALSE);
            return SCENE_ID_NONE;
    }
    CPadKey *keys = gKeyInput.GetPadKey();
    if (keys->GetPressedKeys(PAD_KEY_B)) {
        sound->StartSeqArc(SE_MEN_CLOSE_01);
        mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_CLOSE, DICTIONARY_MENU_ANIM_CLOSE_BUTTON_PRESSED);
        gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
        gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
        mState = DICTIONARY_SCENE_STATE_FADE_OUT;
        mMenuManager.SetScrollListEnabled(FALSE);
        return SCENE_ID_NONE;
    }
    if (keys->GetPressedKeys(PAD_KEY_L)) {
        if (mListKind == DICTIONARY_LIST_TERMS) {
            mListKind = DICTIONARY_LIST_CAPTURE;
        } else {
            mListKind--;
        }
        RefreshList(this);
        sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
        ShowListKind(mListKind);
        return SCENE_ID_NONE;
    }
    if (keys->GetPressedKeys(PAD_KEY_R)) {
        if (mListKind == DICTIONARY_LIST_CAPTURE) {
            mListKind = DICTIONARY_LIST_TERMS;
        } else {
            mListKind++;
        }
        RefreshList(this);
        sound->StartSeqArc(SE_MEN_CATEGORY_CHANGE);
        ShowListKind(mListKind);
        return SCENE_ID_NONE;
    }
    return SCENE_ID_NONE;
}

void CDictionaryScene::UpdateRowSelect() {
    SoundManager *sound;

    if (mMenuManager.IsScreenMoving(0) == TRUE) {
        return;
    }
    sound = &gSoundManager;
    if (mMenuManager.GetPressedButtonId(1) == DICTIONARY_BUTTON_ENTRY && mMenuManager.IsScreenMoving(0) == FALSE) {
        sound->StartSeqArc(SE_MEN_OPEN_01);
        OpenEntry();
        mStep = DICTIONARY_STEP_SWITCH_VIEW;
        return;
    }
    if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_A) == 0) {
        return;
    }
    if (mMenuManager.IsScreenMoving(0) != FALSE) {
        return;
    }
    if (mListedCount <= 0) {
        return;
    }
    sound->StartSeqArc(SE_MEN_OPEN_01);
    OpenEntry();
    mStep = DICTIONARY_STEP_SWITCH_VIEW;
}

s32 CDictionaryScene::UpdateEntryView() {
    s32 step;
    class SoundManager *sound;
    s32 buttonId;
    CPadKey *keys;
    s32 pressed;

    step = mStep;
    sound = &gSoundManager;
    switch (step) {
        case DICTIONARY_STEP_INPUT:
            buttonId = mMenuManager.GetPressedButtonId(1);
            switch (buttonId) {
                case DICTIONARY_BUTTON_CLOSE:
                    sound->StartSeqArc(SE_MEN_CLOSE_01);
                    mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_CLOSE,
                                                    DICTIONARY_MENU_ANIM_CLOSE_BUTTON_PRESSED);
                    CloseEntry();
                    mStep = DICTIONARY_STEP_SWITCH_VIEW;
                    return SCENE_ID_NONE;
                case DICTIONARY_BUTTON_PREV_PAGE:
                    PressPrevPageButton();
                    mStep = DICTIONARY_STEP_PREV_PAGE;
                    return SCENE_ID_NONE;
                case DICTIONARY_BUTTON_NEXT_PAGE:
                    PressNextPageButton();
                    mStep = DICTIONARY_STEP_NEXT_PAGE;
                    return SCENE_ID_NONE;
                default:
                    keys = gKeyInput.GetPadKey();
                    pressed = keys->mPressed;
                    if ((u16) (pressed & PAD_KEY_B) != 0) {
                        sound->StartSeqArc(SE_MEN_CLOSE_01);
                        mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_CLOSE,
                                                        DICTIONARY_MENU_ANIM_CLOSE_BUTTON_PRESSED);
                        CloseEntry();
                        mStep = DICTIONARY_STEP_SWITCH_VIEW;
                        return SCENE_ID_NONE;
                    }
                    if ((u16) (pressed & PAD_KEY_DIRECTION_LEFT) != 0 &&
                        mMenuManager.IsButtonVisible(0, DICTIONARY_BUTTON_PREV_PAGE) != FALSE) {
                        PressPrevPageButton();
                        mStep = DICTIONARY_STEP_PREV_PAGE;
                        return SCENE_ID_NONE;
                    }
                    if ((u16) (keys->mPressed & PAD_KEY_DIRECTION_RIGHT) != 0 &&
                        mMenuManager.IsButtonVisible(0, DICTIONARY_BUTTON_NEXT_PAGE) != FALSE) {
                        PressNextPageButton();
                        mStep = DICTIONARY_STEP_NEXT_PAGE;
                        return SCENE_ID_NONE;
                    }
                    break;
            }
            break;
        case DICTIONARY_STEP_SWITCH_VIEW:
            mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_CLOSE, DICTIONARY_MENU_ANIM_CLOSE_BUTTON_RELEASED);
            mIsEntryOpen = FALSE;
            SetupListView();
            mStep = DICTIONARY_STEP_INPUT;
            break;
        case DICTIONARY_STEP_PREV_PAGE:
            ShowPrevPage();
            mStep = DICTIONARY_STEP_PREV_PAGE_END;
            break;
        case DICTIONARY_STEP_PREV_PAGE_END:
            HidePrevPageLabel();
            mStep = DICTIONARY_STEP_INPUT;
            break;
        case DICTIONARY_STEP_NEXT_PAGE:
            ShowNextPage();
            mStep = DICTIONARY_STEP_NEXT_PAGE_END;
            break;
        case DICTIONARY_STEP_NEXT_PAGE_END:
            HideNextPageLabel();
            mStep = DICTIONARY_STEP_INPUT;
            break;
    }
    return SCENE_ID_NONE;
}

void CDictionaryScene::PressNextPageButton() {
    s32 x;

    gSoundManager.StartSeqArc(SE_MEN_CATEGORY_CHANGE);
    mPageId++;
    mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_NEXT_PAGE, DICTIONARY_MENU_ANIM_NEXT_BUTTON_PRESSED);
    x = mMenuManager.GetComponentX(0, DICTIONARY_MENU_NEXT_PAGE_LABEL);
    mMenuManager.SetComponentPosition(0, DICTIONARY_MENU_NEXT_PAGE_LABEL, x, mMenuManager.GetComponentY(0, 0x10) + 1);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_PREV_PAGE, TRUE);
}

s32 gNextPagePictureIds[153] = {
    0,         0x13b4,    0x13b5,    0x13b6,    0x13b7,    0x13b8,    0x13b9,    0x13ba,    0x13bb,    0x13bc,
    0x13bd,    0x13be,    0x13bf,    0x13c0,    0x13c1,    0x13c2,    0x13c3,    0x13c3,    0x13c4,    0x13c5,
    0x13c6,    0x13c7,    0x13c8,    0x13c9,    0x13ca,    0x13cb,    0x13cc,    0x1000121, 0x1000122, 0x1000123,
    0x13cd,    0x13ce,    0x13cf,    0x13d0,    0x1000124, 0x1000125, 0x1000126, 0x1000127, 0x13d1,    0x13d3,
    0x13d4,    0x13d5,    0x13d6,    0x13d7,    0x13d8,    0x1000129, 0x100012a, 0x1000128, 0x13d9,    0x13da,
    0x100012b, 0x100012c, 0x100012d, 0x100012e, 0x100012f, 0x1000130, 0x1000131, 0x1000132, 0x1000133, 0x1000134,
    0x1000135, 0x13db,    0x13dc,    0x1000136, 0x13dd,    0x13de,    0x13df,    0x13e0,    0x13e1,    0x13e2,
    0x13e3,    0x13e4,    0x13e5,    0x13e6,    0x13e7,    0x13e8,    0x13e9,    0x1000137, 0x13ea,    0x1000138,
    0x1000139, 0x13eb,    0x13ec,    0x13ee,    0x13ef,    0x1000146, 0x1000147, 0x1000148, 0x1000149, 0x13f0,
    0x13f1,    0x13f2,    0x100013a, 0x13f3,    0x13f4,    0x13f5,    0x13f5,    0x13f6,    0x13f7,    0x100013b,
    0x13f8,    0x100013c, 0x13f9,    0x100013d, 0x13fa,    0x13fb,    0x13fc,    0x13fd,    0x100013e, 0x100013f,
    0x1000140, 0x1000141, 0x1000142, 0x1000142, 0x13fe,    0x13ff,    0x1400,    0x1401,    0x1402,    0x1403,
    0x1404,    0x1405,    0x1406,    0x1407,    0x1408,    0x1409,    0x140a,    0x140b,    0x140c,    0x140d,
    0x140e,    0x140f,    0x1410,    0x1411,    0x1412,    0x1413,    0x1414,    0x1415,    0x1416,    0x1417,
    0x1418,    0x1419,    0x1000143, 0x1000144, 0x1000145, 0x141a,    0x141b,    0x141c,    0x141d,    0x13ec,
    0x100014a, 0x100014b, 0x13f6};

s32 gNextPageRanges[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};

void CDictionaryScene::ShowNextPage() {
    MessageFiles *messages;
    s32 x;
    s32 rangeIndex;
    s32 *ranges;
    s32 firstPage;
    s32 pageCount;
    s32 pageOffset;
    char text[4];

    messages = &gMessageFiles;
    mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_NEXT_PAGE, DICTIONARY_MENU_ANIM_NEXT_BUTTON_RELEASED);
    x = mMenuManager.GetComponentX(0, DICTIONARY_MENU_NEXT_PAGE_LABEL);
    mMenuManager.SetComponentPosition(0, DICTIONARY_MENU_NEXT_PAGE_LABEL, x, mMenuManager.GetComponentY(0, 0x10) - 1);
    if (mPageId == gNextPageRanges[(mSelectedEntry << 1) + 1]) {
        mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_NEXT_PAGE, FALSE);
    }
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PREV_PAGE_LABEL,
                                messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_PREVIOUS_PAGE), 0x28,
                                1, TEXT_COLOR_WHITE, 1, FALSE);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, 0);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL,
                                messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_PAGE_SLASH), 0x10, 4,
                                TEXT_COLOR_WHITE, 1, FALSE);
    rangeIndex = mSelectedEntry << 1;
    ranges = gNextPageRanges;
    firstPage = ranges[rangeIndex];
    pageCount = 1;
    pageOffset = mPageId - firstPage;
    s32 pageNumber = pageOffset + 1;
    if ((ranges[rangeIndex + 1]) != 0) {
        pageCount = (ranges[rangeIndex + 1]) - firstPage + 1;
    }
    OS_SPrintf(text, "%d", pageNumber);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, text, 6, 4, TEXT_COLOR_WHITE, 0, FALSE);
    OS_SPrintf(text, "%d", pageCount);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, text, 0x13, 4, TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_ENTRY_TEXT_LABEL, 0);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_ENTRY_TEXT_LABEL,
                                messages->GetMessage(MESSAGE_FILE_GLOSSARY_TEXTS, mPageId), 0, 0, TEXT_COLOR_BROWN, 0,
                                FALSE);
    LoadPicture(gNextPagePictureIds[mPageId]);
}

s32 gLastPageRanges[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};

void CDictionaryScene::HideNextPageLabel() {
    if (mPageId != gLastPageRanges[(mSelectedEntry << 1) + 1]) {
        return;
    }
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_NEXT_PAGE_LABEL, 0);
}

s32 gPrevButtonPageRanges[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};

void CDictionaryScene::PressPrevPageButton() {
    s32 x;

    gSoundManager.StartSeqArc(SE_MEN_CATEGORY_CHANGE);
    mPageId--;
    mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_PREV_PAGE, DICTIONARY_MENU_ANIM_PREV_BUTTON_PRESSED);
    x = mMenuManager.GetComponentX(0, DICTIONARY_MENU_PREV_PAGE_LABEL);
    mMenuManager.SetComponentPosition(0, DICTIONARY_MENU_PREV_PAGE_LABEL, x, mMenuManager.GetComponentY(0, 0xf) + 1);
    if (gPrevButtonPageRanges[(mSelectedEntry << 1) + 1] == 0) {
        return;
    }
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_NEXT_PAGE, TRUE);
}

s32 gPrevPagePictureIds[153] = {
    0,         0x13b4,    0x13b5,    0x13b6,    0x13b7,    0x13b8,    0x13b9,    0x13ba,    0x13bb,    0x13bc,
    0x13bd,    0x13be,    0x13bf,    0x13c0,    0x13c1,    0x13c2,    0x13c3,    0x13c3,    0x13c4,    0x13c5,
    0x13c6,    0x13c7,    0x13c8,    0x13c9,    0x13ca,    0x13cb,    0x13cc,    0x1000121, 0x1000122, 0x1000123,
    0x13cd,    0x13ce,    0x13cf,    0x13d0,    0x1000124, 0x1000125, 0x1000126, 0x1000127, 0x13d1,    0x13d3,
    0x13d4,    0x13d5,    0x13d6,    0x13d7,    0x13d8,    0x1000129, 0x100012a, 0x1000128, 0x13d9,    0x13da,
    0x100012b, 0x100012c, 0x100012d, 0x100012e, 0x100012f, 0x1000130, 0x1000131, 0x1000132, 0x1000133, 0x1000134,
    0x1000135, 0x13db,    0x13dc,    0x1000136, 0x13dd,    0x13de,    0x13df,    0x13e0,    0x13e1,    0x13e2,
    0x13e3,    0x13e4,    0x13e5,    0x13e6,    0x13e7,    0x13e8,    0x13e9,    0x1000137, 0x13ea,    0x1000138,
    0x1000139, 0x13eb,    0x13ec,    0x13ee,    0x13ef,    0x1000146, 0x1000147, 0x1000148, 0x1000149, 0x13f0,
    0x13f1,    0x13f2,    0x100013a, 0x13f3,    0x13f4,    0x13f5,    0x13f5,    0x13f6,    0x13f7,    0x100013b,
    0x13f8,    0x100013c, 0x13f9,    0x100013d, 0x13fa,    0x13fb,    0x13fc,    0x13fd,    0x100013e, 0x100013f,
    0x1000140, 0x1000141, 0x1000142, 0x1000142, 0x13fe,    0x13ff,    0x1400,    0x1401,    0x1402,    0x1403,
    0x1404,    0x1405,    0x1406,    0x1407,    0x1408,    0x1409,    0x140a,    0x140b,    0x140c,    0x140d,
    0x140e,    0x140f,    0x1410,    0x1411,    0x1412,    0x1413,    0x1414,    0x1415,    0x1416,    0x1417,
    0x1418,    0x1419,    0x1000143, 0x1000144, 0x1000145, 0x141a,    0x141b,    0x141c,    0x141d,    0x13ec,
    0x100014a, 0x100014b, 0x13f6};

s32 gPrevPageRanges[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};

void CDictionaryScene::ShowPrevPage() {
    MessageFiles *messages;
    s32 x;
    s32 *ranges;
    s32 rangeIndex;
    s32 lastPage;
    s32 firstPage;
    s32 pageCount;
    char text[4];

    messages = &gMessageFiles;
    mMenuManager.SetButtonAnimation(0, DICTIONARY_BUTTON_PREV_PAGE, DICTIONARY_MENU_ANIM_PREV_BUTTON_RELEASED);
    x = mMenuManager.GetComponentX(0, DICTIONARY_MENU_PREV_PAGE_LABEL);
    mMenuManager.SetComponentPosition(0, DICTIONARY_MENU_PREV_PAGE_LABEL, x, mMenuManager.GetComponentY(0, 0xf) - 1);
    if (mPageId == gPrevPageRanges[mSelectedEntry << 1]) {
        mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_PREV_PAGE, FALSE);
    }
    if (gPrevPageRanges[(mSelectedEntry << 1) + 1] != 0) {
        mMenuManager.PrintLabelText(0, DICTIONARY_MENU_NEXT_PAGE_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_NEXT_PAGE), 0x28,
                                    1, TEXT_COLOR_WHITE, 1, FALSE);
    }
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, 0);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL,
                                messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_PAGE_SLASH), 0x10, 4,
                                TEXT_COLOR_WHITE, 1, FALSE);
    rangeIndex = mSelectedEntry << 1;
    ranges = gPrevPageRanges;
    firstPage = ranges[rangeIndex];
    lastPage = ranges[rangeIndex + 1];
    pageCount = 1;
    s32 pageOffset = mPageId - firstPage;
    s32 pageNumber = pageOffset + 1;
    if (lastPage != 0) {
        pageCount = lastPage - firstPage + 1;
    }
    OS_SPrintf(text, "%d", pageNumber);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, text, 6, 4, TEXT_COLOR_WHITE, 0, FALSE);
    OS_SPrintf(text, "%d", pageCount);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, text, 0x13, 4, TEXT_COLOR_WHITE, 0, FALSE);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_ENTRY_TEXT_LABEL, 0);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_ENTRY_TEXT_LABEL,
                                messages->GetMessage(MESSAGE_FILE_GLOSSARY_TEXTS, mPageId), 0, 0, TEXT_COLOR_BROWN, 0,
                                FALSE);
    LoadPicture(gPrevPagePictureIds[mPageId]);
}

s32 gFirstPageRanges[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};

void CDictionaryScene::HidePrevPageLabel() {
    if (mPageId != gFirstPageRanges[mSelectedEntry << 1]) {
        return;
    }
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_PREV_PAGE_LABEL, 0);
}

void CDictionaryScene::CloseEntry() {
    s32 i;

    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_NEXT_PAGE, FALSE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_PREV_PAGE, FALSE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_MENU_SCROLL_UP_BUTTON, TRUE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_MENU_SCROLL_DOWN_BUTTON, TRUE);
    if (mListedCount > 8) {
        mMenuManager.SetButtonVisible(0, DICTIONARY_MENU_SCROLL_BAR_BUTTON, TRUE);
    }
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_ENTRY, TRUE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_TERMS, TRUE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_FIELD, TRUE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_CAPTURE, TRUE);
    for (i = 0; i < 0x10; i++) {
        DrawRowFrame(i, mRowListIndices[i]);
    }
    LoadPicture(0x13b3);
}

void CDictionaryScene::SetupListView() {
    class MessageFiles *messages;
    s32 i;

    mMenuManager.SetScrollListEnabled(TRUE);
    messages = &gMessageFiles;
    mMenuManager.SetBgScroll(0, 0, 0, mListScrollY);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_ENTRY_TITLE_LABEL, 0);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_PREV_PAGE_LABEL, 0);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_NEXT_PAGE_LABEL, 0);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, 0);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_ENTRY_TEXT_LABEL, 0);
    switch (mListKind) {
        case 0:
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_TERMS_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_TERMS), 0x20,
                                        3, TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_FIELD_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_FIELD), 0x20,
                                        3, TEXT_COLOR_TAN, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_CAPTURE_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_CAPTURE),
                                        0x20, 3, TEXT_COLOR_TAN, 1, FALSE);
            break;
        case 1:
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_TERMS_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_TERMS), 0x20,
                                        3, TEXT_COLOR_TAN, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_FIELD_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_FIELD), 0x20,
                                        3, TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_CAPTURE_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_CAPTURE),
                                        0x20, 3, TEXT_COLOR_TAN, 1, FALSE);
            break;
        case 2:
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_TERMS_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_TERMS), 0x20,
                                        3, TEXT_COLOR_TAN, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_FIELD_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_FIELD), 0x20,
                                        3, TEXT_COLOR_TAN, 1, FALSE);
            mMenuManager.PrintLabelText(0, DICTIONARY_MENU_CAPTURE_LIST_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_CAPTURE),
                                        0x20, 3, TEXT_COLOR_ORANGE, 1, FALSE);
            break;
    }
    MIi_CpuClearFast(0, G2_GetBG0ScrPtr(), 0x800);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_ROW_TITLE_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_ROW_TITLE_LABEL, 0);
    for (i = 0; i < 0x10; i++) {
        DrawRowName(i, mRowListIndices[i]);
    }
}

s32 gOpenPagePictureIds[153] = {
    0,         0x13b4,    0x13b5,    0x13b6,    0x13b7,    0x13b8,    0x13b9,    0x13ba,    0x13bb,    0x13bc,
    0x13bd,    0x13be,    0x13bf,    0x13c0,    0x13c1,    0x13c2,    0x13c3,    0x13c3,    0x13c4,    0x13c5,
    0x13c6,    0x13c7,    0x13c8,    0x13c9,    0x13ca,    0x13cb,    0x13cc,    0x1000121, 0x1000122, 0x1000123,
    0x13cd,    0x13ce,    0x13cf,    0x13d0,    0x1000124, 0x1000125, 0x1000126, 0x1000127, 0x13d1,    0x13d3,
    0x13d4,    0x13d5,    0x13d6,    0x13d7,    0x13d8,    0x1000129, 0x100012a, 0x1000128, 0x13d9,    0x13da,
    0x100012b, 0x100012c, 0x100012d, 0x100012e, 0x100012f, 0x1000130, 0x1000131, 0x1000132, 0x1000133, 0x1000134,
    0x1000135, 0x13db,    0x13dc,    0x1000136, 0x13dd,    0x13de,    0x13df,    0x13e0,    0x13e1,    0x13e2,
    0x13e3,    0x13e4,    0x13e5,    0x13e6,    0x13e7,    0x13e8,    0x13e9,    0x1000137, 0x13ea,    0x1000138,
    0x1000139, 0x13eb,    0x13ec,    0x13ee,    0x13ef,    0x1000146, 0x1000147, 0x1000148, 0x1000149, 0x13f0,
    0x13f1,    0x13f2,    0x100013a, 0x13f3,    0x13f4,    0x13f5,    0x13f5,    0x13f6,    0x13f7,    0x100013b,
    0x13f8,    0x100013c, 0x13f9,    0x100013d, 0x13fa,    0x13fb,    0x13fc,    0x13fd,    0x100013e, 0x100013f,
    0x1000140, 0x1000141, 0x1000142, 0x1000142, 0x13fe,    0x13ff,    0x1400,    0x1401,    0x1402,    0x1403,
    0x1404,    0x1405,    0x1406,    0x1407,    0x1408,    0x1409,    0x140a,    0x140b,    0x140c,    0x140d,
    0x140e,    0x140f,    0x1410,    0x1411,    0x1412,    0x1413,    0x1414,    0x1415,    0x1416,    0x1417,
    0x1418,    0x1419,    0x1000143, 0x1000144, 0x1000145, 0x141a,    0x141b,    0x141c,    0x141d,    0x13ec,
    0x100014a, 0x100014b, 0x13f6};

s32 gOpenPageRanges[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};

void CDictionaryScene::OpenEntry() {
    static s32 gUnusedPageRanges[124] = {
        0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
        8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
        0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
        0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
        0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
        0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
        0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};
    s32 entry;

    mMenuManager.SetScrollListEnabled(FALSE);
    entry = mListedEntries[mMenuManager.GetScrollSelectedIndex()];
    mSelectedEntry = entry;
    gSaveData.GetBlock()->mDictionaryReadStates[mSelectedEntry - 1] = DICTIONARY_ENTRY_READ;
    mPageId = gOpenPageRanges[mSelectedEntry << 1];
    mMenuManager.SetButtonVisible(0, DICTIONARY_MENU_SCROLL_UP_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_MENU_SCROLL_DOWN_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_MENU_SCROLL_BAR_BUTTON, FALSE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_ENTRY, FALSE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_TERMS, FALSE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_FIELD, FALSE);
    mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_CAPTURE, FALSE);
    if (gOpenPageRanges[(mSelectedEntry << 1) + 1] != 0) {
        mMenuManager.SetButtonVisible(0, DICTIONARY_BUTTON_NEXT_PAGE, TRUE);
    }
    LoadPicture(gOpenPagePictureIds[mPageId]);
}

s32 gViewPageRanges[124] = {
    0,    0,    1,    0,    2,    0,    0x1a, 0,    3,    0,    4,    0,    5,    0,    6,    0,    7,    0,
    8,    0,    9,    0,    0xf,  0,    0xe,  0,    0xa,  0,    0xb,  0,    0xd,  0,    0xc,  0,    0x13, 0,
    0x14, 0,    0x15, 0,    0x16, 0,    0x17, 0,    0x18, 0,    0x10, 0x11, 0x12, 0,    0x19, 0,    0x27, 0,
    0x1b, 0x21, 0x22, 0x26, 0x55, 0x58, 0x39, 0x3b, 0x28, 0x2f, 0x30, 0x31, 0x32, 0,    0x33, 0x38, 0x3c, 0,
    0x3d, 0x3f, 0x40, 0x42, 0x43, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0,    0x4b, 0x50, 0x51, 0,    0x53, 0,
    0x54, 0,    0x62, 0x63, 0x64, 0x65, 0x5f, 0x60, 0x59, 0x5e, 0x98, 0,    0x96, 0x97, 0x91, 0x93, 0x94, 0,
    0x66, 0x6d, 0x6e, 0x71, 0x72, 0x7a, 0x7b, 0x82, 0x83, 0x87, 0x8b, 0x8c, 0x8e, 0x90, 0x95, 0};

void CDictionaryScene::SetupEntryView() {
    MessageFiles *messages;
    s32 rangeIndex;
    s32 lastPage;
    s32 pageCount;
    char text[4];

    messages = &gMessageFiles;
    mListScrollY = mMenuManager.GetBgScrollY(0, 0);
    mMenuManager.SetBgScroll(0, 0, 0, 0);
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_ROW_TITLE_LABEL, 0);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_TERMS_LIST_LABEL, 0);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_FIELD_LIST_LABEL, 0);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_CAPTURE_LIST_LABEL, 0);
    if (gViewPageRanges[(mSelectedEntry << 1) + 1] != 0) {
        mMenuManager.PrintLabelText(0, DICTIONARY_MENU_NEXT_PAGE_LABEL,
                                    messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_NEXT_PAGE), 0x28,
                                    1, TEXT_COLOR_WHITE, 1, FALSE);
    }
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_ENTRY_TITLE_LABEL,
                                messages->GetMessage(MESSAGE_FILE_GLOSSARY_TITLES, mSelectedEntry), 0x58, 2,
                                TEXT_COLOR_ORANGE, 1, FALSE);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL,
                                messages->GetMessage(MESSAGE_FILE_GLOSSARY_MENU, MSG_GLOSSARY_MENU_PAGE_SLASH), 0x10, 4,
                                TEXT_COLOR_WHITE, 1, FALSE);
    rangeIndex = mSelectedEntry << 1;
    lastPage = gViewPageRanges[rangeIndex + 1];
    pageCount = 1;
    if (lastPage != 0) {
        pageCount = lastPage - gViewPageRanges[rangeIndex] + 1;
    }
    OS_SPrintf(text, "%d", 1);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, text, 6, 4, TEXT_COLOR_WHITE, 0, FALSE);
    OS_SPrintf(text, "%d", pageCount);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_PAGE_NUMBER_LABEL, text, 0x13, 4, TEXT_COLOR_WHITE, 0, FALSE);
    MIi_CpuClearFast(0, G2_GetBG0ScrPtr(), 0x800);
    mMenuManager.InitLabelTextBox(0, DICTIONARY_MENU_ENTRY_TEXT_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.ClearLabel(0, DICTIONARY_MENU_ENTRY_TEXT_LABEL, 0);
    mMenuManager.PrintLabelText(0, DICTIONARY_MENU_ENTRY_TEXT_LABEL,
                                messages->GetMessage(MESSAGE_FILE_GLOSSARY_TEXTS, mPageId), 0, 0, TEXT_COLOR_BROWN, 0,
                                FALSE);
}

void CDictionaryScene::LoadPicture(s32 fileId) {
    if (mPictureFileId == fileId) {
        return;
    }
    mBgFiles.mBg = BG_SUB_3;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, fileId, NULL);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0x6200000, 0);
    mBgFiles.UnloadCharFile();
    mPictureFileId = fileId;
    DrawCaptions();
}

s32 gPictureCaptions[289] = {
    0x13d6,    0x98, 0x28, 0xb,  TEXT_COLOR_BLACK, 1, 0x13d6,    8,    0x32, 0xc,  TEXT_COLOR_BLACK, 1,
    0x13d8,    4,    0x10, 0xd,  TEXT_COLOR_BLACK, 1, 0x13d8,    0x86, 0x10, 0xe,  TEXT_COLOR_BLACK, 1,
    0x1000129, 0x60, 0x6a, 0x38, TEXT_COLOR_BLACK, 1, 0x13d9,    4,    0x78, 0xf,  TEXT_COLOR_BLACK, 1,
    0x13d9,    0x86, 0x18, 0x10, TEXT_COLOR_BLACK, 1, 0x100012d, 0x10, 0x34, 0x11, TEXT_COLOR_BLACK, 1,
    0x100012d, 0x40, 0x66, 0x12, TEXT_COLOR_BLACK, 1, 0x100012e, 8,    0x66, 0x13, TEXT_COLOR_BLACK, 1,
    0x100012f, 0x66, 0x5a, 0x14, TEXT_COLOR_BLACK, 1, 0x100012f, 0x66, 0x74, 0x15, TEXT_COLOR_BLACK, 1,
    0x100012f, 0x10, 0x30, 0x16, TEXT_COLOR_BLACK, 1, 0x1000130, 0x9a, 0x64, 0x17, TEXT_COLOR_BLACK, 1,
    0x13db,    0x44, 0x10, 0x18, TEXT_COLOR_BLACK, 1, 0x13dc,    0x2e, 0x10, 0x19, TEXT_COLOR_BLACK, 1,
    0x1000136, 0x32, 0x6a, 0x1a, TEXT_COLOR_BLACK, 1, 0x1000136, 0x32, 0x54, 0x1b, TEXT_COLOR_BLACK, 1,
    0x13dd,    4,    0x10, 0x1c, TEXT_COLOR_BLACK, 1, 0x13dd,    0x94, 0x10, 0x1d, TEXT_COLOR_BLACK, 1,
    0x13e2,    8,    0x7c, 0x1e, TEXT_COLOR_BLACK, 1, 0x13e4,    0x40, 0x24, 0x39, TEXT_COLOR_BLACK, 1,
    0x13e9,    0x30, 0x34, 0x1f, TEXT_COLOR_BLACK, 1, 0x13e9,    0xa0, 0x84, 0x20, TEXT_COLOR_BLACK, 1,
    0x1000137, 0x52, 0x26, 0x21, TEXT_COLOR_BLACK, 1, 0x1000137, 0x9e, 0x76, 0x22, TEXT_COLOR_BLACK, 1,
    0x13f5,    8,    4,    0x23, TEXT_COLOR_BLACK, 1, 0x13f5,    0x84, 0x34, 0x24, TEXT_COLOR_BLACK, 1,
    0x13f5,    0x24, 0x1e, 0x25, TEXT_COLOR_BLACK, 1, 0x13f5,    8,    0x70, 0x26, TEXT_COLOR_BLACK, 1,
    0x13f0,    0x5a, 0x7e, 0x37, TEXT_COLOR_BLACK, 1, 0x13f1,    0x95, 0xa8, 0x27, TEXT_COLOR_BLACK, 1,
    0x13f2,    0x4c, 0x80, 0x28, TEXT_COLOR_BLACK, 1, 0x13f3,    0x34, 4,    0x3a, TEXT_COLOR_BLACK, 1,
    0x13f3,    0x40, 0x64, 0x3b, TEXT_COLOR_BLACK, 1, 0x13f6,    8,    0x7d, 0x29, TEXT_COLOR_BLACK, 1,
    0x13f9,    0x7e, 0x82, 0x2a, TEXT_COLOR_BLACK, 1, 0x100013f, 4,    0x73, 0x2b, TEXT_COLOR_BLACK, 1,
    0x1000142, 0x10, 0x72, 0x2c, TEXT_COLOR_BLACK, 1, 0x1000142, 0x90, 0x72, 0x2d, TEXT_COLOR_BLACK, 1,
    0x1410,    0x50, 0xa8, 0x2e, TEXT_COLOR_BLACK, 1, 0x1411,    0x50, 0xa8, 0x2f, TEXT_COLOR_BLACK, 1,
    0x1412,    0x50, 0xa8, 0x30, TEXT_COLOR_BLACK, 1, 0x1413,    0x50, 0xa8, 0x31, TEXT_COLOR_BLACK, 1,
    0x1000143, 0x18, 0x18, 0x32, TEXT_COLOR_BLACK, 1, 0x1000143, 0x8c, 0x18, 0x33, TEXT_COLOR_BLACK, 1,
    0x141c,    8,    0xa8, 0x35, TEXT_COLOR_BLACK, 1, 0x141c,    0x8c, 0xa8, 0x36, TEXT_COLOR_BLACK, 1,
    0};

void CDictionaryScene::DrawCaptions() {
    class MessageFiles *messages = &gMessageFiles;
    s32 i = 0;

    mNextOamAddr = HW_DB_OAM;
    mNextCharIndex = i;
    mCaptionBoxCount = i;
    for (;;) {
        if (gPictureCaptions[i] == 0) {
            return;
        }
        if (mPictureFileId == gPictureCaptions[i]) {
            AddCaption(gPictureCaptions[i + 1], gPictureCaptions[i + 2],
                       messages->GetMessage(MESSAGE_FILE_GLOSSARY_CAPTIONS, gPictureCaptions[i + 3]),
                       gPictureCaptions[i + 4], gPictureCaptions[i + 5]);
        }
        i += 6;
    }
}

void CDictionaryScene::AddCaption(s32 x, s32 y, const char *text, s32 color, BOOL hasFrame) {
    s32 textWidth = mObjText->GetStringWidth(FONT_FILE_15, (void *) text);
    s32 boxWidth = textWidth / 8 + 2;
    s32 frameBoxIndex;
    s32 boxIndex = mCaptionBoxCount;
    frameBoxIndex = boxIndex + 1;

    InitObjTextBox(mObjText, boxIndex, 1, mNextOamAddr, boxWidth, 3, x, y, mNextCharIndex, -1, 0, 0xe, FONT_FILE_15, 0,
                   0);
    mNextOamAddr += mObjText->mObjBoxes[boxIndex].mOamCount << 3;
    struct TextBox *textBox = &mObjText->mBoxes[boxIndex];
    mNextCharIndex += textBox->mWidth * textBox->mHeight;
    mCaptionBoxCount++;
    mObjText->ClearBox(boxIndex, 0);
    mObjText->PrintText(boxIndex, textWidth / 2 + 5, 3, color, text, 1);
    if (hasFrame == 0) {
        return;
    }
    InitObjTextBox(mObjText, frameBoxIndex, 1, mNextOamAddr, boxWidth, 3, x, y, mNextCharIndex, -1, 0, 0xe,
                   FONT_FILE_15, 0, 0);
    mNextOamAddr += mObjText->mObjBoxes[frameBoxIndex].mOamCount << 3;
    textBox = &mObjText->mBoxes[frameBoxIndex];
    mNextCharIndex += textBox->mWidth * textBox->mHeight;
    mCaptionBoxCount++;
    mObjText->ClearBox(frameBoxIndex, 0);
    mObjText->ClearBoxArea(frameBoxIndex, 2, 0, 0, textWidth + 8, 0x14);
    mObjText->ClearBoxArea(frameBoxIndex, 1, 2, 2, textWidth + 4, 0x10);
}
