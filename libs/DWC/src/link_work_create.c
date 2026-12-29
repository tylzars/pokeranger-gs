#include "link_work_create.h"
#include "low_entropy_data_and_halt.h"
#include "cpu_byte_fill_copy.h"
#include "link_start.h"
#include "work_size.h"
#include "main/alloc_memory.h"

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
