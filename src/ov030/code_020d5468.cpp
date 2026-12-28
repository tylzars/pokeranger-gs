#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_02010668.h"
#include "main/code_02022000.h"
#include "sound_ids.h"
#include "code_02074a94.h"

CSignRegisterScene::CSignRegisterScene() {}

CSignRegisterScene::~CSignRegisterScene() {}

void CSignRegisterScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "SignRegisterScene.cpp", 0x2f, __FUNCTION__);
    mContext = &gSignMemoContextObject;
    mCurrentState = (CSignMemoState *) mContext->GetState(SIGN_MEMO_STATE_REGISTER);
    mContext->mState = SIGN_MEMO_STATE_REGISTER;
    InitContext();
}

void CSignRegisterScene::InitContext() {
    gSoundManager.ResetToCommonGroup();
    gSoundManager.LoadGroup(GRP_MENU_SIGN);
    gSoundManager.LoadGroup(GRP_MENU_SYSTEM);
    gSoundManager.LoadSeqGroupTwin(GRP_BGM_SIGN);
    gSoundManager.StartSeq(SEQ_BGM_SIGN, 0);
    mContext->Init();
    mContext->mPrevSceneId = mPrevSceneId;
    mCurrentState->Enter(mContext);
    mContext->mNextState = SIGN_MEMO_STATE_NONE;
}
