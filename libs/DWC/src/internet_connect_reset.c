#include "internet_connect_reset.h"

void ResetInetConnect(struct InetConnect *work) {
    work->mState = INET_CONNECT_STEP_START;
}
