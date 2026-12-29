#include "link_work_create.h"

void TerminateWvrCallback(void) {
    gLinkState.mWvrState = LINK_WVR_STOPPED;
}
