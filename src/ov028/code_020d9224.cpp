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

void CDemoMenuState::func_v0(CDemoContext *param_1) {
    CDemoContext *a1 = param_1;
    CDemoColorFilter *v1;

    GX_ResetBankForTex();
    GX_SetBankForTex(1);
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(2);
    v1 = &a1->mColorFilter;
    v1->mDraws[1].mColor = v1->mDraws[0].mColor = 0;
    v1->StartFade(0, 0, 0, 0x10000);
    mUnk_0c.func_ov028_020db9d8();
    mUnk_0c.func_ov028_020db9e4();
    mUnk_0c.mUnk_00 = mUnk_0c.mUnk_00 | 1;
    a1->mBlinkingMessage.mUnk_00 = (a1->mBlinkingMessage.mUnk_00 | 2) & ~5;
    gScreenFaders.StartFadeIn(0, 8, 0);
    gScreenFaders.StartFadeIn(1, 8, 0);
    a1->mFlags = a1->mFlags | (DEMO_FLAG_STREAM | DEMO_FLAG_LOOP_SOUND);
    mUnk_08 = 0;
    mUnk_2dc = 0;
    mUnk_2e0 = 0;
    mUnk_04 = 1;
}

void CDemoMenuState::func_v1(CDemoContext *a1, s32 a2) {
    switch (mUnk_04) {
        case 1:
            if (gScreenFaders.IsFading(0) == 0) {
                a1->mNoInputFrames = 0;
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (a1->UpdateNoInputFrames() == TRUE) {
                mUnk_04 = 9;
            } else if (mUnk_0c.func_ov028_020dbc7c() == 1) {
                mUnk_08 = 0;
                if (a1->mSaveState == DEMO_SAVE_LOADED && mUnk_0c.mUnk_28c == 1) {
                    mUnk_04 = 5;
                } else {
                    mUnk_2e0 = 1;
                    mUnk_04 = 9;
                }
            }
            break;
        case 5:
            if (++mUnk_08 >= 10) {
                gScreenFaders.StartFadeOut(0, 8, 1);
                gScreenFaders.StartFadeOut(1, 8, 1);
                mUnk_04 = 6;
            }
            break;
        case 6:
            if (gScreenFaders.IsFading(0) == 0) {
                mUnk_0c.func_ov028_020dba64();
                gMessageWindow.Init(3, 0, 1);
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
                gMessageWindow.StartMessage(0x10000e8, 0x14, 0, 1, 0, 1, 1, 0);
                mUnk_2dc = 1;
                gScreenFaders.StartFadeIn(0, 8, 0);
                gScreenFaders.StartFadeIn(1, 8, 0);
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (gScreenFaders.IsFading(0) == 0) {
                MessageWindow *v1 = &gMessageWindow;
                if (v1->IsMessageActive() == 0 && v1->UpdateChoice() == 0) {
                    if (v1->GetChoice() == MESSAGE_CHOICE_LEFT) {
                        mUnk_2e0 = 1;
                        mUnk_04 = 9;
                    } else {
                        gScreenFaders.StartFadeOut(0, 8, 1);
                        gScreenFaders.StartFadeOut(1, 8, 1);
                        mUnk_04 = 8;
                    }
                }
            }
            break;
        case 8:
            if (gScreenFaders.IsFading(0) == 0) {
                gMessageWindow.ReleaseMessageWindow();
                mUnk_2dc = 0;
                mUnk_0c.func_ov028_020db9e4();
                mUnk_0c.mUnk_00 |= 1;
                mUnk_0c.mUnk_28c = 1;
                mUnk_0c.func_ov028_020dbef0();
                gScreenFaders.StartFadeIn(0, 8, 0);
                gScreenFaders.StartFadeIn(1, 8, 0);
                mUnk_04 = 1;
            }
            break;
        case 9:
            a1->mFlags &= ~DEMO_FLAG_STREAM;
            a1->mFlags &= ~DEMO_FLAG_LOOP_SOUND;
            gScreenFaders.StartFadeOut(0, 30, 1);
            gScreenFaders.StartFadeOut(1, 30, 1);
            mUnk_04 = 0;
            break;
        case 0:
            if (gScreenFaders.IsFading(0) == 0) {
                if (mUnk_2e0 == 1) {
                    switch (mUnk_0c.mUnk_28c) {
                        case 0:
                            if (a1->mNextSceneId < 0) {
                                a1->mNextSceneId = SCENE_ID_FIELD;
                            }
                            gSaveData.NopSaveData();
                            break;
                        case 1:
                            gSaveData.ResetSaveData();
                            gSoundManager.ResetSavedStates();
                            if (a1->mNextSceneId < 0) {
                                a1->mNextSceneId = SCENE_ID_PLAYER_SELECT;
                            }
                            gSaveData.NopSaveData();
                            break;
                        case 2:
                            if (a1->mNextSceneId < 0) {
                                a1->mNextSceneId = SCENE_ID_RANGER_NET;
                            }
                            break;
                    }
                } else {
                    a1->mBlinkingMessage.mUnk_00 &= ~3;
                    a1->mBlinkingMessage.mUnk_00 &= ~4;
                    GX_SetVisiblePlane(0);
                    mUnk_2dc = 0;
                    func_ov028_020d97d0(a1);
                    mUnk_08 = 0;
                    mUnk_04 = 3;
                }
            }
            break;
        case 3:
            if (++mUnk_08 > 1) {
                a1->mNextState = DEMO_STATE_SIGN;
            }
            break;
    }
    if (mUnk_2dc != 0) {
        gMessageWindow.Update();
    }
    mUnk_0c.func_ov028_020dbaa8(a2);
}

void CDemoMenuState::func_v5(CDemoContext *a1) {
    func_ov028_020d97d0(a1);
}

void CDemoMenuState::func_v3() {
    if (mUnk_2dc != 0) {
        gMessageWindow.Draw();
    }
    mUnk_0c.func_ov028_020dbaf0();
}

void CDemoMenuState::func_v4() {
    if (mUnk_2dc != 0) {
        gMessageWindow.ArrangeText();
    }
    mUnk_0c.func_ov028_020dbb7c();
}

void CDemoMenuState::func_ov028_020d97d0(CDemoContext *a1) {
    a1->mActorDataManage.DeleteAllData();
    a1->mTextureDataManage.DeleteAllData();
    a1->mObjectManage->DisableAllObjects();
    a1->mScenery->func_ov028_020da7e0();
    mUnk_0c.func_ov028_020dba64();
    gMessageWindow.ReleaseMessageWindow();
}

CDemoMenuState::~CDemoMenuState() {}

CDemoMenuState data_ov028_020ecaa4;
