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

CDemoLogoState::CDemoLogoState() {}

void CDemoLogoState::func_v0(CDemoContext *param_1) {
    s32 v1;

    func_ov028_020d8798(1, 0x2566, 0);
    func_ov028_020d8798(1, 0x2563, 1);
    *(vu16 *) HW_BG_PLTT = 0x7fff;
    param_1->mShowsLowerHalf = FALSE;
    param_1->mFlags = param_1->mFlags & ~DEMO_FLAG_DUAL_CAPTURE;
    GXS_SetVisiblePlane(0x2);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GX_SetVisiblePlane(0x3);
    param_1->StartBackup(1, FALSE, TRUE);
    v1 = GetMasterBrightnessValue(&reg_GX_MASTER_BRIGHT) > 0 ? 2 : 1;
    gScreenFaders.StartFadeIn(0, 0x1e, v1);
    gScreenFaders.StartFadeIn(1, 0x1e, v1);
    mUnk_04 = 1;
}

void CDemoLogoState::func_v1(CDemoContext *param_1, s32 a2) {
    CDemoContext *a1 = param_1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    CTouchPanel *gp;

    u32 v1 = mUnk_04;
    if (v1 < 6) {
        gp = &gTouchInput.mDirect;
        v2 = 0;
        if ((u16) (gKeyInput.mPad.mPressed & 0x2fff) != 0) {
            v2 = 1;
        } else if (gp->mPressed != 0) {
            v2 = 1;
        }
        if (v1 == 1 || (v1 == 2 && mUnk_08 < 0xa)) {
            v2 = 0;
        }
        if (v2 == 1) {
            mUnk_04 = 6;
        }
    }
    v3 = mUnk_04;
    switch (v3) {
        case 0:
            break;
        case 1:
            if (gScreenFaders.IsFading(0) != 0) {
                return;
            }
            mUnk_08 = 0;
            mUnk_04 = 2;
            break;
        case 2:
            v4 = mUnk_08 + 1;
            mUnk_08 = v4;
            if (v4 < 0x78) {
                return;
            }
            gScreenFaders.StartFadeOut(0, 0x1e, 2);
            gScreenFaders.StartFadeOut(1, 0x1e, 2);
            mUnk_04 = 3;
            break;
        case 3:
            if (gScreenFaders.IsFading(0) != 0) {
                return;
            }
            gScreenFaders.StartFadeIn(0, 0x1e, 0);
            gScreenFaders.StartFadeIn(1, 0x1e, 0);
            func_ov028_020d8798(1, 0x2569, 1);
            GX_SetVisiblePlane(0);
            mUnk_08 = 0;
            mUnk_04 = 4;
            break;
        case 4:
            if (gScreenFaders.IsFading(0) != 0) {
                return;
            }
            mUnk_08 = 0;
            mUnk_04 = 5;
            break;
        case 5:
            v5 = mUnk_08 + 1;
            mUnk_08 = v5;
            if (v5 >= 0x78) {
                mUnk_04 = 6;
            }
            break;
        case 6:
            v6 = GetMasterBrightnessValue(&reg_GX_MASTER_BRIGHT);
            if (v6 < 0) {
                v6 = -v6;
            }
            v7 = 0x10 - v6 << 1;
            gScreenFaders.StartFadeOut(0, v7, 1);
            gScreenFaders.StartFadeOut(1, v7, 1);
            mUnk_04 = 7;
            break;
        case 7:
            v8 = (a1->mFlags & DEMO_FLAG_BACKUP_PENDING) != 0;
            if (v8 != 0) {
                return;
            }
            if (gScreenFaders.IsFading(0) != 0) {
                return;
            }
            v9 = a1->mBackupError;
            switch (v9) {
                case 0:
                    a1->mSaveState = DEMO_SAVE_SECOND_LOADED;
                    break;
                case 0xa:
                    a1->mSaveState = DEMO_SAVE_SECOND_EMPTY;
                    break;
                default:
                    a1->mSaveState = DEMO_SAVE_SECOND_ERROR;
                    break;
            }
            if (a1->mSaveState == DEMO_SAVE_SECOND_ERROR) {
                a1->mNextState = DEMO_STATE_ERROR;
                return;
            }
            a1->mBackground.LoadBg();
            a1->mNextState = DEMO_STATE_SIGN;
            break;
    }
}

void CDemoLogoState::func_v5(CDemoContext *a1) {}

void CDemoLogoState::func_v3() {}

void CDemoLogoState::func_v4() {}

void CDemoLogoState::func_ov028_020d8798(s32 a1, s32 a2, s32 a3) {
    struct BgFiles b0;

    b0.mBg = a1 | (a3 << 2);
    b0.LoadFile(&b0.mCharFile, a2, 0);
    b0.LoadFile(&b0.mPaletteFile, a2 + 1, 0);
    b0.LoadFile(&b0.mScreenFile, a2 + 2, 0);
    DC_StoreAll();
    b0.UploadChars(0, 0, 0);
    b0.UploadScreenMap(0, 0, 0);
    b0.UploadPalette(0, 0, 0);
    b0.UnloadCharFile();
    b0.UnloadScreenFile();
    b0.UnloadPaletteFile();
}

CDemoLogoState data_ov028_020dddd4;
