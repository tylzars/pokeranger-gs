#include "code_0206c82c.h"
#include "code_0206cdac.h"
#include "code_0207a7c0.h"
#include "sound_main_init_and_channel_locks.h"
#include "code_0206ca24.h"

void EndSleep(void);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info);
void NNSi_SndCaptureInit(void);
struct SndSystemWork data_020c2240 __attribute__((aligned(32)));
u8 data_020c2280[2][0x11e0] __attribute__((aligned(32)));
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info);

void NNS_SndInit(void) {
    if (data_020c2240.mInitialized != 0) {
        return;
    }
    data_020c2240.mInitialized = 1;
    SND_Init();
    data_020c2240.mPreSleepCallback.mCallback = BeginSleep;
    data_020c2240.mPreSleepCallback.mArg = 0;
    data_020c2240.mPostSleepCallback.mCallback = (PMSleepCallback) EndSleep;
    data_020c2240.mPostSleepCallback.mArg = 0;
    PM_PrependPreSleepCallback(&data_020c2240.mPreSleepCallback);
    PM_AppendPostSleepCallback(&data_020c2240.mPostSleepCallback);
    NNSi_SndInitResourceMgr();
    NNSi_SndCaptureInit();
    NNSi_SndPlayerInit();
    data_020c2240.mCurDriverInfo = -1;
    data_020c2240.mDriverInfoFirstFlag = 1;
}
