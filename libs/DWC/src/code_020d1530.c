#include "code_020d1530.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_020d1600.h"

void *func_020010ec(s32 a0, s32 a1);

s32 WhGetWorkSize(void);
void InitLinkWireless(void);

void func_ov027_020d1530(struct SessionOpenData *a0) {
    if (gLinkState.mWork != 0) {
        return;
    }
    gLinkState.mWork = func_020010ec(sizeof(struct ConnectionWork), 0x20);
    MI_CpuFill8(gLinkState.mWork, 0, sizeof(struct ConnectionWork));
    gLinkState.mWork->mUnk_d84 = func_020010ec(WhGetWorkSize(), 0x20);
    MI_CpuFill8(gLinkState.mWork->mUnk_d84, 0, WhGetWorkSize());
    gLinkState.mWork->mGgid = 0x333;
    gLinkState.mWork->mUnk_d90 = a0;
    InitLinkWireless();
}

void func_ov027_020d15c8(s32 a0, s32 a1) {
    if (a1 != 0) {
        OS_Terminate();
    }
    gLinkState.mWvrState = 2;
}

struct ConnectionGlobals gLinkState;
