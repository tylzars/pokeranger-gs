#include "code_0206d7c4.h"

extern NNSFndList sStrmList;
void NNS_FndRemoveListObject(NNSFndList *list, void *object);
void NNS_SndFreeAlarm(s32 alarm);
u32 SND_GetCurrentCommandTag(void);
BOOL SND_FlushCommand(u32 flags);
void PM_DeletePreSleepCallback(PMSleepCallbackInfo *info);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void PM_DeletePostSleepCallback(PMSleepCallbackInfo *info);
void SND_WaitForCommandProc(u32 tag);

// Stops the timers and the sleep callbacks of a started stream, waits for the sound commands, and shuts it down.
void ForceStopStrm(NNSSndStrm *stream) {
    u32 tag;

    if (stream->mStartFlag) {
        SND_StopTimer(stream->mChBitMask, 0, 1 << stream->mAlarmNo, 0);
        PM_DeletePreSleepCallback(&stream->mPreSleepInfo);
        PM_DeletePostSleepCallback(&stream->mPostSleepInfo);
        stream->mStartFlag = 0;
        tag = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(tag);
    }
    ShutdownStrm(stream);
}

void ShutdownStrm(NNSSndStrm *stream) {
    NNS_SndFreeAlarm(stream->mAlarmNo);
    NNS_FndRemoveListObject(&sStrmList, stream);
    stream->mActiveFlag = 0;
}
