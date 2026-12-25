#include "sound_channel_alarm_and_capture_locks.h"
#include "code_0206c928.h"

struct Unk0206c9bc sCaptureLock;

void NNS_SndUnlockCapture(u32 captures) {
    sCaptureLock.mUnk_00 &= ~captures;
}
