#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d1e04.h"
#include "code_020d1600.h"

struct SessionOpenData *GetSessionOpenData(void) {
    return gLinkState.mWork->mOpenData;
}
