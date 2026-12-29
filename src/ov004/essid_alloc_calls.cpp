#include "ov004/essid_alloc_calls.h"
#include "ov004/essid_wifi_session.h"

#pragma thumb on

void *CallEssidAllocFunction(u32 size) {
    return gEssidAllocFunction(size);
}

void CallEssidFreeFunction(void *ptr) {
    gEssidFreeFunction(ptr);
}

#pragma thumb off
