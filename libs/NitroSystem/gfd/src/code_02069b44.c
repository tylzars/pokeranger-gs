#include "code_02069b44.h"
#include "types.h"
#include "code_0206969c.h"
#include "code_020697b0.h"
#include "code_020694a0.h"
#include "code_0206933c.h"
#include "linked_vram_block_pool.h"
#include "code_02069548.h"
#include "code_02069494.h"

void SumVramBlockSizes(NNSiGfdLnkVramBlock *a0, u32 a1);

void SumPlttVramBlockSizes(void) {
    SumVramBlockSizes(gPlttVramManager.mMgr, gPlttVramManager.mSzByte);
}

s32 NNS_GfdGetLnkPlttVramManagerWorkSize(s32 numMemBlk) {
    return numMemBlk << 4;
}

s32 NNSi_GfdAllocLnkVramAligned(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                                u32 size, u32 alignment);
void NNS_GfdResetLnkPlttVramState(void);

void NNS_GfdInitLnkPlttVramManager(u32 szByte, void *pManagementWork, u32 szByteManagementWork, int useAsDefault) {
    gPlttVramManager.mSzByte = szByte;
    gPlttVramManager.mWorkHead = pManagementWork;
    gPlttVramManager.mSzByteManagementWork = szByteManagementWork;
    NNS_GfdResetLnkPlttVramState();
    if (useAsDefault != 0) {
        NNS_GfdDefaultFuncAllocPlttVram = (u32(*)(s32, s32, s32)) NNS_GfdAllocLnkPlttVram;
        NNS_GfdDefaultFuncFreePlttVram = NNS_GfdFreeLnkPlttVram;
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
        result = NNSi_GfdAllocLnkVramAligned(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, &addr, size, 8);
        if (addr + size > 0x10000) {
            NNSi_GfdFreeLnkVram(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, addr, size);
            return 0;
        }
    } else {
        result = NNSi_GfdAllocLnkVramAligned(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, &addr, size, 0x10);
    }
    if (result != 0) {
        return ((size >> 3) << 16) | ((addr >> 3) & 0xffff);
    }
    return 0;
}

s32 NNS_GfdFreeLnkPlttVram(u32 plttKey) {
    return NNSi_GfdFreeLnkVram(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, (plttKey & 0xffff) << 3,
                               ((plttKey & -0x10000) >> 0x10) << 3) == 0;
}

NNS_GfdLnkPlttVramManager gPlttVramManager;

void NNS_GfdResetLnkPlttVramState(void) {
    gPlttVramManager.mBlockList =
        NNSi_GfdInitLnkVramBlockPool(gPlttVramManager.mWorkHead, gPlttVramManager.mSzByteManagementWork >> 4);
    NNSi_GfdInitLnkVramMan(&gPlttVramManager.mMgr);
    NNSi_GfdAddNewFreeBlock(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList, 0, gPlttVramManager.mSzByte);
    func_0206969c(&gPlttVramManager.mMgr, &gPlttVramManager.mBlockList);
}
