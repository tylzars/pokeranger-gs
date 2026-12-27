#include "code_020d190c.h"
#include "code_020d1600.h"

void func_02001124(void *a0);

void ReleaseLinkWork(void) {
    if (gLinkState.mWork->mUnk_d84 != 0) {
        func_02001124(gLinkState.mWork->mUnk_d84);
        gLinkState.mWork->mUnk_d84 = 0;
    }
    if (gLinkState.mWork != 0) {
        func_02001124(gLinkState.mWork);
    }
    gLinkState.mWork = 0;
}
