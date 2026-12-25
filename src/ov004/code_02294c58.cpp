#include "ov004/code_02294c58.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_02281d94_ov004.h"
#include "code_0208b2e8.h"
#include "types.h"
#include "ov004/child_wait_session_object.h"

BOOL func_ov004_02294c58(void) {
    ChildWaitSessionView *v1;
    s32 v2;

    v1 = gChildWaitSessionView;
    v2 = v1->mState;
    if (v2 == 1 || v2 == 0x14 || v2 == 0x17 || v2 == 0x1a || v2 == 0x1d) {
        v1->mState = 0x22;
        gChildWaitSessionView->mRequest = 0;
        return 1;
    }
    if (v2 == 4 || v2 == 5 || v2 == 6 || v2 == 0xd) {
        if (v2 == 4 && v1->mMultiBootInitFrames < 6) {
            return 0;
        }
        MB_EndToIdle();
        gChildWaitSessionView->mState = 0x10;
        gChildWaitSessionView->mRequest = 2;
        return 1;
    }
    if ((u32) ((v2 + 0xf7) & 0xff) <= 1) {
        v1->mState = 0x20;
        return 1;
    }
    if (v2 == 0xc) {
        v1->mState = 0x22;
        return 1;
    }
    return 0;
}
