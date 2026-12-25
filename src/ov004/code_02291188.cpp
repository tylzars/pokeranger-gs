#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02291188.h"
#include "ov004/code_02290f9c.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/menu_pair_objects.h"
#include "ov004/nce_oam.h"
#include "types.h"

const u16 data_ov004_022afdc2[5][2] = {{0x20, 0x21}, {0x50, 0x30}, {0x68, 0x21}, {0x98, 0x30}, {0xb0, 0x21}};

void func_ov004_02291188(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mUnk_04->mUnk_00[1], 0, &v1, &b0);
    v1 += 8;
    if (v1 < 0x50 || v1 > 0x100) {
        for (v2 = 1; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x50;
    for (v2 = 1; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0229126c);
}

void func_ov004_0229126c(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mUnk_04->mUnk_00[2], 0, &v1, &b0);
    v1 += 8;
    if (v1 < 0x68 || v1 > 0x100) {
        for (v2 = 2; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x68;
    for (v2 = 2; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_02291350);
}

void func_ov004_02291350(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mUnk_04->mUnk_00[3], 0, &v1, &b0);
    v1 += 8;
    if (v1 < 0x98 || v1 > 0x100) {
        for (v2 = 3; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x98;
    for (v2 = 3; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_02291434);
}

// non-matching: sched
void func_ov004_02291434(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mUnk_04->mUnk_00[4], 0, &v1, &b0);
    v1 += 8;
    if (v1 < 0xb0 || v1 > 0x100) {
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[4], -1, v1, 0x21);
        return;
    }
    {
        OamRange *v2 = gMenuPairScreenMap.mUnk_04->mUnk_00[4];
        v1 = 0xb0;
        func_ov004_02296274(v2, -1, v1, 0x21);
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_022914d4);
}

void func_ov004_022914d4(TaskEntry *a0, void *a1) {
    func_ov004_0229895c(0, a0);
    gMenuPairScreenMap.mUnk_04->mUnk_14 = 0;
}

void StartMenuPairObjectsSlideOut(void) {
    gMenuPairScreenMap.mUnk_04->mUnk_18 = 1;
    gMenuPairScreenMap.mUnk_04->mUnk_14 =
        (TaskEntry *) func_ov004_022988b4((u32) 0, (s32) func_ov004_02291624, 0, (u32) 0x78);
}

void func_ov004_0229153c(s32 a0) {
    s32 v1;

    for (v1 = 0; v1 < 5; v1 += 2) {
        func_ov004_0229644c(1, data_ov004_022afda4[a0][v1],
                            GetOamRangeEntry(gMenuPairScreenMap.mUnk_04->mUnk_00[v1], 0));
        func_ov004_02296364(gMenuPairScreenMap.mUnk_04->mUnk_00[v1], -1, 0);
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v1], -1, data_ov004_022afdc2[v1][0],
                            data_ov004_022afdc2[v1][1]);
        func_ov004_022961f4(gMenuPairScreenMap.mUnk_04->mUnk_00[v1], -1, 0, data_ov004_022afdb3[a0][v1]);
    }
    LoadMenuPairScreenMap(a0);
}

BOOL IsMenuPairObjectsSliding(void) {
    return gMenuPairScreenMap.mUnk_04->mUnk_14 != 0;
}

// non-matching: sched
void func_ov004_02291624(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mUnk_04->mUnk_00[4], 0, &v1, &b0);
    v1 -= 8;
    if (v1 > 0x98) {
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[4], -1, v1, 0x21);
        return;
    }
    {
        OamRange *v2 = gMenuPairScreenMap.mUnk_04->mUnk_00[4];
        v1 = 0x98;
        func_ov004_02296274(v2, -1, v1, 0x21);
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_022916b8);
}

void func_ov004_022916b8(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mUnk_04->mUnk_00[3], 0, &v1, &b0);
    v1 -= 8;
    if (v1 > 0x68) {
        for (v2 = 3; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x68;
    for (v2 = 3; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_02291794);
}

void func_ov004_02291794(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mUnk_04->mUnk_00[2], 0, &v1, &b0);
    v1 -= 8;
    if (v1 > 0x50) {
        for (v2 = 2; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x50;
    for (v2 = 2; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_02291870);
}

void func_ov004_02291870(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 b0;
    s32 v2;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mUnk_04->mUnk_00[1], 0, &v1, &b0);
    v1 -= 8;
    if (v1 > 0x20) {
        for (v2 = 1; v2 < 5; v2++) {
            func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
        }
        return;
    }
    v1 = 0x20;
    for (v2 = 1; v2 < 5; v2++) {
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v2], -1, v1, data_ov004_022afdc2[v2][1]);
    }
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0229194c);
}

void func_ov004_0229194c(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;
    s32 v1;

    GetOamRangeEntryPosition(gMenuPairScreenMap.mUnk_04->mUnk_00[0], 0, &b4, &b0);
    b4 -= 8;
    for (v1 = 0; v1 < 5; v1++) {
        func_ov004_02296274(gMenuPairScreenMap.mUnk_04->mUnk_00[v1], -1, b4, data_ov004_022afdc2[v1][1]);
    }
    if (b4 > 0x1d6) {
        return;
    }
    if (b4 < 0x100) {
        return;
    }
    func_ov004_0229895c(0, a0);
    for (v1 = 0; v1 < 5; v1++) {
        func_ov004_022960bc(gMenuPairScreenMap.mUnk_04->mUnk_00[v1]);
    }
    FreeExpHeapBlockAndClearPointer((void **) &gMenuPairScreenMap.mUnk_04);
}

BOOL IsMenuPairObjectsNotSlidingOut(void) {
    if (gMenuPairScreenMap.mUnk_04 == 0) {
        return 1;
    }
    return gMenuPairScreenMap.mUnk_04->mUnk_18 == 0;
}

struct Unkov004_022f1a90 gMenuPairScreenMap;
