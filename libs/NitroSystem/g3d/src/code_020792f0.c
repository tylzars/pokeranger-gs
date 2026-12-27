#include "code_020792f0.h"
#include "registers.h"
#include "code_02078944.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077a90.h"

extern vu64 gTickOverflowCount;

void OS_GetLowEntropyData(void *buffer) {
    u16 v1;
    OSSystemWork *v2;
    u8 *v4;
    LowEntropyData *v5 = buffer;

    v2 = SYSTEM_WORK_PTR;
    v4 = v2->mNvramUserInfo.mMacAddress;
    v1 = reg_GX_VCOUNT;
    v5->mTickAndVcount = OS_GetTickLo() | (v1 << 0x10);
    v5->mMacAddressAndTickOverflow = (*(u16 *) (v4 + 4) << 0x10) ^ gTickOverflowCount;
    v5->mTickOverflowMacAddressVblankAndGxStat =
        *(u32 *) &v2->mVblankCount ^ ((gTickOverflowCount >> 32) ^ *(u32 *) v4);
    v5->mTickOverflowMacAddressVblankAndGxStat = v5->mTickOverflowMacAddressVblankAndGxStat ^ reg_G3X_GXSTAT;
    v5->mRealTimeClockFirstWord = v2->mRealTimeClock.mWords[0];
    v5->mClockSecond = v2->mRealTimeClock.mWords[1];
    v5->mMicrophone = (v2->mMicSamplingData << 0x10) ^ v2->mMicLastAddress;
    v5->mTouchPanel = (v2->mTouchPanel[0] << 0x10) | v2->mTouchPanel[1];
    v5->mWmRssiPoolAndButtons = reg_PAD_KEYINPUT | SYSTEM_WORK_PTR->mButtonXY | (v2->mWmRssiPool << 0x10);
}

void OS_Terminate(void) {
    while (1) {
        OS_DisableInterrupts();
        OS_Halt();
    }
}
