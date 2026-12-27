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

CDemoErrorState::CDemoErrorState() {}

void CDemoErrorState::func_v0(CDemoContext *param_1) {
    MessageWindow *p;
    s32 v2;
    s32 v3;
    s32 v4;

    param_1->mActorDataManage.DeleteAllData();
    param_1->mTextureDataManage.DeleteAllData();
    param_1->mObjectManage->DisableAllObjects();
    param_1->mScenery->func_ov028_020da7e0();
    param_1->mBlinkingMessage.mUnk_00 &= ~3;
    param_1->mBlinkingMessage.mUnk_00 &= ~4;
    GX_ResetBankForTex();
    GX_SetBankForTex(1);
    GX_ResetBankForOBJ();
    GX_SetBankForOBJ(2);
    param_1->mShowsLowerHalf = FALSE;
    param_1->mFlags = param_1->mFlags & ~DEMO_FLAG_DUAL_CAPTURE;
    param_1->LoadMessageFile(0x100010e);
    param_1->LoadMessageFile(0x10000e8);
    gMessageWindow.Init(3, 0, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 9, 0x2f, 0x1d, 2);
    s32 v1 = 0;
    *(vu16 *) HW_BG_PLTT = v1;
    *(vu16 *) HW_DB_BG_PLTT = v1;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GX_SetVisiblePlane(0x18);
    GXS_SetVisiblePlane(0);
    p = &gMessageWindow;
    if (param_1->mIsErase == TRUE) {
        v1 = 1;
    } else if (param_1->mIsReadError == TRUE) {
        v1 = 1;
    } else if (param_1->mSaveState == DEMO_SAVE_SECOND_ERROR) {
        param_1->StartBackup(1, TRUE, v1);
        if (param_1->mBackupError != 0) {
            v1 = 1;
        } else {
            param_1->mSaveState = DEMO_SAVE_SECOND_EMPTY;
            v2 = 0xe;
        }
    } else {
        param_1->StartBackup(v1, TRUE, v1);
        if (param_1->mBackupError != 0) {
            v1 = 1;
        } else {
            param_1->StartBackup(0, FALSE, FALSE);
            if (param_1->mBackupError != 0) {
                if (param_1->mIsReadError == TRUE) {
                    v1 = 1;
                } else {
                    param_1->StartBackup(0, TRUE, FALSE);
                    if (param_1->mBackupError != 0) {
                        v1 = 1;
                    } else {
                        param_1->mSaveState = v1;
                        v2 = 0x10;
                    }
                }
            } else {
                param_1->mSaveState = DEMO_SAVE_LOADED;
                v2 = 0xf;
            }
        }
    }
    if (v1 == 1) {
        if (param_1->mIsErase == TRUE) {
            v3 = 0x100010e;
            v2 = 0x39;
        } else {
            v3 = 0x10000e8;
            v2 = 0xd;
        }
        v4 = 2;
    } else {
        v3 = 0x10000e8;
        v4 = 3;
    }
    mUnk_08 = v4;
    p->StartMessage(v3, v2, 0, 1, 0, 1, 1, 0);
    gScreenFaders.StartFadeIn(0, 8, 0);
    gScreenFaders.StartFadeIn(1, 8, 0);
    mUnk_04 = 0;
}

void CDemoErrorState::func_v1(CDemoContext *param_1, s32 a2) {
    CDemoContext *a1 = param_1;
    s32 v1;
    s32 v2;

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            if (gScreenFaders.IsFading(0) == 0) {
                mUnk_04 = mUnk_08;
            }
            break;
        case 3:
            v2 = (a1->mFlags & DEMO_FLAG_BACKUP_PENDING) != 0;
            if (v2 == 0 && gMessageWindow.IsMessageActive() == 0 && PlaySoundIfInputPressed(a1, 9) == TRUE) {
                gScreenFaders.StartFadeOut(0, 8, 1);
                gScreenFaders.StartFadeOut(1, 8, 1);
                mUnk_04 = 4;
            }
            break;
        case 4:
            if (gScreenFaders.IsFading(0) == 0) {
                a1->mBackground.LoadBg();
                a1->mNextState = DEMO_STATE_SIGN;
            }
            break;
    }
    gMessageWindow.Update();
}

void CDemoErrorState::func_v5(CDemoContext *a1) {
    func_ov028_020da254(a1);
}

void CDemoErrorState::func_v3() {
    gMessageWindow.Draw();
}

void CDemoErrorState::func_v4() {
    gMessageWindow.ArrangeText();
}

void CDemoErrorState::func_ov028_020da254(CDemoContext *a1) {
    a1->mActorDataManage.DeleteAllData();
    a1->mTextureDataManage.DeleteAllData();
    a1->mObjectManage->DisableAllObjects();
    a1->mScenery->func_ov028_020da7e0();
    gMessageWindow.ReleaseMessageWindow();
}

CDemoErrorState data_ov028_020ecdcc;
