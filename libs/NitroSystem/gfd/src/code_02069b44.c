#include "code_02069b44.h"
#include "types.h"
#include "code_0206969c.h"
#include "code_020697b0.h"
#include "code_020694a0.h"
#include "code_0206933c.h"
#include "linked_vram_block_pool.h"
#include "code_02069548.h"
#include "code_02069494.h"

void func_02069444(NNSiGfdLnkVramBlock *a0, u32 a1);

void func_02069b44(void) {
    func_02069444(gPlttVramManager.mMgr, gPlttVramManager.mSzByte);
}

s32 func_02069b60(s32 a0) {
    return a0 << 4;
}

s32 func_0206955c(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr, u32 size,
                  u32 alignment);
void func_02069ccc(void);

void NNS_GfdInitLnkPlttVramManager(u32 szByte, void *pManagementWork, u32 szByteManagementWork, int useAsDefault) {
    gPlttVramManager.mSzByte = szByte;
    gPlttVramManager.mWorkHead = pManagementWork;
    gPlttVramManager.mSzByteManagementWork = szByteManagementWork;
    func_02069ccc();
    if (useAsDefault != 0) {
        data_020a9808 = (u32(*)(s32, s32, s32)) NNS_GfdAllocLnkPlttVram;
        data_020a980c = NNS_GfdFreeLnkPlttVram;
    }
}

u32 NNS_GfdAllocLnkPlttVram(u32 szByte, s32 b4Pltt, u32 opt) {
    u32 size;
    u32 addr;
    s32 result;

    if (szByte == 0) {
        size = 8;
    } else {
        size = (szByte + 7) & ~7;
    }
    if (size >= 0x7fff8) {
        return 0;
    }
    if (b4Pltt != 0) {
        result = func_0206955c(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, &addr, size, 8);
        if (addr + size > 0x10000) {
            func_02069720(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, addr, size);
            return 0;
        }
    } else {
        result = func_0206955c(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, &addr, size, 0x10);
    }
    if (result != 0) {
        return ((size >> 3) << 16) | ((addr >> 3) & 0xffff);
    }
    return 0;
}

s32 NNS_GfdFreeLnkPlttVram(u32 plttKey) {
    return func_02069720(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, (plttKey & 0xffff) << 3,
                         ((plttKey & -0x10000) >> 0x10) << 3) == 0;
}

NNS_GfdLnkPlttVramManager gPlttVramManager;

void func_02069ccc(void) {
    gPlttVramManager.mBlockList =
        func_020694a0(gPlttVramManager.mWorkHead, gPlttVramManager.mSzByteManagementWork >> 4);
    func_02069494(&gPlttVramManager.mMgr);
    NNSi_GfdAddNewFreeBlock(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, 0, gPlttVramManager.mSzByte);
    func_0206969c(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList);
}
