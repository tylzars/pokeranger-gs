#include "code_020792f0.h"
#include "registers.h"
#include "code_02078944.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077a90.h"

extern vu64 gTickOverflowCount;

void OS_GetLowEntropyData(void *buffer) {
    u16 vcount;
    OSSystemWork *work;
    u8 *macBytes;
    LowEntropyData *entropy = buffer;

    work = SYSTEM_WORK_PTR;
    macBytes = work->mNvramUserInfo.mMacAddress;
    vcount = reg_GX_VCOUNT;
    entropy->mTickAndVcount = OS_GetTickLo() | (vcount << 0x10);
    entropy->mMacAddressAndTickOverflow = (*(u16 *) (macBytes + 4) << 0x10) ^ gTickOverflowCount;
    entropy->mTickOverflowMacAddressVblankAndGxStat =
        *(u32 *) &work->mVblankCount ^ ((gTickOverflowCount >> 32) ^ *(u32 *) macBytes);
    entropy->mTickOverflowMacAddressVblankAndGxStat = entropy->mTickOverflowMacAddressVblankAndGxStat ^ reg_G3X_GXSTAT;
    entropy->mRealTimeClockFirstWord = work->mRealTimeClock.mWords[0];
    entropy->mClockSecond = work->mRealTimeClock.mWords[1];
    entropy->mMicrophone = (work->mMicSamplingData << 0x10) ^ work->mMicLastAddress;
    entropy->mTouchPanel = (work->mTouchPanel[0] << 0x10) | work->mTouchPanel[1];
    entropy->mWmRssiPoolAndButtons = reg_PAD_KEYINPUT | SYSTEM_WORK_PTR->mButtonXY | (work->mWmRssiPool << 0x10);
}

void OS_Terminate(void) {
    while (1) {
        OS_DisableInterrupts();
        OS_Halt();
    }
}
