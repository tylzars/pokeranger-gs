#include "ov004/child_wait_session_object.h"
#include "ov004/code_02281f1c.h"
#include "types.h"

extern ChildWaitSession *gChildWaitSession;

u8 *GetChildUserBuffer(void) {
    return gChildWaitSession->mChildUser;
}
