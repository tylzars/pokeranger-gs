#include "types.h"
#include "code_0208dc20.h"
#include "code_02077ebc.h"
#include "code_02077ff0.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_02076f40.h"
#include "code_0208da10.h"

struct Unk02077058_7 {
    /* 00 */ struct Unk020cfca8_8 *mUnk_00;
    /* 04 */ struct Unk020cfca8_8 *mUnk_04;
};

struct Unk0208bdf4_4 {
    /* 00 */ struct Unk0208bdf4_4 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_8 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_8 *mUnk_7c;
    /* 80 */ struct Unk020c6594_8 *mUnk_80;
    /* 84 */ struct Unk020cfca8_8 *mUnk_84;
    /* 88 */ struct Unk02077058_7 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct OSVAlarm *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_4 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_4 mUnk_c4;
};

struct Unk020cfca8_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594_8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_8 *mUnk_10;
    /* 14 */ struct Unk020cfca8_8 *mUnk_14;
};

struct Unk020cfc60 {
    /* 00 */ s32 mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020cfc84 {
    /* 00 */ s32 mUnk_00[7];
    /* 1c */ s32 mUnk_1c;
};

extern s32 (*volatile gExitFunctions[])();
s32 _Z9ExitBySwii();

s32 ExitTail(s32 a0) {
    s32 *v1;
    s32 v3;
    s32 (*v4)();
    s32 *v5;
    s32 v6;
    void (*v7)(void);

    if (OS_TryLockMutex(gLockMutexes) == 0) {
        gLockOwnerThreadIds[0] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[0] = 1;
    } else if (gLockOwnerThreadIds[0] == OSi_ThreadInfo.mCurrentThread->mId) {
        v1 = gLockHoldCounts;
        v1[0] = v1[0] + 1;
    } else {
        OS_LockMutex(gLockMutexes);
        gLockOwnerThreadIds[0] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[0] = 1;
    }
    while (data_020cfb50.mExitFunctionCount > 0) {
        v3 = data_020cfb50.mExitFunctionCount - 1;
        v4 = gExitFunctions[v3];
        data_020cfb50.mExitFunctionCount = v3;
        v4();
    }
    v5 = gLockHoldCounts;
    v6 = v5[0] - 1;
    v5[0] = v6;
    if (v6 == 0) {
        OS_UnlockMutex(gLockMutexes);
    }
    v7 = data_020cfb50.mExitTailCallback;
    if (v7 != 0) {
        v7();
        data_020cfb50.mExitTailCallback = 0;
    }
    return _Z9ExitBySwii(fflush(0));
}

s32 gLockOwnerThreadIds[9];
