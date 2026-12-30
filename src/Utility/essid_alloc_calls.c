#include "Utility/essid.h"

#pragma thumb on

void *CallEssidAllocFunction(u32 size) {
    return gEssidAllocFunction(size);
}

void CallEssidFreeFunction(void *ptr) {
    gEssidFreeFunction(ptr);
}

#pragma thumb off
