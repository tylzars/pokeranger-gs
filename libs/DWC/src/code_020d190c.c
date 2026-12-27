#include "code_020d190c.h"
#include "code_020d1600.h"
#include "code_020d0ddc.h"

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
