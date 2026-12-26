#include "code_020792f0.h"
#include "ov004/child_wait_session_object.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/child_wait_session.h"
#include "ov004/code_02281ccc.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02281f34.h"
#include "ov004/code_02294d34.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02298698.h"
#include "types.h"

void func_ov004_02281d94(void (*a0)(s32)) {
    gChildWaitSession = (ChildWaitSession *) func_ov004_022975e8(0x1e2a4, 0x20);
    gChildWaitSession->mCallback = a0;
    gChildWaitSession->mEventPending = 0;
    gChildWaitSession->mStopRequested = 0;
    {
        ChildWaitParams b0 = {
            "dwc:/move/child.srl", 0, 0, "dwc:/move/banner.char", "dwc:/move/banner.plt", 345, 0,
        };
        b0.mGameNamep = GetMessageEntry(data_ov004_022f19d8, 0);
        b0.mGameIntroductionp = GetMessageEntry(data_ov004_022f19d8, 1);
        b0.mHandshakeByte = func_ov004_02281c3c();
        InitChildWaitSession(&gChildWaitSession->mSessionView, &b0);
        if (StartChildWaitSession() == 0) {
            func_020793c0();
        }
        gChildWaitSession->mStepTask =
            func_ov004_022988b4(0, func_ov004_02281f34, NULL, 0x78);
    }
}

ChildWaitSession *gChildWaitSession;
