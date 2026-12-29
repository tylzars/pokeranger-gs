#include "session.h"
#include "link.h"

struct SessionOpenData *GetSessionOpenData(void) {
    return gLinkState.mWork->mOpenData;
}
