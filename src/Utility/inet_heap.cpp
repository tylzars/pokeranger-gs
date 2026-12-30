#include "Utility/inet_heap.h"
#include "System/NitroStartUp.h"
#include "Utility/tasks.h"
#include "System/alloc_memory.h"
#include "error.h"

InetConnect gInetConnect;
CHeap gInetHeap;
u8 gInetHeapBuffer[0x3c000] __attribute__((aligned(32)));

InetConnect::InetConnect() {
    ClearDwcWork();
}

InetConnect::~InetConnect() {
    void *work;

    work = mDwcWork;
    if (work != 0) {
        FreeMemory(work);
    }
}

void InetConnect::ClearDwcWork() {
    mDwcWork = 0;
}

s32 InitDwcAndHeap(void *unused) {
    void *work;
    s32 result;

    work = AllocMemory(0x700, 0x20);
    result = DWC_Init(work);
    DWC_ClearError();
    if (work != 0) {
        FreeMemory(work);
    }
    gInetHeap.CHeap::Create(gInetHeapBuffer, 0x3c000);
    DWC_SetMemFunc((void *(*) (u32, u32, s32)) AllocDwcMemory, (void (*)(u32, void *, u32)) FreeDwcMemory);
    return result;
}
