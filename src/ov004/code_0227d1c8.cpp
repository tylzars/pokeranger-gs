#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_022980f4.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "types.h"

struct Unkov004_022f1944B *data_ov004_022f1944;

TaskEntry *func_ov004_0227d1c8(s32 a0) {
    struct Unkov004_022f1944B *v1;
    s32 v2;
    OamEntry *v3;
    OamEntry *v4;
    OamEntry *v5;
    TaskEntry *v6;

    v1 = (struct Unkov004_022f1944B *) func_ov004_022975e8(0xc, 4);
    data_ov004_022f1944 = v1;
    v1->mUnk_08 = a0;
    v2 = data_ov004_022af468[a0];
    data_ov004_022f1944->mUnk_04 = func_ov004_022964e0(0, 0x47);
    v3 = data_ov004_022f1944->mUnk_04;
    v3->mAttr2 = (v3->mAttr2 & ~0xc00) | 0x400;
    v4 = data_ov004_022f1944->mUnk_04;
    v4->mAttr01 = v4->mAttr01 & ~0xc00;
    v4->mAttr2 = (v4->mAttr2 & ~0xf000) | (v2 << 0xc);
    v5 = data_ov004_022f1944->mUnk_04;
    v5->mAttr01 = (v5->mAttr01 & 0xfe00ff00) | 0x8b | 0xe60000;
    v6 = (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) func_ov004_0227d2d4, 0, (u32) 0x78);
    data_ov004_022f1944->mUnk_00 = v6;
    return v6;
}

void ReleaseAnimatedIcon(void) {
    func_ov004_0229897c(1, data_ov004_022f1944->mUnk_00);
    DeleteOamEntry(data_ov004_022f1944->mUnk_04);
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1944);
}

const u8 data_ov004_022af468[8] = {0xe, 0x4, 0x5, 0x0, 0x0, 0x0, 0xa8, 0x0};
