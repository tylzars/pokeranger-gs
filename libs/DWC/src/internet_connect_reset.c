#include "internet.h"

void ResetInetConnect(struct InetConnect *work) {
    work->mState = INET_CONNECT_STEP_START;
}
