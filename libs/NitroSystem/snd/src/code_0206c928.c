#include "code_0206c928.h"
#include "code_0207a7c0.h"

extern struct Unk0206c9bc sCaptureLock;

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

void func_0206c970(u32 a0) {
    if (a0 == 0) {
        return;
    }
    SND_UnlockChannel(a0, 0);
    sCaptureLock.mUnk_08 = sCaptureLock.mUnk_08 & ~a0;
}
