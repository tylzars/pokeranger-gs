#include "code_02077c6c.h"
#include "code_02077340.h"
#include "ov004/code_02298b10.h"
#include "code_02077e40.h"
#include "ov004/code_02298698.h"
#include "ov004/code_02299604.h"
#include "ov004/code_0229a2b4.h"
#include "ov004/code_0229a670.h"
#include "ov004/code_0229b970.h"
#include "types.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02077c2c.h"
#include "code_02077ebc.h"
#include "code_020846d0.h"
#include "code_02068e10.h"
#include "ov004/code_0229bd28.h"

struct Unkov004_022f1b50 data_ov004_022f1b50;

void *data_ov004_022f2410[1];

void func_ov004_02298b10(void *a0) {
    OS_CreateThread(&data_ov004_022f1b50.mUnk_000, (void (*)(void *)) func_ov004_02298b58, a0, data_ov004_022f2410,
                    0x800, 0x10);
    OS_WakeupThreadDirect(&data_ov004_022f1b50.mUnk_000);
}

void func_ov004_02298b58(s32 (*a0)(...)) {
    func_ov004_02299ce8();
    func_ov004_02299124();
    data_ov004_022f1b2c.mUnk_0c(data_ov004_022f1b2c.mUnk_18);
    func_ov004_02299080();
    data_ov004_022f1b2c.mUnk_00 = 0;
    a0();
}

static inline s32 func_ov004_0229939c_inline(s32 a0) {
    s32 v1;

    v1 = 0;
    if (a0 >= 'A' && a0 <= 'Z') {
        v1 = 1;
    }
    return v1;
}

static inline s32 func_ov004_0229939c_inline2(s32 a0) {
    return func_ov004_0229939c_inline(a0) ? a0 + 0x20 : a0;
}

static inline s32 func_ov004_0229939c_inline3(s32 a0) {
    if (a0 >= 'A' && a0 <= 'Z') {
        a0 += 0x20;
    }
    return a0;
}
