#include "sound_main_init_and_channel_locks.h"

BOOL SND_FlushCommand(u32 flags);
u32 SND_GetCurrentCommandTag(void);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_WaitForCommandProc(u32 tag);
void func_0206db74(void);
const SNDCommand *SND_RecvCommandReply(u32 flags);
void func_0206f858(void);
void func_0206d9fc(void);
void func_0206ce60(void);

void NNS_SndMain(void) {
    while (SND_RecvCommandReply(0) != NULL) {
    }
    func_0206ce60();
    func_0206d9fc();
    func_0206f858();
    SND_FlushCommand(0);
}

void BeginSleep(void *arg) {
    u32 t;

    func_0206db74();
    SND_StopTimer(0, 0, 0, 0);
    t = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(t);
}
