#include "types.h"
#include "code_022ac924.h"
#include "code_022ac910.h"

struct Unkov004_022f465c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
};

extern struct Unkov004_022f465c data_ov004_022f465c;

void func_ov004_022ac910(s32 a0) {
    WcmCpsifUnlockMutexInIRQ((OSMutex *) &data_ov004_022f465c);
}
