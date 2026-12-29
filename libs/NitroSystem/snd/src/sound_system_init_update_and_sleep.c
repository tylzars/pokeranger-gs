#include "nns_snd_sound.h"
#include "sound_player.h"
#include "snd.h"
#include "pm.h"

struct SndSystemWork gSndSystemWork __attribute__((aligned(32)));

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
