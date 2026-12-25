#include "code_0206c9bc.h"

extern struct Unk0206c9bc sCaptureLock;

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

void func_0206ca04(s32 a0) {
    sCaptureLock.mUnk_04 = sCaptureLock.mUnk_04 & ~(1 << a0);
}
