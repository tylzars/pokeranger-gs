#include "code_0226c0a4.h"

void ResetInetConnect(struct InetConnect *work) {
    work->mState = INET_CONNECT_STEP_START;
}
