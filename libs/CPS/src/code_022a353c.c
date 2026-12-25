#include "types.h"
#include "code_02078944.h"
#include "code_022a1f1c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"

struct Unkov004_022a353cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x7];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[5];
    /* 28 */ s32 mUnk_28;
};

struct Unkov004_022a353cY {
    /* 00 */ s32 pad_00[20];
    /* 50 */ s32 mUnk_50;
};

extern struct Unkov004_022a353cY gSendFailed;
s32 func_ov004_022a33b8();

s32 func_ov004_022a353c(struct Unkov004_022a353cZ *a0) {
    u32 v2;
    s32 v1;
    s32 v3;

    v1 = func_ov004_022a33b8();
    for (v2 = 0; v2 < 3; v2++) {
        a0->mUnk_28 = v1;
        a0->mUnk_08 = 2;
        a0->mUnk_10 = (s32) (((s64(*)()) OS_GetTick)() >> 16);
        ((s32(*)()) tcp_send_handshake)(a0, 2, 0x18);
        v3 = ((s32(*)()) OS_DisableInterrupts)();
        if (a0->mUnk_08 == 2 && gSendFailed.mUnk_50 != 0) {
            a0->mUnk_04 = 1;
            ((s32(*)()) OS_SleepThread)(0);
        }
        ((s32(*)()) OS_RestoreInterrupts)(v3);
        if (a0->mUnk_08 == 4) {
            return 0;
        }
        if (gSendFailed.mUnk_50 == 0) {
            break;
        }
    }
    return 1;
}
