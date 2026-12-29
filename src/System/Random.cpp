#include "code_02078944.h"
#include "EnvEffect/EnvEffectEncounter.h"

struct Random32BitState gRandContext;

void InitRandom(void) {
    gRandContext.mValue = OS_GetTick();
    gRandContext.mMultiplier = 0x5d588b65;
    gRandContext.mIncrement = 0x269ec3;
}

void NopRandom(void) {}
