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

typedef struct Unkov004_022f19a4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ struct Unkov004_022814c4_2 *mUnk_04;
} Unkov004_022f19a4;

typedef struct Unkov004_022814c4B_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
} Unkov004_022814c4B_2;

typedef struct Unkov004_022814c4_2 {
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
} Unkov004_022814c4_2;

extern const u8 data_ov004_022af8d8[];
extern struct Unkov004_022f19a4 data_ov004_022f19a4;

EditAddrKeyboard *gEditAddrKeyboard;

void ReleaseEditAddrKeyboard(TaskEntry *a0, void *a1) {
    s32 i;

    func_ov004_0229895c(0, a0);
    for (i = 0; i < 4; i++) {
        func_ov004_022960bc(gEditAddrKeyboard->mRowTextRanges[i]);
        func_ov004_02296bd0(gEditAddrKeyboard->mRowTexts[i]);
    }
    for (i = 0; i < 2; i++) {
        func_ov004_022960bc(gEditAddrKeyboard->mRow4Keys[i]);
    }
    for (i = 0; i < 2; i++) {
        DeleteOamEntry(gEditAddrKeyboard->mExtraKeys[i]);
    }
    for (i = 0; i < 0xa; i++) {
        DeleteOamEntry(gEditAddrKeyboard->mDigitKeys[i]);
    }
    FreeExpHeapBlockAndClearPointer(&gEditAddrKeyboard);
}

extern u8 data_ov004_022b1d54[];

struct Unkov004_022f1998;
