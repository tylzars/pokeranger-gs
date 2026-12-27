#include "registers.h"
#include "ov030/code_020d00c0_ov030.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "ov030/code_020d4eb4.h"
#include "ov030/code_020d4640_ov030.h"
#include "gx_inlines.h"

CSignMemoContext gSignMemoContextObject;

CSignMemoContext *gCurrentSignMemoContext;

void CSignMemoContext::Init() {
    gCurrentSignMemoContext = this;
    mCamera.mPos.mX = 0x80000;
    mCamera.mPos.mY = 0x60000;
    mActorDataManage.Init(0x10);
    mNextSceneId = -1;
    mFlags = 0;
    mUnused68 = 3;
    mSignIndex = -1;
    mSelectedIndex = 0;
    mScroll = 0;
    NopLoadResources();
}

void CSignMemoContext::NopLoadResources() {}

void TermSignMemoContext(CSignMemoContext *context) {
    CSignMemoState *state;
    s32 i;

    state = context->GetState(context->mState);
    if (state != NULL) {
        state->Leave(context);
    }
    context->mActorDataManage.Release();
    gCurrentSignMemoContext = NULL;
    for (i = 0; i < context->mMessageFileCount; i++) {
        gMessageFiles.Unload(context->mMessageFileIds[i]);
    }
    reg_G2_BLDCNT = 0;
}

void NopUpdateSignMemoContext(CSignMemoContext *context, s32 elapsed, s32 unused) {}

void NopDrawSignMemoContext(CSignMemoContext *context) {}

void CSignMemoContext::UpdateAfterDraw() {
    if ((mFlags & SIGN_MEMO_FLAG_DUAL_CAPTURE) == 0) {
        return;
    }
    if (mShowsLowerHalf != FALSE) {
        return;
    }
    SetupCaptureOamsOtherTwin();
}

void CSignMemoContext::SetupCaptureOamsOtherTwin() {
    struct Unk020aa7d4 *oams;
    s32 oamIndex = 0;
    s32 y, x;

    oams = (struct Unk020aa7d4 *) &gScreenOamBuffers[1];

    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x60) | 0x20;
    for (y = 0; y < 192; y += 64) {
        for (x = 0; x < 256; x += 64, oamIndex++) {
            oams[oamIndex].mUnk_00 = (y & 0xff) | 0xc0000c00 | ((x & 0x1ff) << 16);
            oams[oamIndex].mUnk_04 = ((y / 8) * 32 + x / 8) | 0xf000;
        }
    }
}

void CSignMemoContext::UpdateAfterVBlank() {
    s32 showsLowerHalf;

    if ((mFlags & SIGN_MEMO_FLAG_DUAL_CAPTURE) == 0) {
        return;
    }
    showsLowerHalf = mShowsLowerHalf ^ TRUE;
    mShowsLowerHalf = showsLowerHalf;
    if (showsLowerHalf != 0) {
        GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
        GX_ResetBankForSubBG();
        GX_SetBankForSubOBJ(8);
        GX_SetBankForLCDC(4);
        reg_GX_DISPCAPCNT = 0x80320010;
        GXS_SetVisiblePlane(0x10);
        return;
    }
    GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    GX_ResetBankForSubOBJ();
    GX_SetBankForSubBG(4);
    GX_SetBankForLCDC(8);
    reg_GX_DISPCAPCNT = 0x80330010;
    GXS_SetVisiblePlane(0x4);
}

CSignMemoState *CSignMemoContext::GetState(s32 stateId) {
    switch (stateId) {
        case SIGN_MEMO_STATE_LIST:
            return &gSignMemoListState;
        case SIGN_MEMO_STATE_OVERWRITE:
            return &gSignMemoOverwriteState;
        case SIGN_MEMO_STATE_NEW:
            return &gSignMemoNewState;
        case SIGN_MEMO_STATE_REGISTER:
            return &gSignMemoRegisterState;
    }
    return NULL;
}

BOOL CSignMemoContext::LoadMessageFile(s32 fileId) {
    BOOL isNew;
    s32 i;
    s32 count;

    count = mMessageFileCount;
    if (count < 8) {
        isNew = TRUE;
        for (i = 0; i < count; i++) {
            if (fileId == mMessageFileIds[i]) {
                isNew = FALSE;
                break;
            }
        }
        if (isNew == TRUE) {
            mMessageFileCount = mMessageFileCount + 1;
            mMessageFileIds[count] = fileId;
        }
        if (gMessageFiles.GetMessage(fileId, 0) == NULL) {
            gMessageFiles.FindOrLoad(fileId);
        }
        return TRUE;
    }
    return FALSE;
}
