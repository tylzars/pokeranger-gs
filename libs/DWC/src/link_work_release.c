#include "link.h"
#include "wvr.h"
#include "command_table.h"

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
