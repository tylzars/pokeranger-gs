#include "Field/Upper/FieldUpperPokemon.h"
#include "Scene/SceneIdMethods.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "Param/ParamRows.h"
#include "gx_inlines.h"
#include "message_files.h"
#include "game_files.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"

CFieldUpperTarget::CFieldUpperTarget() {}

CFieldUpperTarget::~CFieldUpperTarget() {}

void CFieldUpperTarget::OnLoaded() {}

void CFieldUpperTarget::InitDisplay() {
    BgControl bgControl;
    struct BgControlParams bgParams;

    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    bgControl.SetBg(BG_SUB_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
}

void CFieldUpperTarget::InitScreen() {
    s32 i;
    s32 pokemonId;
    struct PokeParam *pokemonRow;
    s32 paramIndex;
    TargetObjectParam *targetParam;

    mPartyCount = 0;
    for (i = 0; i < 7; i++) {
        mPartyPokemonIds[i] = gSaveData.GetPartyPokemonId(i, -1);
        pokemonId = mPartyPokemonIds[i];
        if (pokemonId < 0) {
            break;
        }
        pokemonRow = gPokeParamTable.GetEntry(pokemonId);
        mPartyIconNumbers[i] = pokemonRow->mIconNumber;
        mPartyFieldMoveKinds[i] = pokemonRow->mFieldMoveKind;
        mPartyFieldMoveLevels[i] = pokemonRow->mFieldMoveLevel;
        if (gSaveData.GetPartyObjectId(i, -1) == MULTI_PARTNER_OBJECT_ID ||
            (0xfff & (gSaveData.GetPartyObjectId(i, -1) >> 0x10)) == 0x801 ||
            (0xfff & (gSaveData.GetPartyObjectId(i, -1) >> 0x10)) == 0x803) {
            mHasMarker[i] = TRUE;
        } else {
            mHasMarker[i] = FALSE;
        }
        mPartyCount++;
    }
    mTargetParamIndex = gSaveData.GetSceneArg(0);
    paramIndex = mTargetParamIndex;
    targetParam = gTargetObjectParamTable.GetEntry(paramIndex);
    mTargetIconNumber = targetParam->mIconNumber;
    mTargetNameNumber = targetParam->mNameNumber;
    mTargetFieldMoveKind = targetParam->mFieldMoveKind;
    mTargetFieldMoveLevel = targetParam->mFieldMoveLevel;
    mTargetPokemonCount = targetParam->mPokemonCount;
    mLoadStep = TARGET_SCREEN_LOAD_START;
}

s32 CFieldUpperTarget::LoadScreen() {
    MessageFiles *messages = &gMessageFiles;

    switch (mLoadStep) {
        case TARGET_SCREEN_LOAD_START:
            mMenuManager.Init(1, 0);
            mMenuManager.StartLoadMenu(1, FILE_FIELD_UPPER_TARGET_MENU, 0x1000, 0x2000, 0, 1, 0);
            mLoadStep = TARGET_SCREEN_LOAD_MENU;
            return 0;
        case TARGET_SCREEN_LOAD_MENU:
            if (mMenuManager.AdvanceMenuLoad()) {
                mIconFiles[0] = mMenuManager.LoadObjFiles(1, FILE_POKEMON_IMAGE_CELLS, FILE_POKEMON_IMAGE_ANIMS,
                                                          mTargetIconNumber * 2 + FILE_TARGET_ICON_CHARS_FIRST,
                                                          mTargetIconNumber * 2 + FILE_TARGET_ICON_PALETTE_FIRST, 1, 1);
                for (s32 i = 0; i < 7; i++) {
                    mMenuManager.SetButtonVisible(1, i + FIELD_UPPER_TARGET_MENU_MATCH_MARK_FIRST, FALSE);
                    mMenuManager.SetButtonVisible(1, i + FIELD_UPPER_TARGET_MENU_NEED_LEVEL_FIRST, FALSE);
                }
                mIconFiles[1] =
                    mMenuManager.LoadObjFiles(1, mTargetFieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_CELLS_FIRST,
                                              mTargetFieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
                                              mTargetFieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_CHARS_FIRST,
                                              mTargetFieldMoveKind * 4 + FILE_FIELD_MOVE_ICON_PALETTE_FIRST, 2, 1);
                for (s32 i = 0; i < mTargetPokemonCount; i++) {
                    mMenuManager.SetButtonAnimation(1, i + FIELD_UPPER_TARGET_MENU_NEED_LEVEL_FIRST,
                                                    mTargetFieldMoveLevel);
                    mMenuManager.SetButtonVisible(1, i + FIELD_UPPER_TARGET_MENU_MATCH_MARK_FIRST, TRUE);
                    mMenuManager.SetButtonVisible(1, i + FIELD_UPPER_TARGET_MENU_NEED_LEVEL_FIRST, TRUE);
                }
                for (s32 i = 0; i < 7; i++) {
                    mMenuManager.SetButtonVisible(1, i + FIELD_UPPER_TARGET_MENU_PARTY_SLOT_MARK_FIRST, FALSE);
                    mMenuManager.SetButtonVisible(1, i + FIELD_UPPER_TARGET_MENU_PARTY_LEVEL_FIRST, FALSE);
                }
                for (s32 i = 0; i < mPartyCount; i++) {
                    mIconFiles[i + 2] = mMenuManager.LoadObjFiles(
                        1, mPartyFieldMoveKinds[i] * 4 + FILE_FIELD_MOVE_ICON_CELLS_FIRST,
                        mPartyFieldMoveKinds[i] * 4 + FILE_FIELD_MOVE_ICON_ANIMS_FIRST,
                        mPartyFieldMoveKinds[i] * 4 + FILE_FIELD_MOVE_ICON_CHARS_FIRST,
                        mPartyFieldMoveKinds[i] * 4 + FILE_FIELD_MOVE_ICON_PALETTE_FIRST, -2, 1);
                    mMenuManager.SetButtonAnimation(1, i + FIELD_UPPER_TARGET_MENU_PARTY_LEVEL_FIRST,
                                                    mPartyFieldMoveLevels[i]);
                    mMenuManager.SetButtonVisible(1, i + FIELD_UPPER_TARGET_MENU_PARTY_SLOT_MARK_FIRST, TRUE);
                    mMenuManager.SetButtonVisible(1, i + FIELD_UPPER_TARGET_MENU_PARTY_LEVEL_FIRST, TRUE);
                }
                for (s32 i = 0; i < mPartyCount; i++) {
                    mIconFiles[i + 9] =
                        mMenuManager.LoadObjFiles(1, mPartyIconNumbers[i] * 4 + FILE_POKEMON_ICON_CELLS_FIRST,
                                                  mPartyIconNumbers[i] * 4 + FILE_POKEMON_ICON_ANIMS_FIRST,
                                                  mPartyIconNumbers[i] * 4 + FILE_POKEMON_ICON_CHARS_FIRST,
                                                  mPartyIconNumbers[i] * 4 + FILE_POKEMON_ICON_PALETTE_FIRST, 1, 1);
                }
                mLoadStep = TARGET_SCREEN_LOAD_OBJECTS;
            }
            return 0;
        case TARGET_SCREEN_LOAD_OBJECTS:
            if (!mMenuManager.AdvanceObjLoads()) {
                return 0;
            }
            mMenuManager.SetExtObjAnimation(1, FIELD_UPPER_TARGET_MENU_IMAGE_ICON, mIconFiles[0], 0);
            for (s32 i = 0; i < mTargetPokemonCount; i++) {
                mMenuManager.SetExtObjAnimation(1, i + FIELD_UPPER_TARGET_MENU_NEED_MOVE_ICON_FIRST, mIconFiles[1], 0);
            }
            for (s32 i = 0; i < mPartyCount; i++) {
                mMenuManager.SetExtObjAnimation(1, i + FIELD_UPPER_TARGET_MENU_PARTY_MOVE_ICON_FIRST, mIconFiles[i + 2],
                                                0);
                mMenuManager.SetExtObjAnimation(1, i + FIELD_UPPER_TARGET_MENU_PARTY_ICON_FIRST, mIconFiles[i + 9], 0);
            }
            mMenuManager.SetButtonVisible(1, FIELD_UPPER_TARGET_MENU_PARTNER_MARK, FALSE);
            for (s32 i = 0; i < mPartyCount; i++) {
                if (mHasMarker[i] == TRUE) {
                    s32 iconX = mMenuManager.GetComponentX(1, i + FIELD_UPPER_TARGET_MENU_PARTY_SLOT_MARK_FIRST);
                    s32 iconY = mMenuManager.GetComponentY(1, i + FIELD_UPPER_TARGET_MENU_PARTY_SLOT_MARK_FIRST);
                    mMenuManager.SetComponentPosition(1, FIELD_UPPER_TARGET_MENU_PARTNER_MARK, iconX, iconY);
                    mMenuManager.SetButtonVisible(1, FIELD_UPPER_TARGET_MENU_PARTNER_MARK, TRUE);
                }
            }
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_TARGET_MENU_NEED_MOVE_LABEL, 0, FONT_FILE_15, -1, -1);
            mMenuManager.PrintLabelText(1, FIELD_UPPER_TARGET_MENU_NEED_MOVE_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_REQUIRED),
                                        48, 5, TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.PrintLabelText(
                1, FIELD_UPPER_TARGET_MENU_NEED_MOVE_LABEL,
                messages->GetMessage(MESSAGE_FILE_BROWSER_LABELS, MSG_BROWSER_LABELS_FIELD_MOVE), 48, 17,
                TEXT_COLOR_ORANGE, 1, FALSE);
            mMenuManager.InitLabelTextBox(1, FIELD_UPPER_TARGET_MENU_NAME_LABEL, 1, FONT_FILE_15, -1, -1);
            mMenuManager.PrintLabelText(1, FIELD_UPPER_TARGET_MENU_NAME_LABEL,
                                        messages->GetMessage(MESSAGE_FILE_TARGET_OBJECT_NAMES, mTargetNameNumber), 44,
                                        1, TEXT_COLOR_WHITE, 1, FALSE);
            for (s32 i = 0; i < 7; i++) {
                SetMatchMarkerVisible(i, FALSE);
                SetPartyButtonVisible(i, FALSE);
            }
            {
                s32 matchCount = 0;
                for (s32 i = 0; i < mPartyCount; i++) {
                    if (mTargetFieldMoveKind == mPartyFieldMoveKinds[i] &&
                        mTargetFieldMoveLevel <= mPartyFieldMoveLevels[i]) {
                        SetPartyMemberMatched(i, TRUE);
                        matchCount++;
                    }
                }
                for (s32 i = 0; i < mTargetPokemonCount; i++) {
                    if (i < matchCount) {
                        SetMatchMarkerVisible(i, TRUE);
                    }
                }
            }
            mLoadStep = TARGET_SCREEN_LOAD_DONE;
            return 1;
        case TARGET_SCREEN_LOAD_DONE:
            return 1;
    }
    return 0;
}

void CFieldUpperTarget::ReleaseScreen() {
    mMenuManager.Release();
}

s32 CFieldUpperTarget::UpdateScreen() {
    mMenuManager.Update(FIXED12_UNIT);
    return -2;
}

void CFieldUpperTarget::DrawScreen() {
    mMenuManager.Draw();
}

void CFieldUpperTarget::NopScreen() {
    mMenuManager.NopMenuManager();
}

void CFieldUpperTarget::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

void CFieldUpperTarget::SetMatchMarkerVisible(s32 index, BOOL isVisible) {
    mMenuManager.SetButtonVisible(1, index + FIELD_UPPER_TARGET_MENU_MATCH_MARK_FIRST, isVisible);
}

void CFieldUpperTarget::SetPartyMemberMatched(s32 index, BOOL isMatched) {
    if (isMatched == TRUE) {
        mMenuManager.SetButtonAnimation(1, index + FIELD_UPPER_TARGET_MENU_PARTY_SLOT_MARK_FIRST,
                                        FIELD_UPPER_TARGET_MENU_ANIM_SLOT_MARK_MATCHED);
        if (mHasMarker[index] != TRUE) {
            return;
        }
        mMenuManager.SetButtonAnimation(1, FIELD_UPPER_TARGET_MENU_PARTNER_MARK,
                                        FIELD_UPPER_TARGET_MENU_ANIM_PARTNER_MARK_MATCHED);
        return;
    }
    mMenuManager.SetButtonAnimation(1, index + FIELD_UPPER_TARGET_MENU_PARTY_SLOT_MARK_FIRST,
                                    FIELD_UPPER_TARGET_MENU_ANIM_SLOT_MARK_UNMATCHED);
    if (mHasMarker[index] != TRUE) {
        return;
    }
    mMenuManager.SetButtonAnimation(1, FIELD_UPPER_TARGET_MENU_PARTNER_MARK,
                                    FIELD_UPPER_TARGET_MENU_ANIM_PARTNER_MARK_UNMATCHED);
}

void CFieldUpperTarget::SetPartyButtonVisible(s32 index, BOOL isVisible) {
    mMenuManager.SetButtonVisible(1, index + FIELD_UPPER_TARGET_MENU_PARTY_TAG_MARK_FIRST, isVisible);
}
