#include "code_020792f0.h"
#include "registers.h"
#include "code_02078944.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077a90.h"

vu64 gTickOverflowCount;

void OS_GetLowEntropyData(void *a0) {
    u16 v1;
    OSSystemWork *v2;
    u8 *v4;
    struct Unk02067790 *v5 = a0;

    v2 = SYSTEM_WORK_PTR;
    v4 = v2->mNvramUserInfo.mMacAddress;
    v1 = reg_GX_VCOUNT;
    v5->mUnk_00 = OS_GetTickLo() | (v1 << 0x10);
    v5->mUnk_04 = (*(u16 *) (v4 + 4) << 0x10) ^ (u32) gTickOverflowCount;
    v5->mUnk_08 = *(u32 *) &v2->mVblankCount ^ ((gTickOverflowCount >> 32) ^ *(u32 *) v4);
    v5->mUnk_08 = v5->mUnk_08 ^ reg_G3X_GXSTAT;
    v5->mUnk_0c = v2->mRealTimeClock.mWords[0];
    v5->mUnk_10 = v2->mRealTimeClock.mWords[1];
    v5->mUnk_14 = (v2->mMicSamplingData << 0x10) ^ v2->mMicLastAddress;
    v5->mUnk_18 = (v2->mTouchPanel[0] << 0x10) | v2->mTouchPanel[1];
    v5->mUnk_1c = reg_PAD_KEYINPUT | SYSTEM_WORK_PTR->mButtonXY | (v2->mUnk_398 << 0x10);
}

void OS_Terminate(void) {
    while (1) {
        OS_DisableInterrupts();
        OS_Halt();
    }
}
