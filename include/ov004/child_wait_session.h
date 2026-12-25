#pragma once

#include "ov004/child_wait_session_object.h"
#include "types.h"

// Values of ChildWaitSessionView.mState.
enum {
    CHILD_WAIT_STATE_IDLE = 1,
    CHILD_WAIT_STATE_WH_START,
    CHILD_WAIT_STATE_MULTIBOOT_START,
    CHILD_WAIT_STATE_MULTIBOOT_WAIT,
    CHILD_WAIT_STATE_CHILD_JOINED,
    CHILD_WAIT_STATE_DOWNLOADING,
    CHILD_WAIT_STATE_DATA_CONNECT,
    CHILD_WAIT_STATE_DATA_SHARING,
    CHILD_WAIT_STATE_SHARING_HANDSHAKE_ACKED,
    CHILD_WAIT_STATE_SHARING_BLOCK_ACKED,
    CHILD_WAIT_STATE_FINAL_REPLY,
    CHILD_WAIT_STATE_FINAL_REPLY_DONE,
    CHILD_WAIT_STATE_CHILD_LEFT,
    CHILD_WAIT_STATE_STOP_MULTIBOOT = 16,
    CHILD_WAIT_STATE_STOP_MULTIBOOT_WAIT,
    CHILD_WAIT_STATE_DOWNLOAD_STARTED_NONE,
    CHILD_WAIT_STATE_END_WH_WAIT,
    CHILD_WAIT_STATE_END_WH_DONE,
    CHILD_WAIT_STATE_CLOSE_NO_RESTART_FINALIZE,
    CHILD_WAIT_STATE_CLOSE_NO_RESTART_WAIT,
    CHILD_WAIT_STATE_CLOSE_NO_RESTART_DONE,
    CHILD_WAIT_STATE_CLOSE_RESTARTABLE_FINALIZE,
    CHILD_WAIT_STATE_CLOSE_RESTARTABLE_WAIT,
    CHILD_WAIT_STATE_CLOSE_RESTARTABLE_DONE,
    CHILD_WAIT_STATE_ABORT_FINALIZE,
    CHILD_WAIT_STATE_ABORT_WAIT,
    CHILD_WAIT_STATE_ABORT_DONE,
    CHILD_WAIT_STATE_FINALIZE_ONLY,
    CHILD_WAIT_STATE_ERROR,
    CHILD_WAIT_STATE_STOP_FINALIZE,
    CHILD_WAIT_STATE_STOP_WAIT,
    CHILD_WAIT_STATE_ENDED,
};

// The parameters of a child wait session: file paths, game name and introduction text, game id and handshake byte.
typedef struct ChildWaitParams {
    /* 00 */ char *mRomFilePathp;
    /* 04 */ void *mGameNamep;
    /* 08 */ void *mGameIntroductionp;
    /* 0c */ char *mBannerCharFilePathp;
    /* 10 */ char *mBannerPaletteFilePathp;
    /* 14 */ u32 mGgid;
    /* 18 */ u8 mHandshakeByte;
    /* 19 */ u8 pad_19[3];
} ChildWaitParams;

#ifdef __cplusplus
extern "C" {
#endif

void InitChildWaitSession(ChildWaitSessionView *session, ChildWaitParams *params);

#ifdef __cplusplus
}
#endif
