#include "link.h"

void TerminateWvrCallback(void) {
    gLinkState.mWvrState = LINK_WVR_STOPPED;
}
