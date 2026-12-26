#include "ov004/selection_objects.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0227db34.h"
#include "code_02075988.h"
#include "code_020757a8.h"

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
