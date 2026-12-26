#include "ov004/code_0227ddc4.h"
#include "ov004/code_0229650c.h"
#include "ov004/exp_heap.h"
#include "ov004/menu_pair_loading.h"
#include "code_02075988.h"
#include "code_020757a8.h"

OamRange **gSelectionObjects;

const char *gHlNscNames[20] = {
    "char/jb2HlWiFi.nsc.l",   "char/jb2HlAp.nsc.l",      "char/jb3HlList1.nsc.l", "char/jb3HlList2.nsc.l",
    "char/jb3HlList3.nsc.l",  "char/jb4HlSet1.nsc.l",    "char/jb4HlSet2.nsc.l",  "char/jb4HlSet3.nsc.l",
    "char/jb4HlUsb.nsc.l",    "char/jb4HlSsid.nsc.l",    "char/jb4HlWep.nsc.l",   "char/jb4HlIp.nsc.l",
    "char/jb4HlMask.nsc.l",   "char/jb4HlGateway.nsc.l", "char/jb4HlDns0.nsc.l",  "char/jb4HlDns1.nsc.l",
    "char/jb5HlOption.nsc.l", "char/jb5HlInfo.nsc.l",    "char/jb5HlErase.nsc.l", "char/jb5HlMove.nsc.l"};

void func_ov004_0227df88(void);

void *func_ov004_022975e8(u32 a0, s32 a1);
void func_ov004_022960bc(OamRange *a0);
void func_ov004_02296274(OamRange *a0, s32 a1, u32 a2, u32 a3);
void func_ov004_02296364(OamRange *a0, s32 a1, u32 a2);
u32 func_ov004_02281bf4(void);

const u8 data_ov004_022af4f0[6][2] = {{0xa, 0xb}, {4, 5}, {2, 3}, {0xc, 0xd}, {0xe5, 0}, {0x26, 0}};

void func_ov004_0227ddc4(void) {
    func_ov004_0227df88();
    FreeExpHeapBlockAndClearPointer(&gSelectionObjects);
}

void func_ov004_0227dddc(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 i;

    func_ov004_0227df88();
    for (i = 0; i < 2; i++) {
        gSelectionObjects[i] = CreateOamRangeFromNceImage(0, data_ov004_022af4f0[a0][i], 1);
        func_ov004_02296364(gSelectionObjects[i], -1, 1);
    }
    func_ov004_02296274(gSelectionObjects[0], -1, a1, a3);
    func_ov004_02296274(gSelectionObjects[1], -1, a2, a3);
}

void func_ov004_0227de98(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 j = 6;
    s32 i;

    func_ov004_0227df88();
    for (i = 0; i < 4; i++, j++) {
        gSelectionObjects[i] = CreateOamRangeFromNceImage(0, j, 1);
        func_ov004_02296364(gSelectionObjects[i], -1, 1);
    }
    func_ov004_02296274(gSelectionObjects[0], -1, a0, a2);
    func_ov004_02296274(gSelectionObjects[1], -1, a1, a2);
    func_ov004_02296274(gSelectionObjects[2], -1, a0, a3);
    func_ov004_02296274(gSelectionObjects[3], -1, a1, a3);
}

void func_ov004_0227df88(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (gSelectionObjects[i] != 0) {
            func_ov004_022960bc(gSelectionObjects[i]);
            gSelectionObjects[i] = 0;
        }
    }
}

void func_ov004_0227dfc8(void) {
    gHlScr = func_ov004_022975e8(0xc0, 4);
    LoadFileToVram("char/jbBgHl.ncg.l", func_02075b68);
    switch (func_ov004_02281bf4()) {
        case 0:
            LoadFileToVram(gHlNscNames[0], func_02075868);
            break;
        case 1:
            LoadFileToVram(gHlNscNames[1], func_02075868);
            break;
    }
}
