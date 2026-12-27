#include "unk_plain_types.h"
#include "ov028/code_020d7cac.h"
#include "registers.h"
#include "main/code_02009e6c.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02001000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"
#include "ov028/code_020d8888.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0203e6e4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d6780.h"
#include "ov028/code_020d9e90.h"
#include "ov028/code_020d9310.h"
#include "code_020744a4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201cfa4.h"
#include "main/code_02023f64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "ov028/code_020dab74.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02016094.h"
#include "main/code_02011414.h"
#include "main/code_02013b3c.h"
#include "main/code_0205167c.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/scene_ids.h"

CDemoMenuState::CDemoMenuState() {}

void CDemoMenuState::Enter(CDemoContext *contextParam) {
    CDemoContext *context = contextParam;
    CDemoColorFilter *colorFilter;

    GX_ResetBankForTex();
    GX_SetBankForTex(1);
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(2);
    colorFilter = &context->mColorFilter;
    colorFilter->mDraws[1].mColor = colorFilter->mDraws[0].mColor = 0;
    colorFilter->StartFade(0, 0, 0, 0x10000);
    mUnk_0c.Init();
    mUnk_0c.Load();
    mUnk_0c.mFlags = mUnk_0c.mFlags | DEMO_MENU_FLAG_ACTIVE;
    context->mBlinkingMessage.mFlags =
        (context->mBlinkingMessage.mFlags | DEMO_MESSAGE_KEEP_PLANES) & ~(DEMO_MESSAGE_SHOWN | 1);
    gScreenFaders.StartFadeIn(0, 8, 0);
    gScreenFaders.StartFadeIn(1, 8, 0);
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
            } else if (mUnk_0c.UpdateInput() == TRUE) {
                mStateFrames = 0;
                if (context->mSaveState == DEMO_SAVE_LOADED && mUnk_0c.mSelectedIndex == DEMO_MENU_ITEM_PLAYER_SELECT) {
                    mState = DEMO_MENU_STATE_CONFIRM_DELAY;
                } else {
                    mIsItemDecided = TRUE;
                    mState = DEMO_MENU_STATE_FADE_OUT;
                }
            }
            break;
        case DEMO_MENU_STATE_CONFIRM_DELAY:
            if (++mStateFrames >= 10) {
                gScreenFaders.StartFadeOut(0, 8, 1);
                gScreenFaders.StartFadeOut(1, 8, 1);
                mState = DEMO_MENU_STATE_CONFIRM_OPEN;
            }
            break;
        case DEMO_MENU_STATE_CONFIRM_OPEN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                mUnk_0c.Release();
                gMessageWindow.Init(3, 0, 1);
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
                gMessageWindow.StartMessage(0x10000e8, 0x14, 0, 1, 0, TRUE, 1, FALSE);
                mShowsMessageWindow = TRUE;
                gScreenFaders.StartFadeIn(0, 8, 0);
                gScreenFaders.StartFadeIn(1, 8, 0);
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
                        gScreenFaders.StartFadeOut(0, 8, 1);
                        gScreenFaders.StartFadeOut(1, 8, 1);
                        mState = DEMO_MENU_STATE_CONFIRM_CANCEL;
                    }
                }
            }
            break;
        case DEMO_MENU_STATE_CONFIRM_CANCEL:
            if (gScreenFaders.IsFading(0) == FALSE) {
                gMessageWindow.ReleaseMessageWindow();
                mShowsMessageWindow = FALSE;
                mUnk_0c.Load();
                mUnk_0c.mFlags |= DEMO_MENU_FLAG_ACTIVE;
                mUnk_0c.mSelectedIndex = DEMO_MENU_ITEM_PLAYER_SELECT;
                mUnk_0c.MoveCursor();
                gScreenFaders.StartFadeIn(0, 8, 0);
                gScreenFaders.StartFadeIn(1, 8, 0);
                mState = DEMO_MENU_STATE_FADE_IN;
            }
            break;
        case DEMO_MENU_STATE_FADE_OUT:
            context->mFlags &= ~DEMO_FLAG_STREAM;
            context->mFlags &= ~DEMO_FLAG_LOOP_SOUND;
            gScreenFaders.StartFadeOut(0, 30, 1);
            gScreenFaders.StartFadeOut(1, 30, 1);
            mState = DEMO_MENU_STATE_EXIT;
            break;
        case DEMO_MENU_STATE_EXIT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                if (mIsItemDecided == TRUE) {
                    switch (mUnk_0c.mSelectedIndex) {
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
    mUnk_0c.Update(frames);
}

void CDemoMenuState::Leave(CDemoContext *context) {
    ReleaseResources(context);
}

void CDemoMenuState::Draw() {
    if (mShowsMessageWindow != FALSE) {
        gMessageWindow.Draw();
    }
    mUnk_0c.Draw();
}

void CDemoMenuState::UpdateAfterVBlank() {
    if (mShowsMessageWindow != FALSE) {
        gMessageWindow.ArrangeText();
    }
    mUnk_0c.UpdateAfterVBlank();
}

void CDemoMenuState::ReleaseResources(CDemoContext *context) {
    context->mActorDataManage.DeleteAllData();
    context->mTextureDataManage.DeleteAllData();
    context->mObjectManage->DisableAllObjects();
    context->mScenery->Release();
    mUnk_0c.Release();
    gMessageWindow.ReleaseMessageWindow();
}

CDemoMenuState::~CDemoMenuState() {}

CDemoMenuState gDemoMenuState;
