#include "Field/Upper/FieldUpperPokemon.h"
#include "Scene/SceneIdMethods.h"
#include "main/code_02060010.h"
#include "sound_ids.h"
#include "menu_parts.h"
#include "menu_anims.h"

s32 CFieldUpperSingle::UpdateScreen() {
    s32 newIndex;
    s32 buttonFrames;
    u32 chapter;
    s32 markedMask;

    mMenuManager.Update(FIXED12_UNIT);
    if (mMenuNumber == FIELD_UPPER_SINGLE_MENU_CHAPTER) {
        if (mNewButtonFrames == 0 && gScreenFaders.IsFading(1) == FALSE) {
            newIndex = mNewButtonIndex;
            if (newIndex >= 0) {
                mMenuManager.SetButtonAnimation(1, newIndex, FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_APPEAR);
            }
            mNewButtonFrames = 1;
        }
        buttonFrames = mNewButtonFrames;
        if (buttonFrames > 0 && buttonFrames < 0x1e) {
            mNewButtonFrames = buttonFrames + 1;
        } else if (buttonFrames == 0x1e) {
            if (mNewButtonIndex >= 0) {
                gSoundManager.StartSeqArc(SE_COM_YES_01);
                mMenuManager.SetButtonAnimation(1, mNewButtonIndex, FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
            }
            mMarkedButtonMask = mMarkedButtonMask | (1 << mNewButtonIndex);
            chapter = gSaveData.GetBlock()->mChapter;
            if (chapter == 0x21) {
                markedMask = mMarkedButtonMask;
                if ((markedMask & 0x1f) == 0x1f) {
                    mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK, TRUE);
                    mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                    FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_5);
                } else if ((markedMask & 0xf) == 0xf) {
                    mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK, TRUE);
                    mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                    FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_4);
                } else if ((markedMask & 7) == 7) {
                    mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK, TRUE);
                    mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                    FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_3);
                } else if ((markedMask & 3) == 3) {
                    mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK, TRUE);
                    mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                    FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_2);
                } else {
                    mMenuManager.SetButtonVisible(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK, FALSE);
                }
            } else if (chapter > 0x21) {
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_1,
                                                FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_2,
                                                FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_3,
                                                FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_4,
                                                FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_MARK_5,
                                                FIELD_UPPER_CHAPTER_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, FIELD_UPPER_CHAPTER_MENU_COUNT_MARK,
                                                FIELD_UPPER_CHAPTER_MENU_ANIM_COUNT_5);
            }
            mNewButtonFrames = 0x1f;
        }
    }
    return -2;
}

void CFieldUpperSingle::DrawScreen() {
    mMenuManager.Draw();
}

void CFieldUpperSingle::NopScreen() {
    mMenuManager.NopMenuManager();
}

void CFieldUpperSingle::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}

CFieldUpperPokemon::CFieldUpperPokemon() {
    SetPokemonDetailMenuManager(&mPokemonDetail, &mMenuManager);
}

CFieldUpperPokemon::~CFieldUpperPokemon() {}

void CFieldUpperPokemon::OnLoaded() {}

void CFieldUpperPokemon::InitDisplay() {
    InitPokemonDetailSubScreen(&mPokemonDetail);
}

void CFieldUpperPokemon::InitScreen() {
    mMenuManager.Init(1, 0);
    mPokemonDetail.Init();
}

s32 CFieldUpperPokemon::LoadScreen() {
    mPokemonDetail.AdvanceLoad();
}

void CFieldUpperPokemon::ReleaseScreen() {
    mMenuManager.Release();
}

s32 CFieldUpperPokemon::UpdateScreen() {
    mMenuManager.Update(FIXED12_UNIT);
    return -2;
}

void CFieldUpperPokemon::DrawScreen() {
    mMenuManager.Draw();
}

void CFieldUpperPokemon::NopScreen() {
    mMenuManager.NopMenuManager();
}

void CFieldUpperPokemon::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}
