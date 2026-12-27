#include "unk_plain_types.h"
#include "registers.h"
#include "ov003/code_0210919c.h"
#include "ov003/code_02116654.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "ov003/code_02105c30.h"
#include "main/code_0201c000.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020fb4a8.h"

CSkyCaptureAddBrowserState::CSkyCaptureAddBrowserState() : mUnk_94(0) {}

void CSkyCaptureAddBrowserState::Enter(CStaffrollContext *p1) {
    CG2DCell *v2;
    COBJText *v3;

    gBrowserTable.NopBrowserTable();
    gBrowserTable.Load(0x9b5);
    mUnk_08 = &p1->mCaptureContext->mBrowserAddList;
    gSaveData.SetSceneArg(0, (s16) mUnk_08->mUnk_00[0]);
    gSaveData.SetSceneArg(1, -0x100);
    gSaveData.SetSceneArg(2, (s16) (u16) p1->mCaptureContext->mResultBonus.GetBrowserState());
    p1->LoadMessageFile(0x10000e4);
    p1->mUpper.func_ov003_02112b74(6);
    LoadBinaryFile(&mUnk_18.mCellFile, 0xa55);
    LoadBinaryFile(&mUnk_18.mAnimFile, 0xa56);
    LoadBinaryFile(&mUnk_18.mCharFile, 0xa57);
    LoadBinaryFile(&mUnk_18.mPaletteFile, 0xa58);
    v2 = new CG2DCell;
    mUnk_90 = v2;
    v3 = new COBJText;
    mUnk_94 = v3;
    v3->InitBoxes(1);
    mUnk_0c = 0;
    mUnk_16 = 1;
    mUnk_17 = 0;
    mUnk_14 = 0;
}

void CSkyCaptureAddBrowserState::Proc(CSkyContext *a1, s32 a2) {
    u8 b4[12];

    func_ov003_02109744(a1, a2, GetCaptureCommandManage(), b4);
}

static inline BOOL func_ov003_02109744_inline(ObjFiles *a0) {
    return a0->mCharFile.mFileLoadState == 5;
}

static inline BOOL func_ov003_02109744_inline2(ObjFiles *a0) {
    return a0->mPaletteFile.mFileLoadState == 5;
}

s32 CSkyCaptureAddBrowserState::func_ov003_02109744(CSkyContext *a1, s32 a2, CCaptureCommandManage *a3, u8 *a4) {
    CTouchPanel *a;
    CPadKey *b;

    a = gTouchInput.GetTouchPanel();
    b = &gKeyInput.mPad;
    switch (mUnk_17) {
        case 0:
            if (::func_ov003_02109744_inline(&mUnk_18) && func_ov003_02109744_inline2(&mUnk_18)) {
                func_ov003_02109744_inline(1);
            }
        case 1:
            if (a1->mUpper.mUnk_10 == 0) {
                gPlayerGauge->SetState(PLAYER_GAUGE_STATE_HIDDEN);
                mUnk_18.UploadChars(0, 0, 0x20, 0);
                mUnk_18.UploadPalette(0, 0, 0, 0x20);
                mUnk_18.UnloadCharFile();
                mUnk_18.UnloadPaletteFile();
                mUnk_90->mFiles = &mUnk_18;
                mUnk_90->SetAnimation(0, 0x1000, 0);
                mUnk_04 = gMessageFiles.FindOrLoad(0x10000e9);
                gSoundManager.StartSeqArc(0x15a);
                func_ov003_02109744_inline(2);
            }
            break;
        case 2:
            if (mUnk_04->TryFinishLoad() != 0) {
                if (gCurrentCaptureContext->IsSkyCapture() == 0) {
                    SetBgOffset(1, 0, 0);
                }
                gMessageWindow.StartMessage(0x10000e9, 0x26, 0, 1, 0, 0, 1, 0);
                InitObjTextBox(mUnk_94, 0, 0, 0x70003c0, 0x10, 2, 0x40, 0x28, 0x20, -1, 2, 0xe, 0x1000115, 0, 0);
                mUnk_94->PrintText(0, 0x40, 0, 9, gMessageFiles.GetMessage(0x10000e9, 0x23), 1);
                func_ov003_02109744_inline(3);
                a1->mCaptureContext->SetBlinkMode(CAPTURE_BLINK_BLINKING);
            }
            break;
        case 3:
            if (gMessageWindow.IsMessageActive() == 0) {
                if (mUnk_16 < mUnk_08->mUnk_20) {
                    gSaveData.SetSceneArg(0, (s16) mUnk_08->mUnk_00[mUnk_16]);
                    gSaveData.SetSceneArg(1, -0x100);
                    gSaveData.SetSceneArg(2, (s16) (u16) a1->mCaptureContext->mResultBonus.GetBrowserState());
                    a1->mUpper.func_ov003_02112b94(6);
                    mUnk_16++;
                    func_ov003_02109744_inline(4);
                    gSoundManager.StartSeqArc(0x16f);
                    mUnk_0c = 0;
                } else {
                    gSoundManager.StartSeqArc(0x16f);
                    func_ov003_02109744_inline(5);
                }
            }
            break;
        case 4:
            if (a1->mUpper.mUnk_10 == 0) {
                if (mUnk_0c == 0) {
                    gSoundManager.StartSeqArc(0x15a);
                    mUnk_0c = 1;
                }
                if (a->mPressed != 0 || (u16) (b->mPressed & 1) != 0) {
                    a1->mCaptureContext->SetBlinkMode(CAPTURE_BLINK_OFF);
                    if (mUnk_16 < mUnk_08->mUnk_20) {
                        gSaveData.SetSceneArg(0, (s16) mUnk_08->mUnk_00[mUnk_16]);
                        gSaveData.SetSceneArg(1, -0x100);
                        gSaveData.SetSceneArg(2, (s16) (u16) a1->mCaptureContext->mResultBonus.GetBrowserState());
                        a1->mUpper.func_ov003_02112b94(6);
                        mUnk_0c = 0;
                        mUnk_16++;
                        gSoundManager.StartSeqArc(0x16f);
                    } else {
                        gSoundManager.StartSeqArc(0x16f);
                        func_ov003_02109744_inline(5);
                    }
                }
            }
            break;
        case 5:
            gMessageWindow.CloseMessageWindow();
            a1->mColorFilter.StartFade(8, 0, 0x10, 0x2000);
            a1->mNextState = SKY_STATE_CAPTURE_AFTER;
            break;
    }
    if (gSoundManager.IsSeqPlaying(0x57) == 0 && gSoundManager.IsSeqPlaying(0x58) == 0) {
        gSoundManager.LoadSeqGroup(0x58);
        gSoundManager.StartSeq(0x57, 0);
    }
    mUnk_10 = a1->mCaptureContext->IsBlinkLit();
    mUnk_90->AdvanceAnimation();
    mUnk_94->func_v9(0);
    return 0;
}

void CSkyCaptureAddBrowserState::Leave(CSkyContext *a1) {
    CG2DCell *v2;

    mUnk_94->Release();
    if (mUnk_94 != NULL) {
        delete mUnk_94;
        mUnk_94 = NULL;
    }
    v2 = mUnk_90;
    if (v2 != 0) {
        delete v2;
        mUnk_90 = 0;
    }
    mUnk_18.UnloadCellFile();
    mUnk_18.UnloadAnimFile();
    gMessageFiles.Unload(0x10000e9);
    gBrowserTable.Unload();
}

void CSkyCaptureAddBrowserState::UpdateAfterVBlank() {
    if (mUnk_17 < 3) {
        return;
    }
    if (mUnk_10 == 0) {
        return;
    }
    mUnk_94->ArrangeBox(0);
}

void CSkyCaptureAddBrowserState::Draw() {
    COBJText *v1;
    struct Vec2 sp0;
    OamBuffer *pD = gScreenOamBuffers;

    if (mUnk_10 == 0) {
        return;
    }
    sp0.mX = 0x78000;
    sp0.mY = 0x10000;
    mUnk_90->DrawToOamBuffer(reg_GX_DISPCNT & 0x300010, pD, &sp0);
    v1 = mUnk_94;
    v1->ArrangeBox(0);
}

CSkyCaptureAddBrowserState data_ov003_02126264;
