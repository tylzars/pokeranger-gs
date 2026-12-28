#include "code_020d1e04.h"
#include "code_020d1530.h"
#include "code_020d1600.h"

struct SessionOpenData *GetSessionOpenData(void) {
    return gLinkState.mWork->mOpenData;
}
