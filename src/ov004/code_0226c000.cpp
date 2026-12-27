#include "ov004/code_0226c000.h"
#include "types.h"
#include "main/code_02000b98.h"
#include "code_020d0ddc.h"
#include "ov004/code_02298698.h"

InetConnect data_ov004_022b32c4;
CHeap data_ov004_022b32b8;
u8 data_ov004_022b3340[0x3c000] __attribute__((aligned(32)));

InetConnect::InetConnect() {
    func_ov004_0226c034();
}

InetConnect::~InetConnect() {
    void *work;

    work = mDwcWork;
    if (work != 0) {
        FreeMemory(work);
    }
}

void InetConnect::func_ov004_0226c034() {
    mDwcWork = 0;
}

s32 func_ov004_0226c040(void *unused) {
    void *work;
    s32 result;

    work = AllocMemory(0x700, 0x20);
    result = DWC_Init(work);
    DWC_ClearError();
    if (work != 0) {
        FreeMemory(work);
    }
    data_ov004_022b32b8.CHeap::Create(data_ov004_022b3340, 0x3c000);
    DWC_SetMemFunc((void *(*) (u32, u32, s32)) AllocDwcMemory, (void (*)(u32, void *, u32)) FreeDwcMemory);
    return result;
}
