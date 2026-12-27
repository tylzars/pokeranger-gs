#include "code_0206c82c.h"
#include "code_0206cdac.h"
#include "code_0207a7c0.h"
#include "sound_main_init_and_channel_locks.h"
#include "code_0206ca24.h"

void EndSleep(void);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info);
void NNSi_SndCaptureInit(void);
struct SndSystemWork gSndSystemWork __attribute__((aligned(32)));
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info);

void NNS_SndInit(void) {
    if (gSndSystemWork.mInitialized != 0) {
        return;
    }
    gSndSystemWork.mInitialized = 1;
    SND_Init();
    gSndSystemWork.mPreSleepCallback.mCallback = BeginSleep;
    gSndSystemWork.mPreSleepCallback.mArg = 0;
    gSndSystemWork.mPostSleepCallback.mCallback = (PMSleepCallback) EndSleep;
    gSndSystemWork.mPostSleepCallback.mArg = 0;
    PM_PrependPreSleepCallback(&gSndSystemWork.mPreSleepCallback);
    PM_AppendPostSleepCallback(&gSndSystemWork.mPostSleepCallback);
    NNSi_SndInitResourceMgr();
    NNSi_SndCaptureInit();
    NNSi_SndPlayerInit();
    gSndSystemWork.mCurDriverInfo = -1;
    gSndSystemWork.mDriverInfoFirstFlag = 1;
}
