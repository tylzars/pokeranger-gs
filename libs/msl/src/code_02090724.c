#include "types.h"
#include "code_0208dc20.h"
#include "thread_sync_and_console_info.h"
#include "code_02077ff0.h"
#include "code_0208da10.h"

typedef s32 (*FN)();
extern u8 data_020cfd50[];
extern u8 data_020d0084[];


struct Unk02090724 {
    /* 00 */ u8 pad_00[0x6c];
    /* 6c */ s32 mUnk_6c;
};

struct Unk02090724B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02090724 *mUnk_04;
};

extern struct Unk02090724B OSi_ThreadInfo;

u8 data_020cfd50[48];
u8 data_020d0084[28];

s32 func_02090724(s32 a0) {
    void (*v1)(int);

    if (a0 < 1 || a0 > 7) {
        return -1;
    }
    if (OS_TryLockMutex((OSMutex *) data_020cfd50) == 0) {
        data_020cfc60[7] = OSi_ThreadInfo.mUnk_04->mUnk_6c;
        data_020cfc84[7] = 1;
    } else if (data_020cfc60[7] == OSi_ThreadInfo.mUnk_04->mUnk_6c) {
        data_020cfc84[7]++;
    } else {
        OS_LockMutex((OSMutex *) data_020cfd50);
        data_020cfc60[7] = OSi_ThreadInfo.mUnk_04->mUnk_6c;
        data_020cfc84[7] = 1;
    }
    v1 = ((void (**)(int)) data_020d0084)[a0 - 1];
    if (v1 != (void (*)(int)) 1) {
        ((void (**)(int)) data_020d0084)[a0 - 1] = 0;
    }
    if (--data_020cfc84[7] == 0) {
        OS_UnlockMutex((OSMutex *) data_020cfd50);
    }
    if (v1 == (void (*)(int)) 1 || (v1 == 0 && a0 == 1)) {
        return 0;
    }
    if (v1 == 0) {
        func_0208da34(0);
    }
    v1(a0);
    return 0;
}
