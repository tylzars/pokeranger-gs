#include "types.h"
#include "code_022ac924.h"

struct Unkov004_022ac614 {
    /* 0000 */ u8 pad_00[0x260];
    /* 0260 */ s32 mUnk_260;
    /* 0264 */ u8 pad_264[0x7];
    /* 026b */ u8 mUnk_26b;
    /* 026c */ u8 pad_26c[0xc94];
    /* 0f00 */ u8 mUnk_f00[0x1100];
    /* 2000 */ u8 mUnk_2000[0x144];
    /* 2144 */ u8 mUnk_2144[0x4];
};

struct Unkov004_022f465c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
};

extern struct Unkov004_022f465c data_ov004_022f465c;

void func_ov004_022ac910(s32 a0) {
    ((struct Unkov004_022ac614 * (*) ()) WcmCpsifUnlockMutexInIRQ)(&data_ov004_022f465c);
}
