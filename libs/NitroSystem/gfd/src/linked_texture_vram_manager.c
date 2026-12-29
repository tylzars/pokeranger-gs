#include "linked_texture_vram_manager.h"
#include "linked_vram_free.h"
#include "linked_vram_alloc.h"
#include "linked_vram_block_pool_init.h"
#include "linked_vram_manager_setup.h"
#include "vram_block_walk_and_sum.h"

void SumTexVramBlockSizes(void) {
    SumVramBlockSizes(gTexVramManager.mMgrNrm, gTexVramManager.mSzByte);
    if (gTexVramManager.mSzByteFor4x4 == 0) {
        return;
    }
    SumVramBlockSizes(gTexVramManager.mMgr4x4, gTexVramManager.mSzByteFor4x4);
}

s32 NNS_GfdGetLnkTexVramManagerWorkSize(s32 numMemBlk) {
    return numMemBlk << 4;
}

void NNS_GfdInitLnkTexVramManager(u32 szByte, u32 szByteFor4x4, void *pManagementWork, u32 szByteManagementWork,
                                  int useAsDefault) {
    gTexVramManager.mSzByte = szByte;
    gTexVramManager.mSzByteFor4x4 = szByteFor4x4;
    gTexVramManager.mWorkHead = pManagementWork;
    gTexVramManager.mSzByteManagementWork = szByteManagementWork;
    NNS_GfdResetLnkTexVramState();
    if (useAsDefault != 0) {
        NNS_GfdDefaultFuncAllocTexVram = (u32(*)(s32, s32, s32)) NNS_GfdAllocLnkTexVram;
        NNS_GfdDefaultFuncFreeTexVram = NNS_GfdFreeLnkTexVram;
    }
}

u32 NNS_GfdAllocLnkTexVram(u32 szByte, s32 is4x4comp, u32 opt) {
    u32 size;
    u32 addr;
    s32 result;

    if (szByte == 0) {
        size = 0x10;
    } else {
        size = (szByte + 0xf) & ~0xf;
    }
    if (size >= 0x7fff0) {
        return 0;
    }
    if (is4x4comp != 0) {
        result = NNSi_GfdAllocLnkVram(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList, &addr, size);
    } else {
        result = NNSi_GfdAllocLnkVram(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, &addr, size);
    }
    if (result == 0) {
        return 0;
    }
    return ((size >> 4) << 16) | ((addr >> 3) & 0xffff) | (is4x4comp << 31);
}

s32 NNS_GfdFreeLnkTexVram(u32 texKey) {
    u32 addr;
    u32 size;
    u32 is4x4;
    s32 result;

    addr = (texKey & 0xffff) << 3;
    size = ((texKey & 0x7fff0000) >> 16) << 4;
    is4x4 = (texKey & 0x80000000) >> 31;
    if (size != 0) {
        if (is4x4 != 0) {
            result = NNSi_GfdFreeLnkVram(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList, addr, size);
        } else {
            result = NNSi_GfdFreeLnkVram(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, addr, size);
        }
        if (result != 0) {
            return 0;
        }
        return 1;
    }
    return 2;
}

struct TexVramSlotSize {
    /* 0 */ u32 mSzByte;
    /* 4 */ u32 mSzByteNrm;
    /* 8 */ u32 mSzByte4x4;
};

struct TexVramSlotSizes {
    /* 0 */ struct TexVramSlotSize mSlots[4];
};

NNS_GfdLnkTexVramManager gTexVramManager;

static inline void AddFreeBlockIfSized(void *mgr, void *list, u32 offset, u32 szByte) {
    if (szByte != 0) {
        NNSi_GfdAddNewFreeBlock(mgr, list, offset, szByte);
    }
}

void NNS_GfdResetLnkTexVramState(void) {
    u32 indexSize;
    u32 remainingNrm;
    u32 remaining4x4;
    u32 i;
    struct TexVramSlotSizes slotSizes = {131072, 0, 0, 131072, 0, 0, 131072, 0, 0, 131072, 0, 0};
    remaining4x4 = gTexVramManager.mSzByteFor4x4;
    indexSize = remaining4x4 >> 1;
    remainingNrm = gTexVramManager.mSzByte - (remaining4x4 + (remaining4x4 >> 1));
    {
        struct TexVramSlotSize *slot = slotSizes.mSlots;
        for (i = 0; i < 4; i++) {
            if ((i == 0 || i == 2) && slot->mSzByte != 0 && remaining4x4 != 0) {
                u32 amount = slot->mSzByte > remaining4x4 ? remaining4x4 : slot->mSzByte;
                slot->mSzByte4x4 += amount;
                remaining4x4 -= amount;
                slot->mSzByte -= amount;
            }
            slot++;
        }
    }
    slotSizes.mSlots[1].mSzByte -= indexSize;
    {
        struct TexVramSlotSize *slot = slotSizes.mSlots;
        u32 j;
        for (j = 0; j < 4; j++) {
            if (slot->mSzByte != 0 && remainingNrm != 0) {
                u32 amount = slot->mSzByte > remainingNrm ? remainingNrm : slot->mSzByte;
                slot->mSzByteNrm += amount;
                remainingNrm -= amount;
                slot->mSzByte -= amount;
            }
            slot++;
        }
    }
    NNSi_GfdInitLnkVramMan(&gTexVramManager.mMgrNrm);
    NNSi_GfdInitLnkVramMan(&gTexVramManager.mMgr4x4);
    gTexVramManager.mBlockList =
        (void *) NNSi_GfdInitLnkVramBlockPool(gTexVramManager.mWorkHead, gTexVramManager.mSzByteManagementWork >> 4);
    AddFreeBlockIfSized(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList, 0, slotSizes.mSlots[0].mSzByte4x4);
    AddFreeBlockIfSized(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, slotSizes.mSlots[0].mSzByte4x4,
                        slotSizes.mSlots[0].mSzByteNrm);
    AddFreeBlockIfSized(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList, 0x40000, slotSizes.mSlots[2].mSzByte4x4);
    AddFreeBlockIfSized(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, slotSizes.mSlots[2].mSzByte4x4 + 0x40000,
                        slotSizes.mSlots[2].mSzByteNrm);
    AddFreeBlockIfSized(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, 0x60000, slotSizes.mSlots[3].mSzByteNrm);
    AddFreeBlockIfSized(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, indexSize + 0x20000,
                        slotSizes.mSlots[1].mSzByteNrm);
    MergeFreeVramBlocks(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList);
    MergeFreeVramBlocks(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList);
}
