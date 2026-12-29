#include "session_open_data.h"
#include "link_work_create.h"

struct SessionOpenData *GetSessionOpenData(void) {
    return gLinkState.mWork->mOpenData;
}
