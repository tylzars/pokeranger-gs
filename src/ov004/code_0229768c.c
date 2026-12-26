#include "ov004/code_0229768c.h"
#include "registers.h"
#include "ov004/code_0227ff70.h"
#include "code_0207f424.h"
#include "code_0207f8f4.h"
#include "ov004/code_02297538.h"
#include "code_020792f0.h"
#include "types.h"
#include "code_0207f5cc.h"
#include "tp.h"
#include "ov004/task_input.h"
#include "code_0207f3d4.h"
#include "code_020724c8.h"
#include "code_0207f908.h"
#include "code_0207699c.h"
#include "code_02076810.h"
#include "ov004/code_02297e1c.h"
#include "os_interrupt.h"
#include "code_02077a90.h"

u8 data_ov004_022f1ad4[0xe];

void func_ov004_0229768c(void) {
    TPCalibrateParam b0;

    data_ov004_022f1acc.mKeyTouchInput = (struct KeyTouchInput *) func_ov004_022975e8(sizeof(struct KeyTouchInput), 4);
    if (!TP_GetUserInfo(&b0)) {
        func_020793c0();
    }
    TP_SetCalibrateParam(&b0);
    func_0207f424(0, 4, data_ov004_022f1acc.mKeyTouchInput, 5);
    TP_WaitBusy(2);
    if (func_0207f8f4(2)) {
        func_020793c0();
    }
    func_ov004_02297740();
}

void ReleaseKeyTouchInput(void) {
    do {
        func_0207f524();
        TP_WaitBusy(4);
    } while (func_0207f8f4(4));
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1acc.mKeyTouchInput);
}

void func_ov004_02297740(void) {
    func_ov004_02297750();
    func_ov004_02297854();
}

void func_ov004_02297750(void) {
    struct KeyTouchInput *v1;
    u16 v2;
    s32 i;
    u8 *v4;

    v1 = data_ov004_022f1acc.mKeyTouchInput;
    v2 = ((reg_PAD_KEYINPUT | *(vu16 *) HW_BUTTON_XY_BUF) ^ 0x2fff) & 0x2fff;
    v1->mKeysPressed = (v1->mKeysDown ^ v2) & v2;
    data_ov004_022f1acc.mKeyTouchInput->mKeysReleased = v1->mKeysDown & (v1->mKeysDown ^ v2);
    data_ov004_022f1acc.mKeyTouchInput->mKeysDown = v2;
    data_ov004_022f1acc.mKeyTouchInput->mKeysPressedOrRepeated = data_ov004_022f1acc.mKeyTouchInput->mKeysPressed;
    v4 = data_ov004_022f1ad4;
    for (i = 0; i < 0xe; i++, v4++) {
        if ((v2 & (u16) (1 << i)) == 0) {
            *v4 = 0;
        } else {
            (*v4)++;
            if (*v4 == 0x28) {
                data_ov004_022f1acc.mKeyTouchInput->mKeysPressedOrRepeated |= (u16) (1 << i);
            } else if (*v4 == 0x2f) {
                data_ov004_022f1acc.mKeyTouchInput->mKeysPressedOrRepeated |= (u16) (1 << i);
                *v4 = 0x28;
            }
        }
    }
}

struct InputPowerState data_ov004_022f1acc;

#pragma opt_dead_assignments off
void func_ov004_02297854(void) {
    TPData b0;
    struct KeyTouchInput *v5;
    s32 i;
    u8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v6;
    u16 v7;

    v2 = data_ov004_022f1acc.mKeyTouchInput->mBits.mDown ? 1 : 0;
    v1 = 0;
    v3 = func_0207f5bc();
    v5 = data_ov004_022f1acc.mKeyTouchInput;
    v6 = v5->mTouchPoint.mX;
    v7 = v5->mTouchPoint.mY;
    v5->mPrevTouchPoint.mX = v6;
    v5->mPrevTouchPoint.mY = v7;
    for (i = 0; i < 4; i++, v3 = FX_ModS32(v3 + 4, 5)) {
        TPData *v8 = &data_ov004_022f1acc.mKeyTouchInput->mTouchSamples[v3];
        if (v8->touch == 1 && v8->validity == 0) {
            v1 = 1;
            TP_GetCalibratedPoint(&b0, v8);
            SetPosition(b0.x, b0.y, &data_ov004_022f1acc.mKeyTouchInput->mTouchPoint.mX);
            break;
        }
    }
    v4 = v1 ^ v2;
    data_ov004_022f1acc.mKeyTouchInput->mBits.mUnk_00_1 = v1 & v4;
    data_ov004_022f1acc.mKeyTouchInput->mBits.mUnk_00_3 = v2 & v4;
    data_ov004_022f1acc.mKeyTouchInput->mBits.mDown = v1;
    data_ov004_022f1acc.mKeyTouchInput->mBits.mUnk_00_2 = data_ov004_022f1acc.mKeyTouchInput->mBits.mUnk_00_1;
    if (v1 == 0) {
        data_ov004_022f1acc.mTouchRepeatFrames = 0;
        return;
    }
    data_ov004_022f1acc.mTouchRepeatFrames++;
    if (data_ov004_022f1acc.mTouchRepeatFrames == 40) {
        data_ov004_022f1acc.mKeyTouchInput->mBits.mUnk_00_2 = 1;
    } else if (data_ov004_022f1acc.mTouchRepeatFrames == 47) {
        data_ov004_022f1acc.mKeyTouchInput->mBits.mUnk_00_2 = 1;
        data_ov004_022f1acc.mTouchRepeatFrames = 40;
    }
}
#pragma opt_dead_assignments reset

BOOL AreKeysPressed(u32 a0) {
    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    return a0 == (a0 & data_ov004_022f1acc.mKeyTouchInput->mKeysPressed);
}

BOOL AreKeysPressedOrRepeated(u32 a0) {
    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    return a0 == (a0 & data_ov004_022f1acc.mKeyTouchInput->mKeysPressedOrRepeated);
}

BOOL AreKeysReleased(u32 a0) {
    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    return a0 == (a0 & data_ov004_022f1acc.mKeyTouchInput->mKeysReleased);
}

BOOL IsTouchDownInRect(const Rect *rect) {
    struct KeyTouchInput *p;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mKeyTouchInput;
    if (!p->mBits.mDown) {
        return FALSE;
    }
    if (rect->mX > p->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mRight < p->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mY > p->mTouchPoint.mY) {
        return FALSE;
    }
    return rect->mBottom >= p->mTouchPoint.mY;
}

BOOL IsTouchPressedInRect(const Rect *rect) {
    struct KeyTouchInput *p;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mKeyTouchInput;
    if (!p->mBits.mUnk_00_1) {
        return FALSE;
    }
    if (rect->mX > p->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mRight < p->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mY > p->mTouchPoint.mY) {
        return FALSE;
    }
    return rect->mBottom >= p->mTouchPoint.mY;
}

BOOL IsTouchPressedOrRepeatedInRect(const Rect *rect) {
    struct KeyTouchInput *p;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mKeyTouchInput;
    if (!p->mBits.mUnk_00_2) {
        return FALSE;
    }
    if (rect->mX > p->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mRight < p->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mY > p->mTouchPoint.mY) {
        return FALSE;
    }
    return rect->mBottom >= p->mTouchPoint.mY;
}

BOOL func_ov004_02297c48(const Rect *rect) {
    struct KeyTouchInput *p;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mKeyTouchInput;
    if (!p->mBits.mUnk_00_3) {
        return FALSE;
    }
    if (rect->mX > p->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mRight < p->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mY > p->mTouchPoint.mY) {
        return FALSE;
    }
    return rect->mBottom >= p->mTouchPoint.mY;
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

#pragma opt_dead_assignments off
BOOL func_ov004_02297d38(u16 *output) {
    struct KeyTouchInput *p;
    s32 v2;
    s32 v3;

    if ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) {
        return FALSE;
    }
    p = data_ov004_022f1acc.mKeyTouchInput;
    if (!p->mBits.mDown) {
        v2 = p->mPrevTouchPoint.mX;
        v3 = p->mPrevTouchPoint.mY;
        output[0] = v2;
        output[1] = v3;
        return FALSE;
    }
    v2 = p->mTouchPoint.mX;
    v3 = p->mTouchPoint.mY;
    output[0] = v2;
    output[1] = v3;
    return TRUE;
}
#pragma opt_dead_assignments reset

void func_ov004_02297da0(void) {
    if (data_ov004_022f1acc.mLcdOff != 0) {
        if (!((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) && PM_SetLCDPower(1)) {
            data_ov004_022f1acc.mLcdOff = 0;
        }
    } else if (((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf) && PM_SetLCDPower(0)) {
        data_ov004_022f1acc.mLcdOff = 1;
    }
}

typedef struct SavedVBlankIrq {
    /* 00 */ s32 mIrqFunction;
    /* 04 */ s32 mIrqMask;
} SavedVBlankIrq;
