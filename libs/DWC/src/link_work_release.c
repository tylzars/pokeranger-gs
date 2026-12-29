#include "link_work_release.h"
#include "wvr_start.h"
#include "command_table_release.h"

void ReleaseLinkWork(void) {
    if (gLinkState.mWork->mWhWork != 0) {
        FreeMemory(gLinkState.mWork->mWhWork);
        gLinkState.mWork->mWhWork = 0;
    }
    if (gLinkState.mWork != 0) {
        FreeMemory(gLinkState.mWork);
    }
    gLinkState.mWork = 0;
}
