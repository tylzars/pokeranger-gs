#include "code_020d1530.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_020d1600.h"

void *AllocMemory(s32 a0, s32 a1);

s32 WhGetWorkSize(void);
void InitLinkWireless(void);

void CreateLinkWork(struct SessionOpenData *openData) {
    if (gLinkState.mWork != 0) {
        return;
    }
    gLinkState.mWork = AllocMemory(sizeof(struct ConnectionWork), 0x20);
    MI_CpuFill8(gLinkState.mWork, 0, sizeof(struct ConnectionWork));
    gLinkState.mWork->mWhWork = AllocMemory(WhGetWorkSize(), 0x20);
    MI_CpuFill8(gLinkState.mWork->mWhWork, 0, WhGetWorkSize());
    gLinkState.mWork->mGgid = 0x333;
    gLinkState.mWork->mOpenData = openData;
    InitLinkWireless();
}

void StartWvrCallback(s32 arg, s32 result) {
    if (result != 0) {
        OS_Terminate();
    }
    gLinkState.mWvrState = 2;
}

struct ConnectionGlobals gLinkState;
