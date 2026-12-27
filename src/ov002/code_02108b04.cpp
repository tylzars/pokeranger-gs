#include "unk_plain_types.h"
#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"
#include "ov002/code_02108eac.h"
#include "ov002/code_02109600.h"
#include "main/code_0200ab40.h"
#include "main/code_0201ab68.h"

CFieldUpperTarget::CFieldUpperTarget() {}

CFieldUpperTarget::~CFieldUpperTarget() {}

void CFieldUpperTarget::OnLoaded() {}

void CFieldUpperTarget::InitDisplay() {
    BgControl bgControl;
    struct BgControlParams bgParams;

    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    bgControl.SetBg(4);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(5);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 1;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(6);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 2;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(7);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x1b);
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
        if (gSaveData.GetPartyObjectId(i, -1) == 0x58010fff ||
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
            mMenuManager.StartLoadMenu(1, 0x136c, 0x1000, 0x2000, 0, 1, 0);
            mLoadStep = TARGET_SCREEN_LOAD_MENU;
            return 0;
        case TARGET_SCREEN_LOAD_MENU:
            if (mMenuManager.AdvanceMenuLoad()) {
                mIconFiles[0] = mMenuManager.LoadObjFiles(1, 0x143a, 0x1439, mTargetIconNumber * 2 + 0x16ab,
                                                          mTargetIconNumber * 2 + 0x16ac, 1, 1);
                for (s32 i = 0; i < 7; i++) {
                    mMenuManager.SetButtonVisible(1, i + 2, FALSE);
                    mMenuManager.SetButtonVisible(1, i + 16, FALSE);
                }
                mIconFiles[1] =
                    mMenuManager.LoadObjFiles(1, mTargetFieldMoveKind * 4 + 0xe4a, mTargetFieldMoveKind * 4 + 0xe49,
                                              mTargetFieldMoveKind * 4 + 0xe4b, mTargetFieldMoveKind * 4 + 0xe4c, 2, 1);
                for (s32 i = 0; i < mTargetPokemonCount; i++) {
                    mMenuManager.SetButtonAnimation(1, i + 16, mTargetFieldMoveLevel);
                    mMenuManager.SetButtonVisible(1, i + 2, TRUE);
                    mMenuManager.SetButtonVisible(1, i + 16, TRUE);
                }
                for (s32 i = 0; i < 7; i++) {
                    mMenuManager.SetButtonVisible(1, i + 9, FALSE);
                    mMenuManager.SetButtonVisible(1, i + 23, FALSE);
                }
                for (s32 i = 0; i < mPartyCount; i++) {
                    mIconFiles[i + 2] = mMenuManager.LoadObjFiles(
                        1, mPartyFieldMoveKinds[i] * 4 + 0xe4a, mPartyFieldMoveKinds[i] * 4 + 0xe49,
                        mPartyFieldMoveKinds[i] * 4 + 0xe4b, mPartyFieldMoveKinds[i] * 4 + 0xe4c, -2, 1);
                    mMenuManager.SetButtonAnimation(1, i + 23, mPartyFieldMoveLevels[i]);
                    mMenuManager.SetButtonVisible(1, i + 9, TRUE);
                    mMenuManager.SetButtonVisible(1, i + 23, TRUE);
                }
                for (s32 i = 0; i < mPartyCount; i++) {
                    mIconFiles[i + 9] = mMenuManager.LoadObjFiles(
                        1, mPartyIconNumbers[i] * 4 + 0xe7a, mPartyIconNumbers[i] * 4 + 0xe79,
                        mPartyIconNumbers[i] * 4 + 0xe7b, mPartyIconNumbers[i] * 4 + 0xe7c, 1, 1);
                }
                mLoadStep = TARGET_SCREEN_LOAD_OBJECTS;
            }
            return 0;
        case TARGET_SCREEN_LOAD_OBJECTS:
            if (!mMenuManager.AdvanceObjLoads()) {
                return 0;
            }
            mMenuManager.SetExtObjAnimation(1, 58, mIconFiles[0], 0);
            for (s32 i = 0; i < mTargetPokemonCount; i++) {
                mMenuManager.SetExtObjAnimation(1, i + 37, mIconFiles[1], 0);
            }
            for (s32 i = 0; i < mPartyCount; i++) {
                mMenuManager.SetExtObjAnimation(1, i + 51, mIconFiles[i + 2], 0);
                mMenuManager.SetExtObjAnimation(1, i + 44, mIconFiles[i + 9], 0);
            }
            mMenuManager.SetButtonVisible(1, 59, FALSE);
            for (s32 i = 0; i < mPartyCount; i++) {
                if (mHasMarker[i] == TRUE) {
                    s32 iconX = mMenuManager.GetComponentX(1, i + 9);
                    s32 iconY = mMenuManager.GetComponentY(1, i + 9);
                    mMenuManager.SetComponentPosition(1, 59, iconX, iconY);
                    mMenuManager.SetButtonVisible(1, 59, TRUE);
                }
            }
            mMenuManager.InitLabelTextBox(1, 0, 0, 0x1000115, -1, -1);
            mMenuManager.PrintLabelText(1, 0, messages->GetMessage(0x10000e4, 1), 48, 5, 3, 1, FALSE);
            mMenuManager.PrintLabelText(1, 0, messages->GetMessage(0x10000e4, 2), 48, 17, 3, 1, FALSE);
            mMenuManager.InitLabelTextBox(1, 1, 1, 0x1000115, -1, -1);
            mMenuManager.PrintLabelText(1, 1, messages->GetMessage(0x100010d, mTargetNameNumber), 44, 1, 1, 1, FALSE);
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
    mMenuManager.Update(0x1000);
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
    mMenuManager.SetButtonVisible(1, index + 2, isVisible);
}

void CFieldUpperTarget::SetPartyMemberMatched(s32 index, BOOL isMatched) {
    if (isMatched == TRUE) {
        mMenuManager.SetButtonAnimation(1, index + 9, 1);
        if (mHasMarker[index] != TRUE) {
            return;
        }
        mMenuManager.SetButtonAnimation(1, 0x3b, 5);
        return;
    }
    mMenuManager.SetButtonAnimation(1, index + 9, 0);
    if (mHasMarker[index] != TRUE) {
        return;
    }
    mMenuManager.SetButtonAnimation(1, 0x3b, 4);
}

void CFieldUpperTarget::SetPartyButtonVisible(s32 index, BOOL isVisible) {
    mMenuManager.SetButtonVisible(1, index + 0x1e, isVisible);
}
