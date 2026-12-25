#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "thread_sync_and_console_info.h"
#include "code_02079d64.h"
#include "code_020864a4.h"
#include "code_022ac8d0.h"
#include "code_020776b4.h"

struct Unkov004_022ac748Z {
    /* 0000 */ s32 pad_00[960];
    /* 0f00 */ u8 mUnk_f00[0x1360];
    /* 2260 */ s32 mUnk_2260;
    /* 2264 */ u8 pad_2264[0x7];
    /* 226b */ u8 mUnk_226b;
};

struct Unkov004_022ac748Y {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
};

extern u8 data_ov004_022f4654[];
extern u8 data_ov004_022f465c[];
extern struct Unkov004_022ac748Y gWcmCpsifWork;
struct Unkov004_022ac748Z *func_ov004_022aac50();

// non-matching: size: 44 bytes smaller (0x15c vs 0x188); 61 words differ (first +0x4)
s32 func_ov004_022ac748(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unkov004_022ac748Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = ((s32(*)()) OS_DisableInterrupts)();
    if (!func_ov004_022aac50()) {
        ((s32(*)()) OS_RestoreInterrupts)(v1);
        return -1;
    }
    ((s32(*)()) OS_LockMutex)(data_ov004_022f465c);
    v2 = func_ov004_022aac50();
    if (!v2) {
        ((s32(*)()) OS_UnlockMutex)(data_ov004_022f465c);
        ((s32(*)()) OS_RestoreInterrupts)(v1);
        return -1;
    }
    if (v2->mUnk_2260 != 9 || v2->mUnk_226b == 1) {
        ((s32(*)()) OS_UnlockMutex)(data_ov004_022f465c);
        ((s32(*)()) OS_RestoreInterrupts)(v1);
        return -4;
    }
    ((s32(*)()) MI_CpuCopy8)(a1, v2->mUnk_f00, a2);
    if (a4 > 0) {
        ((s32(*)()) MI_CpuCopy8)(a3, (u8 *) v2 + (a2 + 0xf00), a4);
    }
    v3 = a2 + a4;
    v4 = ((s32(*)()) WM_SetDCFData)(WcmCpsifWmCallback, a0, v2->mUnk_f00, (u16) v3);
    switch (v4) {
        case 2:
            ((s32(*)()) OS_SleepThread)(data_ov004_022f4654);
            v5 = gWcmCpsifWork.mUnk_24;
            if (v5 != 0) {
                ((s32(*)()) OS_UnlockMutex)(data_ov004_022f465c);
                ((s32(*)()) OS_RestoreInterrupts)(v1);
                return -5;
            }
            ((s32(*)()) OS_UnlockMutex)(data_ov004_022f465c);
            ((s32(*)()) OS_RestoreInterrupts)(v1);
            return v3;
    }
    ((s32(*)()) OS_UnlockMutex)(data_ov004_022f465c);
    ((s32(*)()) OS_RestoreInterrupts)(v1);
    return -5;
}
