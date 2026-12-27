#include "main/code_020646d4.h"
#include "code_02078944.h"
#include "main/code_0202b3ec.h"

struct Random32BitState gRandContext;

void InitRandom(void) {
    gRandContext.mValue = OS_GetTick();
    gRandContext.mMultiplier = 0x5d588b65;
    gRandContext.mIncrement = 0x269ec3;
}

void NopRandom(void) {}
