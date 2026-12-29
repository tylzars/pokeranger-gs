#include "link.h"
#include "os.h"
#include "cpu.h"
#include "dwc.h"
#include "System/alloc_memory.h"

void CreateLinkWork(struct SessionOpenData *openData) {
    if (gLinkState.mWork != 0) {
        return;
    }
    gLinkState.mWork = AllocMemory(sizeof(struct ConnectionWork), 0x20);
    MI_CpuFill8(gLinkState.mWork, 0, sizeof(struct ConnectionWork));
    gLinkState.mWork->mWhWork = AllocMemory(WhGetWorkSize(), 0x20);
    MI_CpuFill8(gLinkState.mWork->mWhWork, 0, WhGetWorkSize());
    gLinkState.mWork->mGgid = LINK_WIRELESS_GGID;
    gLinkState.mWork->mOpenData = openData;
    InitLinkWireless();
}

void StartWvrCallback(s32 arg, s32 result) {
    if (result != 0) {
        OS_Terminate();
    }
    gLinkState.mWvrState = LINK_WVR_STARTED;
}

struct ConnectionGlobals gLinkState;
