#include "code_020d190c.h"
#include "code_020d1600.h"

void FreeMemory(void *a0);

void ReleaseLinkWork(void) {
    if (gLinkState.mWork->mUnk_d84 != 0) {
        FreeMemory(gLinkState.mWork->mUnk_d84);
        gLinkState.mWork->mUnk_d84 = 0;
    }
    if (gLinkState.mWork != 0) {
        FreeMemory(gLinkState.mWork);
    }
    gLinkState.mWork = 0;
}
