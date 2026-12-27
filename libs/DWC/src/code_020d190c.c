#include "code_020d190c.h"
#include "code_020d1600.h"

void FreeMemory(void *a0);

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
