#include "code_020d1e04.h"
#include "code_020d1530.h"

struct SessionOpenData *GetSessionOpenData(void) {
    return gLinkState.mWork->mOpenData;
}
