#include "code_0206fe40.h"
#include "code_020680f0.h"
#include "code_0206f624.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077ebc.h"

void func_0206fe40(Unk0206fe40B *a0, u32 a1) {
    OS_CreateThread(&a0->mUnk_00, func_02070ca4, a0, &a0->mUnk_4c0, 0x400, a1);
    NNS_FndInitList(&a0->mUnk_4e0, 0);
    OS_InitMutex(&a0->mUnk_4c8);
    a0->mUnk_4c0.mHead = a0->mUnk_4c0.mTail = 0;
    OS_WakeupThreadDirect(&a0->mUnk_00);
}
