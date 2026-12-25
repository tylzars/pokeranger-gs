#include "registers.h"
#include "ov004/code_02281404.h"
#include "ov004/code_0229768c.h"
#include "code_0207f424.h"
#include "code_0207f8f4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02297854.h"
#include "ov004/exp_heap.h"
#include "code_020792f0.h"
#include "types.h"
#include "code_0207f5cc.h"
#include "tp.h"

u8 data_ov004_022f1ad4[0xe];

void func_ov004_02297740(void) {
    func_ov004_02297750();
    func_ov004_02297854();
}

void func_ov004_02297750(void) {
    struct Unkov004_02297854 *v1;
    u16 v2;
    s32 i;
    u8 *v4;

    v1 = data_ov004_022f1acc.mUnk_04;
    v2 = ((reg_PAD_KEYINPUT | *(vu16 *) HW_BUTTON_XY_BUF) ^ 0x2fff) & 0x2fff;
    v1->mUnk_32 = (v1->mUnk_30 ^ v2) & v2;
    data_ov004_022f1acc.mUnk_04->mUnk_36 = v1->mUnk_30 & (v1->mUnk_30 ^ v2);
    data_ov004_022f1acc.mUnk_04->mUnk_30 = v2;
    data_ov004_022f1acc.mUnk_04->mUnk_34 = data_ov004_022f1acc.mUnk_04->mUnk_32;
    v4 = data_ov004_022f1ad4;
    for (i = 0; i < 0xe; i++, v4++) {
        if ((v2 & (u16) (1 << i)) == 0) {
            *v4 = 0;
        } else {
            (*v4)++;
            if (*v4 == 0x28) {
                data_ov004_022f1acc.mUnk_04->mUnk_34 |= (u16) (1 << i);
            } else if (*v4 == 0x2f) {
                data_ov004_022f1acc.mUnk_04->mUnk_34 |= (u16) (1 << i);
                *v4 = 0x28;
            }
        }
    }
}

void ReleaseKeyTouchInput(void) {
    do {
        func_0207f524();
        TP_WaitBusy(4);
    } while (func_0207f8f4(4));
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1acc.mUnk_04);
}

void func_ov004_0229768c(void) {
    TPCalibrateParam b0;

    data_ov004_022f1acc.mUnk_04 = (struct Unkov004_02297854 *) func_ov004_022975e8(sizeof(struct Unkov004_02297854), 4);
    if (!TP_GetUserInfo(&b0)) {
        func_020793c0();
    }
    TP_SetCalibrateParam(&b0);
    func_0207f424(0, 4, data_ov004_022f1acc.mUnk_04, 5);
    TP_WaitBusy(2);
    if (func_0207f8f4(2)) {
        func_020793c0();
    }
    func_ov004_02297740();
}

struct Unkov004_022f1acc data_ov004_022f1acc;
