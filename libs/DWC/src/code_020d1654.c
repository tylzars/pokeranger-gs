#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d1654.h"

s32 WVR_TerminateAsync();

void TerminateWvr(void) {
    WVR_TerminateAsync(TerminateWvrCallback, 0);
}
