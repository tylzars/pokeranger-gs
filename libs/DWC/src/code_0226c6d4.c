#include "code_0226c6d4.h"
#include "code_02079c48.h"

void *func_ov004_0226c8c8(u32 name);

void DWCi_AC_InsertApInfo(int slotIndex, void *info) {
    ACWORK *work;
    work = func_ov004_0226c8c8(AC_MEM_WORK);
    MIi_CpuCopy32(info, &work->mUserInfo[slotIndex], 0xf0);
}

void *DWCi_AC_Alloc(u8 name, u32 size) {
    ACHOLD *hold;
    void *block;
    hold = func_ov004_0226c8c8(AC_MEM_HOLD);
    if ((hold->mAllocState & name) == 0) {
        hold->mAllocState = hold->mAllocState | name;
        block = hold->mAlloc(name, size);
        return block;
    }
    return NULL;
}
