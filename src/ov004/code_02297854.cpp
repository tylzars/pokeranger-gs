#include "types.h"
#include "ov004/code_0229768c.h"
#include "code_020805a0.h"
#include "code_0207699c.h"
#include "code_02076810.h"
#include "ov004/code_02297ef4.h"
#include "os_interrupt.h"
#include "code_02077a90.h"

struct Unkov004_022f1acc_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ struct Unkov004_02297854 *mUnk_04;
};

struct Unkov004_022f1acc_3 *func_ov004_02297da0(void) {
    struct Unkov004_022f1acc_3 *v1;
    struct Unkov004_022f1acc_3 *v2;
    struct Unkov004_022f1acc_3 *v3;
    struct Unkov004_022f1acc_3 *v4;

    if (data_ov004_022f1acc.mUnk_00 != 0) {
        v1 = (Unkov004_022f1acc_3 *) ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf);
        if (v1) {
            return v1;
        }
        v2 = (Unkov004_022f1acc_3 *) (PM_SetLCDPower(1));
        if (!v2) {
            return v2;
        }
        data_ov004_022f1acc.mUnk_00 = 0;
        return (Unkov004_022f1acc_3 *) (&data_ov004_022f1acc);
    }
    v3 = (Unkov004_022f1acc_3 *) ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf);
    if (!v3) {
        return v3;
    }
    v4 = (Unkov004_022f1acc_3 *) (PM_SetLCDPower(0));
    if (v4) {
        v4 = (Unkov004_022f1acc_3 *) (&data_ov004_022f1acc);
        v4->mUnk_00 = 1;
    }
    return v4;
}

struct Unkov004_022f1ae4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov004_022f1ae4 data_ov004_022f1ae4;

s32 func_ov004_02297e1c(void) {
    s32 v1;

    data_ov004_022f1ae4.mUnk_04 = *(volatile s32 *) 0x4000210;
    OS_SetIrqMask(0x40018);
    OS_EnableIrqMask(1);
    data_ov004_022f1ae4.mUnk_00 = (int) (OS_GetIrqFunction(1));
    OS_SetIrqFunction(1, TaskVBlankIrqHandler);
    OS_ResetRequestIrqMask(1);
    v1 = *(vu16 *) 0x4000208;
    *(vu16 *) 0x4000208 = 1;
    return OS_EnableInterrupts(1, v1);
}

s32 func_ov004_02297e90(void) {
    u16 r6old = *(vu16 *) 0x4000208;
    *(vu16 *) 0x4000208 = 0;
    OS_SetIrqMask((*(struct Unkov004_022f1ae4 *) &data_ov004_022f1ae4).mUnk_04);
    return ((s32(*)(...)) OS_SetIrqFunction)(1, (*(struct Unkov004_022f1ae4 *) &data_ov004_022f1ae4).mUnk_00);
}
