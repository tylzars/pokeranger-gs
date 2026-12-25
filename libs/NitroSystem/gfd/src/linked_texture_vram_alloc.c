#include "linked_texture_vram_alloc.h"
#include "code_0206969c.h"

struct Unk020694ecB_4;
struct Unk020c221c_5;
s32 func_02069548(struct Unk020c221c_5 *a0, struct Unk020694ecB_4 **a1, s32 *a2, s32 a3);

extern NNS_GfdLnkTexVramManager gTexVramManager;
void func_02069948(void);

void NNS_GfdInitLnkTexVramManager(u32 szByte, u32 szByteFor4x4, void *pManagementWork, u32 szByteManagementWork,
                                  int useAsDefault) {
    gTexVramManager.mSzByte = szByte;
    gTexVramManager.mSzByteFor4x4 = szByteFor4x4;
    gTexVramManager.mWorkHead = pManagementWork;
    gTexVramManager.mSzByteManagementWork = szByteManagementWork;
    func_02069948();
    if (useAsDefault != 0) {
        data_020a9800 = (u32(*)(s32, s32, s32)) NNS_GfdAllocLnkTexVram;
        data_020a9804 = NNS_GfdFreeLnkTexVram;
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
        result = func_02069548((struct Unk020c221c_5 *) &gTexVramManager.mMgr4x4,
                               (struct Unk020694ecB_4 **) &gTexVramManager.mBlockList, (s32 *) &addr, size);
    } else {
        result = func_02069548((struct Unk020c221c_5 *) &gTexVramManager.mMgrNrm,
                               (struct Unk020694ecB_4 **) &gTexVramManager.mBlockList, (s32 *) &addr, size);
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
            result = func_02069720((struct Unk020c221c_3 *) &gTexVramManager.mMgr4x4,
                                   (struct Unk020694ecB_3 **) &gTexVramManager.mBlockList, addr, size);
        } else {
            result = func_02069720((struct Unk020c221c_3 *) &gTexVramManager.mMgrNrm,
                                   (struct Unk020694ecB_3 **) &gTexVramManager.mBlockList, addr, size);
        }
        if (result != 0) {
            return 0;
        }
        return 1;
    }
    return 2;
}
