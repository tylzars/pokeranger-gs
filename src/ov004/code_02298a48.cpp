#include "ov004/code_02298698.h"
#include "code_0207699c.h"
#include "code_020805dc.h"
#include "os_interrupt.h"
#include "ov004/code_02281404.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022965e4.h"
#include "ov004/code_02297ef4.h"
#include "ov004/exp_heap.h"
#include "ov004/messages.h"
#include "ov004/oam_buffers.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02297f20.h"
#include "ov004/code_022965c8.h"
#include "main/code_02000b98.h"
#include "ov004/code_02274d3c_2.h"
#include "code_02275880.h"
#include "ov004/nvram_new_wifi_info.h"
#include "ov004/code_02298b10.h"

struct Unkov004_022f1998_4 {
    /* 00 */ struct Unkov004_022980f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s8 mUnk_08;
};

s32 func_ov004_02298a48(s32 (*a0)(), s32 (*a1)(), s32 a2) {
    s32 v1;

    data_ov004_022f1b2c.mUnk_08 = (int (*)(...))(a0);
    data_ov004_022f1b2c.mUnk_0c = (int (*)(...))(a1);
    data_ov004_022f1b2c.mUnk_04 = 0;
    data_ov004_022f1b2c.mUnk_1c = 0;
    data_ov004_022f1b2c.mUnk_20 = 0;
    data_ov004_022f1b2c.mUnk_10 = 0;
    data_ov004_022f1b2c.mUnk_14 = 0;
    if (func_ov004_02299068() == 0) {
        data_ov004_022f1b2c.mUnk_04 = 9;
        return 0;
    }
    v1 = data_ov004_022f1b2c.mUnk_08(0x2000, 8);
    data_ov004_022f1b2c.mUnk_18 = v1;
    if (v1 == 0) {
        data_ov004_022f1b2c.mUnk_04 = 1;
        func_ov004_02299080();
        return 0;
    }
    if (func_ov004_022990ac(a2, v1) == 0) {
        data_ov004_022f1b2c.mUnk_04 = 9;
        data_ov004_022f1b2c.mUnk_0c(data_ov004_022f1b2c.mUnk_18);
        func_ov004_02299080();
        return 0;
    }
    data_ov004_022f1b2c.mUnk_00 = 1;
    return 1;
}
