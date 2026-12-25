#include "ov004/code_02297854.h"
#include "types.h"
#include "registers.h"
#include "ov004/task_input.h"
#include "code_0207f3d4.h"
#include "code_0207f5cc.h"
#include "code_020724c8.h"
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

#pragma push
#pragma opt_dead_assignments off
void func_ov004_02297854(void) {
    TPData b0;
    struct Unkov004_02297854 *v5;
    s32 i;
    u8 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = data_ov004_022f1acc.mUnk_04->mUnk_38.mUnk_00_0 ? 1 : 0;
    v1 = 0;
    v3 = func_0207f5bc();
    v5 = data_ov004_022f1acc.mUnk_04;
    u16 v6 = v5->mUnk_28.mUnk_00;
    u16 v7 = v5->mUnk_28.mUnk_02;
    v5->mUnk_2c.mUnk_00 = v6;
    v5->mUnk_2c.mUnk_02 = v7;
    for (i = 0; i < 4; i++, v3 = FX_ModS32(v3 + 4, 5)) {
        TPData *v8 = &data_ov004_022f1acc.mUnk_04->mUnk_00[v3];
        if (v8->touch == 1 && v8->validity == 0) {
            v1 = 1;
            TP_GetCalibratedPoint(&b0, v8);
            SetPosition(b0.x, b0.y, &data_ov004_022f1acc.mUnk_04->mUnk_28.mUnk_00);
            break;
        }
    }
    v4 = v1 ^ v2;
    data_ov004_022f1acc.mUnk_04->mUnk_38.mUnk_00_1 = v1 & v4;
    data_ov004_022f1acc.mUnk_04->mUnk_38.mUnk_00_3 = v2 & v4;
    data_ov004_022f1acc.mUnk_04->mUnk_38.mUnk_00_0 = v1;
    data_ov004_022f1acc.mUnk_04->mUnk_38.mUnk_00_2 = data_ov004_022f1acc.mUnk_04->mUnk_38.mUnk_00_1;
    if (v1 == 0) {
        data_ov004_022f1acc.mUnk_01 = 0;
        return;
    }
    data_ov004_022f1acc.mUnk_01++;
    if (data_ov004_022f1acc.mUnk_01 == 40) {
        data_ov004_022f1acc.mUnk_04->mUnk_38.mUnk_00_2 = 1;
    } else if (data_ov004_022f1acc.mUnk_01 == 47) {
        data_ov004_022f1acc.mUnk_04->mUnk_38.mUnk_00_2 = 1;
        data_ov004_022f1acc.mUnk_01 = 40;
    }
}
#pragma pop

BOOL AreKeysPressed(u32 a0) {
    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    return a0 == (a0 & data_ov004_022f1acc.mUnk_04->mUnk_32);
}

BOOL AreKeysPressedOrRepeated(u32 a0) {
    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    return a0 == (a0 & data_ov004_022f1acc.mUnk_04->mUnk_34);
}

BOOL AreKeysReleased(u32 a0) {
    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    return a0 == (a0 & data_ov004_022f1acc.mUnk_04->mUnk_36);
}

BOOL IsTouchDownInRect(const Rect *rect) {
    struct Unkov004_02297854 *p;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mUnk_04;
    if (!p->mUnk_38.mUnk_00_0) {
        return FALSE;
    }
    if (rect->mX > p->mUnk_28.mUnk_00) {
        return FALSE;
    }
    if (rect->mRight < p->mUnk_28.mUnk_00) {
        return FALSE;
    }
    if (rect->mY > p->mUnk_28.mUnk_02) {
        return FALSE;
    }
    return rect->mBottom >= p->mUnk_28.mUnk_02;
}

BOOL IsTouchPressedInRect(const Rect *rect) {
    struct Unkov004_02297854 *p;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mUnk_04;
    if (!p->mUnk_38.mUnk_00_1) {
        return FALSE;
    }
    if (rect->mX > p->mUnk_28.mUnk_00) {
        return FALSE;
    }
    if (rect->mRight < p->mUnk_28.mUnk_00) {
        return FALSE;
    }
    if (rect->mY > p->mUnk_28.mUnk_02) {
        return FALSE;
    }
    return rect->mBottom >= p->mUnk_28.mUnk_02;
}

BOOL IsTouchPressedOrRepeatedInRect(const Rect *rect) {
    struct Unkov004_02297854 *p;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mUnk_04;
    if (!p->mUnk_38.mUnk_00_2) {
        return FALSE;
    }
    if (rect->mX > p->mUnk_28.mUnk_00) {
        return FALSE;
    }
    if (rect->mRight < p->mUnk_28.mUnk_00) {
        return FALSE;
    }
    if (rect->mY > p->mUnk_28.mUnk_02) {
        return FALSE;
    }
    return rect->mBottom >= p->mUnk_28.mUnk_02;
}

BOOL func_ov004_02297c48(const Rect *rect) {
    struct Unkov004_02297854 *p;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mUnk_04;
    if (!p->mUnk_38.mUnk_00_3) {
        return FALSE;
    }
    if (rect->mX > p->mUnk_28.mUnk_00) {
        return FALSE;
    }
    if (rect->mRight < p->mUnk_28.mUnk_00) {
        return FALSE;
    }
    if (rect->mY > p->mUnk_28.mUnk_02) {
        return FALSE;
    }
    return rect->mBottom >= p->mUnk_28.mUnk_02;
}

BOOL IsTouchPressedInOriginSizeRect(const OriginSizeRect *originSizeRect) {
    Rect b0;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    b0.mX = originSizeRect->mX;
    b0.mY = originSizeRect->mY;
    b0.mRight = originSizeRect->mX + originSizeRect->mWidth;
    b0.mBottom = originSizeRect->mY + originSizeRect->mHeight;
    return IsTouchPressedInRect(&b0);
}

#pragma push
#pragma opt_dead_assignments off
BOOL func_ov004_02297d38(u16 *output) {
    struct Unkov004_02297854 *p;
    s32 v2;
    s32 v3;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mUnk_04;
    if (!p->mUnk_38.mUnk_00_0) {
        v2 = p->mUnk_2c.mUnk_00;
        v3 = p->mUnk_2c.mUnk_02;
        output[0] = v2;
        output[1] = v3;
        return FALSE;
    }
    v2 = p->mUnk_28.mUnk_00;
    v3 = p->mUnk_28.mUnk_02;
    output[0] = v2;
    output[1] = v3;
    return TRUE;
}
#pragma pop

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
