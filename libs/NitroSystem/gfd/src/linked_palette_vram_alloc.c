#include "linked_palette_vram_alloc.h"
#include "code_0206969c.h"

extern NNS_GfdLnkPlttVramManager gPlttVramManager;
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
            func_02069720((struct Unk020c221c_3 *) &gPlttVramManager.mMgr,
                          (struct Unk020694ecB_3 **) &gPlttVramManager.mBlockList, addr, size);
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
    return func_02069720((struct Unk020c221c_3 *) &gPlttVramManager.mMgr,
                         (struct Unk020694ecB_3 **) &gPlttVramManager.mBlockList, (plttKey & 0xffff) << 3,
                         ((plttKey & -0x10000) >> 0x10) << 3) == 0;
}
