#include "ov004/code_02281404.h"
#include "ov004/exp_heap.h"
#include "ov004/code_0229759c.h"
#include "mi_memory.h"
#include "code_02079d64.h"
#include "code_020790cc.h"
#include "ov004/code_02278e8c.h"
#include "code_020792f0.h"
#include "ov004/code_02276b78.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022823bc.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02298698.h"
#include "ov004/led_pattern_send.h"
#include "code_02073038.h"
#include "code_02078934.h"
#include "code_02078b28.h"
#include "code_02072fbc.h"
#include "code_0207d19c.h"
#include "code_02080800.h"
#include "ov004/code_02298444.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_022965e4.h"
#include "ov004/code_02274d3c_2.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "ov004/code_02297fa4.h"
#include "ov004/code_022980f4.h"
#include "code_0207f908.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_022980a8.h"
#include "ov004/code_022966dc.h"
#include "ov004/code_022984f8.h"
#include "ov004/code_0227fe90.h"
#include "ov004/code_02290a00.h"
#include "ov004/code_022969a4.h"
#include "code_0226f19c.h"
#include "ov004/code_02290e18.h"
#include "ov004/code_02297854.h"
#include "registers.h"

struct Unkov004_022f19a4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ struct Unkov004_022814c4_2 *mUnk_04;
};

struct Unkov004_022814c4B_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov004_022814c4_2 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ struct Unkov004_022814c4B_2 mUnk_02;
    /* 006 */ u8 pad_06[0x100];
    /* 106 */ u16 mUnk_106;
    /* 108 */ s16 mUnk_108;
    /* 10a */ u16 mUnk_10a;
    /* 10c */ s16 mUnk_10c;
    /* 10e */ s16 mUnk_10e;
    /* 110 */ u8 mUnk_110[0x6];
    /* 116 */ u8 mUnk_116;
    /* 117 */ u8 mUnk_117[0x4];
};

extern const u8 data_ov004_022af8d8[];
extern struct Unkov004_022f19a4 data_ov004_022f19a4;

const u8 data_ov004_022af8d8[12] = "NINTENDO-DS";

void func_ov004_022814c4(void) {
    s32 v3;
    s32 v5;
    struct Unkov004_022814c4B_2 *v4;
    s32 v6 __attribute__((aligned(4)));
    struct Unkov004_022814c4B_2 *v1;
    struct Unkov004_022814c4B_2 sp0;
    u8 sp4[256];

    data_ov004_022f19a4.mUnk_04 = (Unkov004_022814c4_2 *) func_ov004_022975e8(0x26c, 4);
    data_ov004_022f19a4.mUnk_00 = 0;
    MIi_CpuClear16(0, &sp0, 0x104);
    *(u8 *) &sp0.mUnk_00 = 0x50;
    sp0.mUnk_02 = 0xc;
    MI_CpuCopy8(data_ov004_022af8d8, sp4, 0xc);
    v1 = &sp0;
    data_ov004_022f19a4.mUnk_04->mUnk_00 = 3;
    struct Unkov004_022814c4_2 *v2 = data_ov004_022f19a4.mUnk_04;
    v3 = 0x41;
    v4 = &v2->mUnk_02;
    do {
        v5 = v1->mUnk_00;
        v6 = v1->mUnk_02;
        v1++;
        v3--;
        v4->mUnk_00 = v5;
        v4->mUnk_02 = v6;
        v4++;
    } while (v3 != 0);
    v2->mUnk_106 = 1;
    data_ov004_022f19a4.mUnk_04->mUnk_108 = -1;
    data_ov004_022f19a4.mUnk_04->mUnk_10a = 1;
    data_ov004_022f19a4.mUnk_04->mUnk_10c = -1;
    data_ov004_022f19a4.mUnk_04->mUnk_10e = -1;
    OS_GetMacAddress(data_ov004_022f19a4.mUnk_04->mUnk_110);
    if (func_ov004_02278e8c(func_ov004_02281684, func_ov004_02281694) == 0) {
        return;
    }
    func_020793c0();
}

void ReleaseValueRecordsRequest(s32 a0) {
    struct Unkov004_022814c4_2 *v1;

    func_ov004_02278f50();
    if (a0 != 0) {
        v1 = data_ov004_022f19a4.mUnk_04;
        if (v1->mUnk_116 == 0 && data_ov004_022f19a4.mUnk_00 == 1) {
            WriteApWorkFromAossResult(v1->mUnk_117);
        }
    }
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f19a4.mUnk_04);
}

s32 func_ov004_02281624(void) {
    s32 v1;

    if (func_ov004_02276b78((Unkov004_022814c4 *) data_ov004_022f19a4.mUnk_04) == 0) {
        data_ov004_022f19a4.mUnk_00 = 1;
        return 1;
    }
    v1 = data_ov004_022f19a4.mUnk_04->mUnk_116;
    if (v1 == 1 || (u32) ((v1 + 0xfd) & 0xff) <= 2) {
        return 0;
    }
    return 2;
}

void *func_ov004_02281684(u32 a0) {
    return func_ov004_022975e8(a0, 0x20);
}

void func_ov004_02281694(void *a0) {
    FreeExpHeapBlock(a0);
}

extern u8 data_ov004_022b1d54[];

struct Unkov004_022f1998;
