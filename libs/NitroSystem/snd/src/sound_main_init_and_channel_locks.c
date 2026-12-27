#include "sound_main_init_and_channel_locks.h"

void NNS_SndMain(void) {
    while (SND_RecvCommandReply(0) != NULL) {
    }
    NNSi_SndPlayerMain();
    NNSi_SndCaptureMain();
    NNSi_SndArcStrmMain();
    SND_FlushCommand(0);
}

void BeginSleep(void *arg) {
    u32 t;

    NNSi_SndCaptureBeginSleep();
    SND_StopTimer(0, 0, 0, 0);
    t = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(t);
}
