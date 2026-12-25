#include "sound_channel_alarm_and_capture_locks.h"

extern u32 sCaptureLock;

void NNS_SndUnlockCapture(u32 captures) {
    sCaptureLock &= ~captures;
}
