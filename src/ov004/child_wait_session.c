#include "ov004/child_wait_session_object.h"
#include "ov004/code_0228e37c.h"
#include "ov004/child_wait_session.h"
#include "code_02274360.h"
#include "ov004/code_02292c80.h"
#include "code_02078944.h"

struct ApStore *func_ov004_02290b10(void);
void ClearChildWaitSharedEntries(void);
extern ChildWaitSessionView *gChildWaitSessionView;

void InitChildWaitSession(ChildWaitSessionView *session, ChildWaitParams *params) {
    gChildWaitSessionView = session;
    InitMultiBootParent(session->mMultiBootParent);
    gChildWaitSessionView->mTgid = 0;
    gChildWaitSessionView->mChannel = 0;
    gChildWaitSessionView->mState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionView->mPrevState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionView->mEndWaitFrames = 0;
    ClearChildWaitSharedEntries();
    gChildWaitSessionView->mGameRegistry.mRomFilePathp = params->mRomFilePathp;
    gChildWaitSessionView->mGameRegistry.mGameNamep = params->mGameNamep;
    gChildWaitSessionView->mGameRegistry.mGameIntroductionp = params->mGameIntroductionp;
    gChildWaitSessionView->mGameRegistry.mIconCharPathp = params->mBannerCharFilePathp;
    gChildWaitSessionView->mGameRegistry.mIconPalettePathp = params->mBannerPaletteFilePathp;
    gChildWaitSessionView->mGameRegistry.mGgid = params->mGgid;
    gChildWaitSessionView->mHandshakeByte = params->mHandshakeByte;
    gChildWaitSessionView->mGameRegistry.mMaxPlayerNum = 2;
    OS_GetTick();
    ReadNvramEntries(gChildWaitSessionView->mNvramEntries);
    OS_GetTick();
    gChildWaitSessionView->mUnk_aa0[1] = func_ov004_02290b10();
}
