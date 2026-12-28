#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d1654.h"
#include "main/code_02067948.h"

void TerminateWvr(void) {
    WVR_TerminateAsync((s32(*)()) TerminateWvrCallback, 0);
}
