#include "gx_inlines.h"
#include "graphics_hardware_startup.h"
#include "Demo/State/DemoMenuStates.h"
#include "background_screen_and_character_addresses.h"
#include "Message/MessageWindow.h"
#include "Scene/scene_ids.h"
#include "message_files.h"
#include "message_ids.h"

CDemoMenuState::CDemoMenuState() {}

void CDemoMenuState::Enter(CDemoContext *contextParam) {
    CDemoContext *context = contextParam;
    CDemoColorFilter *colorFilter;

    GX_ResetBankForTex();
    GX_SetBankForTex(VRAM_BANK_A);
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(VRAM_BANK_B);
    colorFilter = &context->mColorFilter;
    colorFilter->mDraws[1].mColor = colorFilter->mDraws[0].mColor = 0;
    colorFilter->StartFade(0, 0, 0, 0x10000);
    mMenu.Init();
    mMenu.Load();
    mMenu.mFlags = mMenu.mFlags | DEMO_MENU_FLAG_ACTIVE;
    context->mBlinkingMessage.mFlags =
        (context->mBlinkingMessage.mFlags | DEMO_MESSAGE_KEEP_PLANES) & ~(DEMO_MESSAGE_SHOWN | 1);
    gScreenFaders.StartFadeIn(0, 8, FADE_COLOR_LAST);
    gScreenFaders.StartFadeIn(1, 8, FADE_COLOR_LAST);
    context->mFlags = context->mFlags | (DEMO_FLAG_STREAM | DEMO_FLAG_LOOP_SOUND);
    mStateFrames = 0;
    mShowsMessageWindow = FALSE;
    mIsItemDecided = FALSE;
    mState = DEMO_MENU_STATE_FADE_IN;
}

void CDemoMenuState::Proc(CDemoContext *context, s32 frames) {
    switch (mState) {
        case DEMO_MENU_STATE_FADE_IN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                context->mNoInputFrames = 0;
                mState = DEMO_MENU_STATE_INPUT;
            }
            break;
        case DEMO_MENU_STATE_INPUT:
            if (context->UpdateNoInputFrames() == TRUE) {
                mState = DEMO_MENU_STATE_FADE_OUT;
            } else if (mMenu.UpdateInput() == TRUE) {
                mStateFrames = 0;
                if (context->mSaveState == DEMO_SAVE_LOADED && mMenu.mSelectedIndex == DEMO_MENU_ITEM_PLAYER_SELECT) {
                    mState = DEMO_MENU_STATE_CONFIRM_DELAY;
                } else {
                    mIsItemDecided = TRUE;
                    mState = DEMO_MENU_STATE_FADE_OUT;
                }
            }
            break;
        case DEMO_MENU_STATE_CONFIRM_DELAY:
            if (++mStateFrames >= 10) {
                gScreenFaders.StartFadeOut(0, 8, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 8, FADE_COLOR_BLACK);
                mState = DEMO_MENU_STATE_CONFIRM_OPEN;
            }
            break;
        case DEMO_MENU_STATE_CONFIRM_OPEN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                mMenu.Release();
                gMessageWindow.Init(3, MESSAGE_SOUND_SET_COMMON, 1);
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG3,
                                   GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG2 |
                                       GX_BLEND_PLANEMASK_BG3 | GX_BLEND_PLANEMASK_BD,
                                   0x1d, 2);
                gMessageWindow.StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_ASK_OVERWRITE_NEW, 0, 1, 0, TRUE, 1,
                                            FALSE);
                mShowsMessageWindow = TRUE;
                gScreenFaders.StartFadeIn(0, 8, FADE_COLOR_LAST);
                gScreenFaders.StartFadeIn(1, 8, FADE_COLOR_LAST);
                mState = DEMO_MENU_STATE_CONFIRM_CHOICE;
            }
            break;
        case DEMO_MENU_STATE_CONFIRM_CHOICE:
            if (gScreenFaders.IsFading(0) == FALSE) {
                MessageWindow *messageWindow = &gMessageWindow;
                if (messageWindow->IsMessageActive() == FALSE && messageWindow->UpdateChoice() == 0) {
                    if (messageWindow->GetChoice() == MESSAGE_CHOICE_LEFT) {
                        mIsItemDecided = TRUE;
                        mState = DEMO_MENU_STATE_FADE_OUT;
                    } else {
                        gScreenFaders.StartFadeOut(0, 8, FADE_COLOR_BLACK);
                        gScreenFaders.StartFadeOut(1, 8, FADE_COLOR_BLACK);
                        mState = DEMO_MENU_STATE_CONFIRM_CANCEL;
                    }
                }
            }
            break;
        case DEMO_MENU_STATE_CONFIRM_CANCEL:
            if (gScreenFaders.IsFading(0) == FALSE) {
                gMessageWindow.ReleaseMessageWindow();
                mShowsMessageWindow = FALSE;
                mMenu.Load();
                mMenu.mFlags |= DEMO_MENU_FLAG_ACTIVE;
                mMenu.mSelectedIndex = DEMO_MENU_ITEM_PLAYER_SELECT;
                mMenu.MoveCursor();
                gScreenFaders.StartFadeIn(0, 8, FADE_COLOR_LAST);
                gScreenFaders.StartFadeIn(1, 8, FADE_COLOR_LAST);
                mState = DEMO_MENU_STATE_FADE_IN;
            }
            break;
        case DEMO_MENU_STATE_FADE_OUT:
            context->mFlags &= ~DEMO_FLAG_STREAM;
            context->mFlags &= ~DEMO_FLAG_LOOP_SOUND;
            gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
            mState = DEMO_MENU_STATE_EXIT;
            break;
        case DEMO_MENU_STATE_EXIT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                if (mIsItemDecided == TRUE) {
                    switch (mMenu.mSelectedIndex) {
                        case DEMO_MENU_ITEM_FIELD:
                            if (context->mNextSceneId < 0) {
                                context->mNextSceneId = SCENE_ID_FIELD;
                            }
                            gSaveData.NopSaveData();
                            break;
                        case DEMO_MENU_ITEM_PLAYER_SELECT:
                            gSaveData.ResetSaveData();
                            gSoundManager.ResetSavedStates();
                            if (context->mNextSceneId < 0) {
                                context->mNextSceneId = SCENE_ID_PLAYER_SELECT;
                            }
                            gSaveData.NopSaveData();
                            break;
                        case DEMO_MENU_ITEM_RANGER_NET:
                            if (context->mNextSceneId < 0) {
                                context->mNextSceneId = SCENE_ID_RANGER_NET;
                            }
                            break;
                    }
                } else {
                    context->mBlinkingMessage.mFlags &= ~(DEMO_MESSAGE_KEEP_PLANES | 1);
                    context->mBlinkingMessage.mFlags &= ~DEMO_MESSAGE_SHOWN;
                    GX_SetVisiblePlane(0);
                    mShowsMessageWindow = FALSE;
                    ReleaseResources(context);
                    mStateFrames = 0;
                    mState = DEMO_MENU_STATE_RELEASE;
                }
            }
            break;
        case DEMO_MENU_STATE_RELEASE:
            if (++mStateFrames > 1) {
                context->mNextState = DEMO_STATE_SIGN;
            }
            break;
    }
    if (mShowsMessageWindow != FALSE) {
        gMessageWindow.Update();
    }
    mMenu.Update(frames);
}

void CDemoMenuState::Leave(CDemoContext *context) {
    ReleaseResources(context);
}

void CDemoMenuState::Draw() {
    if (mShowsMessageWindow != FALSE) {
        gMessageWindow.Draw();
    }
    mMenu.Draw();
}

void CDemoMenuState::UpdateAfterVBlank() {
    if (mShowsMessageWindow != FALSE) {
        gMessageWindow.ArrangeText();
    }
    mMenu.UpdateAfterVBlank();
}

void CDemoMenuState::ReleaseResources(CDemoContext *context) {
    context->mActorDataManage.DeleteAllData();
    context->mTextureDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
    context->mScenery->Release();
    mMenu.Release();
    gMessageWindow.ReleaseMessageWindow();
}

CDemoMenuState::~CDemoMenuState() {}

CDemoMenuState gDemoMenuState;
