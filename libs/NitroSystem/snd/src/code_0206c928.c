#include "code_0206c928.h"
#include "code_0207a7c0.h"

s32 NNS_SndLockChannel(s32 a0) {
    if (a0 == 0) {
        return 1;
    }
    if ((a0 & sCaptureLock.mUnk_08) != 0) {
        return 0;
    }
    SND_LockChannel(a0, 0);
    sCaptureLock.mUnk_08 = sCaptureLock.mUnk_08 | a0;
    return 1;
}

void NNS_SndUnlockChannel(u32 a0) {
    if (a0 == 0) {
        return;
    }
    SND_UnlockChannel(a0, 0);
    sCaptureLock.mUnk_08 = sCaptureLock.mUnk_08 & ~a0;
}

struct Unk0206c9bc sCaptureLock;

void NNS_SndUnlockCapture(u32 captures) {
    sCaptureLock.mUnk_00 &= ~captures;
}

s32 NNS_SndAllocAlarm(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    v2 = sCaptureLock.mUnk_04;
    v3 = 0;
    do {
        if ((v2 & v1) == 0) {
            sCaptureLock.mUnk_04 = sCaptureLock.mUnk_04 | v1;
            return v3;
        }
        v3++;
        v1 <<= 1;
    } while (v3 < 8);
    return -1;
}

void NNS_SndFreeAlarm(s32 a0) {
    sCaptureLock.mUnk_04 = sCaptureLock.mUnk_04 & ~(1 << a0);
}
