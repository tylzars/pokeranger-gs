#include "sound_channel_alarm_and_capture_locks.h"
#include "sound_capture_effect.h"
#include "track_and_channel_commands.h"

u32 sChannelLock;
u32 sCaptureLock;
u32 sAlarmLock;

void EndSleep(void) {
    NNSi_SndCaptureEndSleep();
}

s32 NNS_SndLockChannel(s32 channels) {
    if (channels == 0) {
        return 1;
    }
    if ((channels & sChannelLock) != 0) {
        return 0;
    }
    SND_LockChannel(channels, 0);
    sChannelLock = sChannelLock | channels;
    return 1;
}

void NNS_SndUnlockChannel(u32 channels) {
    if (channels == 0) {
        return;
    }
    SND_UnlockChannel(channels, 0);
    sChannelLock = sChannelLock & ~channels;
}

void NNS_SndUnlockCapture(u32 captures) {
    sCaptureLock &= ~captures;
}

s32 NNS_SndAllocAlarm(void) {
    s32 alarmBit;
    s32 lockedAlarms;
    s32 i;

    alarmBit = 1;
    lockedAlarms = sAlarmLock;
    i = 0;
    do {
        if ((lockedAlarms & alarmBit) == 0) {
            sAlarmLock = sAlarmLock | alarmBit;
            return i;
        }
        i++;
        alarmBit <<= 1;
    } while (i < 8);
    return -1;
}

void NNS_SndFreeAlarm(s32 alarm) {
    sAlarmLock = sAlarmLock & ~(1 << alarm);
}

void NNSi_SndInitResourceMgr(void) {
    sChannelLock = 0;
    sCaptureLock = 0;
    sAlarmLock = 0;
}
