#include "ov030/code_020d5294_ov030.h"
#include "code_02069274.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201ab68.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d0b7c_ov030.h"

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
