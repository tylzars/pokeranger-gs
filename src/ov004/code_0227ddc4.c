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

void _Z19func_ov004_0227df88v(void);

void *_Z19func_ov004_022975e8ji(u32 a0, s32 a1);
void _Z19func_ov004_022960bcP8OamRange(OamRange *a0);
void _Z19func_ov004_02296274P8OamRangeijj(OamRange *a0, s32 a1, u32 a2, u32 a3);
void _Z19func_ov004_02296364P8OamRangeij(OamRange *a0, s32 a1, u32 a2);
u32 _Z19func_ov004_02281bf4v(void);

const u8 data_ov004_022af4f0[6][2] = {{0xa, 0xb}, {4, 5}, {2, 3}, {0xc, 0xd}, {0xe5, 0}, {0x26, 0}};
char data_ov004_022b1b5c[20] = "char/jbBgHl.ncg.l";

void _Z19func_ov004_0227ddc4v(void) {
    _Z19func_ov004_0227df88v();
    FreeExpHeapBlockAndClearPointer(&gSelectionObjects);
}

void _Z19func_ov004_0227dddciiii(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 i;

    _Z19func_ov004_0227df88v();
    for (i = 0; i < 2; i++) {
        gSelectionObjects[i] = CreateOamRangeFromNceImage(0, data_ov004_022af4f0[a0][i], 1);
        _Z19func_ov004_02296364P8OamRangeij(gSelectionObjects[i], -1, 1);
    }
    _Z19func_ov004_02296274P8OamRangeijj(gSelectionObjects[0], -1, a1, a3);
    _Z19func_ov004_02296274P8OamRangeijj(gSelectionObjects[1], -1, a2, a3);
}

void _Z19func_ov004_0227de98iiii(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 j = 6;
    s32 i;

    _Z19func_ov004_0227df88v();
    for (i = 0; i < 4; i++, j++) {
        gSelectionObjects[i] = CreateOamRangeFromNceImage(0, j, 1);
        _Z19func_ov004_02296364P8OamRangeij(gSelectionObjects[i], -1, 1);
    }
    _Z19func_ov004_02296274P8OamRangeijj(gSelectionObjects[0], -1, a0, a2);
    _Z19func_ov004_02296274P8OamRangeijj(gSelectionObjects[1], -1, a1, a2);
    _Z19func_ov004_02296274P8OamRangeijj(gSelectionObjects[2], -1, a0, a3);
    _Z19func_ov004_02296274P8OamRangeijj(gSelectionObjects[3], -1, a1, a3);
}

void _Z19func_ov004_0227df88v(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (gSelectionObjects[i] != 0) {
            _Z19func_ov004_022960bcP8OamRange(gSelectionObjects[i]);
            gSelectionObjects[i] = 0;
        }
    }
}

void _Z19func_ov004_0227dfc8v(void) {
    gHlScr = _Z19func_ov004_022975e8ji(0xc0, 4);
    LoadFileToVram(data_ov004_022b1b5c, func_02075b68);
    switch (_Z19func_ov004_02281bf4v()) {
        case 0:
            LoadFileToVram(gHlNscNames[0], func_02075868);
            break;
        case 1:
            LoadFileToVram(gHlNscNames[1], func_02075868);
            break;
    }
}
