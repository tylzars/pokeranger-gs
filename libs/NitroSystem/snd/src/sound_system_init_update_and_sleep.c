#include "sound_system_init_update_and_sleep.h"
#include "sound_player_init.h"
#include "track_and_channel_commands.h"
#include "sound_main_init_and_channel_locks.h"
#include "sound_resource_manager_init.h"
#include "sound_channel_alarm_and_capture_locks.h"
#include "sound_capture_effect.h"
#include "sleep_callback_add_delete.h"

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
