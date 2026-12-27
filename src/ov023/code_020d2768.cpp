#include "ov023/code_020d26bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_02022000.h"
#include "main/code_0204f230.h"
#include "ov003/code_02108580.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "registers.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_0206ac44.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "gx_inlines.h"
#include "main/scene_ids.h"

CWaterInfoState gWaterInfoState;

CWaterInfoState::CWaterInfoState() {}

void CWaterInfoState::Enter(CWaterContext *a1) {
    class MessageFiles *v1;
    const char *v2;

    a1->mEnableFlags = 0;
    GXS_SetVisiblePlane(1);
    mUnk_08.SetData(a1->mActorDataManage.FindOrLoadData(0x2511, 0xffff, 5, 0, 0, 0, 0, 0, 0), 0);
    mUnk_08.Enable();
    a1->mBackground.func_ov023_020d5f00();
    a1->LoadMessageFile(0x100010f);
    gPaletteFiles.UploadRowByFileId(0, 0, 0xf, 0x1000116);
    mUnk_1dc[0].SetupBg(1, 2, 5);
    mUnk_1dc[0].InitBoxes(1);
    mUnk_1dc[0].InitBox(0, 0x20, 0xc, 0, 0xa, 1, 0, 0, 0xf, 0x1000113, 0);
    mUnk_1dc[1].SetupBg(2, 4, 6);
    mUnk_1dc[1].InitBoxes(1);
    mUnk_1dc[1].InitBox(0, 0xc, 0x18, 6, 0, 1, 0, 0, 0xf, 0x1000114, 0);
    gFonts.FindFont(0x1000114);
    v1 = &gMessageFiles;
    if (a1->mProgress == WATER_PROGRESS_START) {
        v2 = v1->GetMessage(0x100010f, 1);
        mUnk_1dc[0].PrintText(0, 0x80, 0x40, 1, v2, 1);
        v2 = v1->GetMessage(0x100010f, 2);
        mUnk_1dc[0].PrintText(0, 0x80, 0x50, 1, v2, 1);
        func_ov023_020d2f58(1, 0x60, 5);
        func_ov023_020d2f58(1, 0x50, 6);
        mUnk_08.SetAnim(2, 0);
        mUnk_08.SetPositionXY(0x50000, 0x80000);
        GX_SetVisiblePlane(3);
        mUnk_278 = 5;
    } else {
        v2 = v1->GetMessage(0x100010f, 5);
        mUnk_1dc[0].PrintText(0, 0x80, 0, 1, v2, 1);
        v2 = v1->GetMessage(0x100010f, 6);
        mUnk_1dc[0].PrintText(0, 0x80, 0x10, 1, v2, 1);
        func_ov023_020d2f58(1, 0x20, 3);
        func_ov023_020d2f58(1, 0x10, 4);
        mUnk_08.SetAnim(1, 0);
        mUnk_08.SetPositionXY(0x60000, 0x70000);
        GX_SetVisiblePlane(5);
        mUnk_278 = 3;
    }
    *(vu16 *) HW_BG_PLTT = 0;
    mUnk_274 = 0;
    gScreenFaders.StartFadeIn(0, 0x1e, 0);
    gScreenFaders.StartFadeIn(1, 0x1e, 0);
    mUnk_04 = 1;
}

void CWaterInfoState::Proc(CWaterContext *a1, s32 a2) {
    CTouchPanel *v1;
    s32 v2;
    s32 v3;
    CActor *v4;
    s32 v5;
    CActor *v6;

    v1 = gTouchInput.GetTouchPanel();
    gKeyInput.GetPadKey();
    v2 = mUnk_04;
    switch (v2) {
        case 1:
            if (gScreenFaders.IsFading(0) == 0) {
                mUnk_274 = 0;
                mUnk_04 = 2;
            }
            break;
        case 2:
            v3 = mUnk_274 + 1;
            mUnk_274 = v3;
            if (v3 > 0x78) {
                v4 = &mUnk_08;
                v4->Disable();
                GX_SetVisiblePlane(mUnk_278);
                mUnk_04 = 3;
            }
            break;
        case 3:
            if (v1->mPressed != 0) {
                gSoundManager.StartSeqArc(4);
                if (a1->mProgress != WATER_PROGRESS_START) {
                    mUnk_04 = 5;
                } else {
                    mUnk_274 = 0;
                    GX_SetVisiblePlane(8);
                    mUnk_04 = 4;
                }
            }
            break;
        case 4:
            if (mUnk_274 < 0x12c) {
                mUnk_274++;
                if (v1->mPressed == 0) {
                    break;
                }
                gSoundManager.StartSeqArc(4);
            }
            mUnk_04 = 5;
            break;
        case 5:
            gScreenFaders.StartFadeOut(0, 0x1e, 1);
            gScreenFaders.StartFadeOut(1, 0x1e, 1);
            mUnk_04 = 6;
            break;
        case 6:
            if (gScreenFaders.IsFading(0) == 0) {
                if (a1->mProgress == WATER_PROGRESS_START) {
                    GX_SetVisiblePlane(1);
                    GXS_SetVisiblePlane(8);
                    a1->mNextState = WATER_STATE_EVENT;
                } else if (a1->mNextSceneId < 0) {
                    a1->mNextSceneId = SCENE_ID_SKY_TO_FIELD;
                }
            }
            break;
    }
    v6 = &mUnk_08;
    v6->Update(1);
}

void CWaterInfoState::Leave(CWaterContext *a1) {
    mUnk_1dc[0].Release();
    mUnk_1dc[1].Release();
}

void CWaterInfoState::Draw() {
    CActor *v1;

    if (mUnk_08.mEnabled == 0) {
        return;
    }
    v1 = &mUnk_08;
    v1->Draw();
}

s32 func_ov023_020d2f28(CWaterInfoState *a0, NNSG2dFont *a1, const char *a2) {
    s32 v1;

    return 0x60 - ((v1 = NNSi_G2dFontGetStringWidth(a1, 0, (const u8 *) a2, 0)) % 2 + v1 / 2);
}

void CWaterInfoState::func_ov023_020d2f58(s32 a1, s32 a2, s32 a3) {
    NNSG2dFont *v1;
    const char *v2;
    CBGText *v3;

    v1 = gFonts.FindFont(0x1000114);
    v2 = gMessageFiles.GetMessage(0x100010f, a3);
    v3 = &mUnk_1dc[a1];
    v3->PrintText(0, a2, func_ov023_020d2f28(this, v1, v2), 1, v2, 0);
}
