#include "ov004/child_wait_session_object.h"
#include "ov004/wh_session.h"
#include "ov004/child_wait_session.h"
#include "ov004/code_02294d34.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_02085554.h"

extern ChildWaitSessionView *gChildWaitSessionView;
BOOL func_ov004_02294b18(void);
void MB_EndToIdle(void);
u32 GetWhState(void);
void func_ov004_02294a10(void);
void AdvanceChildWaitDataSharing(void);
void InitChildWaitMultiBoot(void);
void StartChildWaitDataConnect(void);
void AdvanceChildWaitWhStart(void);
BOOL EndChildWaitWh(void);
void AdvanceChildWaitMultiBoot(void);
void AdvanceChildWaitAfterReply(void);
void StartMultiBootDownloads(void);
BOOL func_ov004_02294664(void);
void SetWhGgid(u32 ggid);

void ResetChildWaitSessionState(void) {
    SetWhGgid(gChildWaitSessionView->mGameRegistry.mGgid);
    gChildWaitSessionView->mState = CHILD_WAIT_STATE_IDLE;
    gChildWaitSessionView->mTgid = WM_GetNextTgid();
    MI_CpuCopy8(gChildWaitSessionView->mUnk_aa0[1], gChildWaitSessionView->mApStoreFirstBlockCopy,
                sizeof(gChildWaitSessionView->mApStoreFirstBlockCopy));
    gChildWaitSessionView->mHandshakeDone = 0;
    gChildWaitSessionView->mStallCount = 0;
    gChildWaitSessionView->mTgid++;
}

BOOL StartChildWaitSession(void) {
    if (gChildWaitSessionView->mState == CHILD_WAIT_STATE_IDLE ||
        gChildWaitSessionView->mState == CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE ||
        gChildWaitSessionView->mState == CHILD_WAIT_STATE_ABORT_DONE) {
        ResetChildWaitSessionState();
        func_ov004_02294664();
        gChildWaitSessionView->mState = CHILD_WAIT_STATE_WH_START;
        return 1;
    }
    return 0;
}

BOOL StartChildWaitDownload(void) {
    if (gChildWaitSessionView->mState == CHILD_WAIT_STATE_CHILD_JOINED) {
        gChildWaitSessionView->mState = CHILD_WAIT_STATE_DOWNLOADING;
        StartMultiBootDownloads();
        return 1;
    }
    return 0;
}

void AdvanceChildWaitState(void) {
    switch (gChildWaitSessionView->mState) {
        case CHILD_WAIT_STATE_IDLE:
            if (gChildWaitSessionView->mRequest == CHILD_WAIT_REQUEST_START) {
                gChildWaitSessionView->mRequest = CHILD_WAIT_REQUEST_NONE;
                StartChildWaitSession();
                return;
            }
            if (gChildWaitSessionView->mRequest == CHILD_WAIT_REQUEST_STOP) {
                gChildWaitSessionView->mRequest = CHILD_WAIT_REQUEST_NONE;
                gChildWaitSessionView->mState = CHILD_WAIT_STATE_ENDED;
            }
            return;
        case CHILD_WAIT_STATE_WH_START:
            AdvanceChildWaitWhStart();
            return;
        case CHILD_WAIT_STATE_MULTIBOOT_START:
            InitChildWaitMultiBoot();
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_MULTIBOOT_WAIT;
            return;
        case CHILD_WAIT_STATE_MULTIBOOT_WAIT:
            gChildWaitSessionView->mMultiBootInitFrames++;
            AdvanceChildWaitMultiBoot();
            return;
        case CHILD_WAIT_STATE_CHILD_JOINED:
        case CHILD_WAIT_STATE_DOWNLOADING:
            AdvanceChildWaitMultiBoot();
            return;
        case CHILD_WAIT_STATE_DATA_CONNECT:
            StartChildWaitDataConnect();
            return;
        case CHILD_WAIT_STATE_DATA_SHARING:
        case CHILD_WAIT_STATE_SHARING_HANDSHAKE_ACKED:
        case CHILD_WAIT_STATE_SHARING_BLOCK_ACKED:
            AdvanceChildWaitDataSharing();
            return;
        case CHILD_WAIT_STATE_FINAL_REPLY:
            AdvanceChildWaitAfterReply();
            return;
        case CHILD_WAIT_STATE_STOP_MULTIBOOT:
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_STOP_MULTIBOOT_WAIT;
            return;
        case CHILD_WAIT_STATE_STOP_MULTIBOOT_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                EndChildWaitWh();
            }
            return;
        case CHILD_WAIT_STATE_DOWNLOAD_STARTED_NONE:
            MB_EndToIdle();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT;
            return;
        case CHILD_WAIT_STATE_END_WH_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    func_ov004_02294b18();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_END_WH_DONE;
                }
            }
            return;
        case CHILD_WAIT_STATE_CLOSE_NO_RESTART_FINALIZE:
            func_ov004_02294a10();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT;
            return;
        case CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    func_ov004_02294b18();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_NO_RESTART_DONE;
                }
            }
            return;
        case CHILD_WAIT_STATE_CLOSE_RESTARTABLE_FINALIZE:
            func_ov004_02294a10();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_RESTARTABLE_WAIT;
            return;
        case CHILD_WAIT_STATE_CLOSE_RESTARTABLE_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    func_ov004_02294b18();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE;
                }
            }
            return;
        case CHILD_WAIT_STATE_ABORT_FINALIZE:
            func_ov004_02294a10();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_ABORT_WAIT;
            return;
        case CHILD_WAIT_STATE_ABORT_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    func_ov004_02294b18();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ABORT_DONE;
                    return;
                } else {
                    u32 stateFrames = gChildWaitSessionView->mEndWaitFrames;

                    if (stateFrames % 0x1e == 1 && stateFrames > 0x37) {
                        func_ov004_02294a10();
                    }
                }
            }
            return;
        case CHILD_WAIT_STATE_STOP_FINALIZE:
            func_ov004_02294a10();
            gChildWaitSessionView->mEndWaitFrames = 0;
            gChildWaitSessionView->mState = CHILD_WAIT_STATE_STOP_WAIT;
            return;
        case CHILD_WAIT_STATE_STOP_WAIT:
            if (gChildWaitSessionView->mEndWaitFrames++ > 0x1e) {
                if (GetWhState() == WH_STATE_IDLE) {
                    func_ov004_02294b18();
                    gChildWaitSessionView->mState = CHILD_WAIT_STATE_ENDED;
                }
            }
            return;
        case CHILD_WAIT_STATE_FINALIZE_ONLY:
            func_ov004_02294a10();
            return;
        case CHILD_WAIT_STATE_ENDED:
            return;
    }
}

void GetChildWaitStateChange(u8 *stateOut, u8 *changedOut) {
    *stateOut = gChildWaitSessionView->mState;
    if (gChildWaitSessionView->mState != gChildWaitSessionView->mPrevState) {
        *changedOut = 1;
    } else {
        *changedOut = 0;
    }
    gChildWaitSessionView->mPrevState = gChildWaitSessionView->mState;
}
