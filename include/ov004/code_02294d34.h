#pragma once

#include "types.h"

// Values of ChildWaitSessionView.mRequest.
enum {
    CHILD_WAIT_REQUEST_NONE,
    CHILD_WAIT_REQUEST_START,
    CHILD_WAIT_REQUEST_STOP,
};

#ifdef __cplusplus
extern "C" {
#endif

void ResetChildWaitSessionState(void);
BOOL StartChildWaitSession(void);
BOOL StartChildWaitDownload(void);
void AdvanceChildWaitState(void);
void GetChildWaitStateChange(u8 *stateOut, u8 *changedOut);

#ifdef __cplusplus
}
#endif
