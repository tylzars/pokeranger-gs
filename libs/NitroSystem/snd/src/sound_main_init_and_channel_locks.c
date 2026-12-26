#include "sound_main_init_and_channel_locks.h"

BOOL SND_FlushCommand(u32 flags);
u32 SND_GetCurrentCommandTag(void);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_WaitForCommandProc(u32 tag);
void NNSi_SndCaptureBeginSleep(void);
const SNDCommand *SND_RecvCommandReply(u32 flags);
void NNSi_SndArcStrmMain(void);
void NNSi_SndCaptureMain(void);
void NNSi_SndPlayerMain(void);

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
