#include "ov004/code_02276b58.h"
#include "ov004/essid_wifi_session.h"
#include "types.h"

#pragma thumb on

void *CallEssidAllocFunction(u32 size) {
    return gEssidAllocFunction(size);
}

void CallEssidFreeFunction(void *ptr) {
    gEssidFreeFunction(ptr);
}

#pragma thumb off
