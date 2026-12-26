#include "code_020697b0.h"
#include "types.h"
#include "code_0206969c.h"
#include "code_02069548.h"
#include "code_0206933c.h"
#include "code_020694a0.h"
#include "linked_vram_block_pool.h"
#include "code_02069494.h"

void SumVramBlockSizes(NNSiGfdLnkVramBlock *a0, u32 a1);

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

void NNS_GfdResetLnkTexVramState(void);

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

struct Unk02069948Size {
    /* 0 */ u32 mSzByte;
    /* 4 */ u32 mSzByteNrm;
    /* 8 */ u32 mSzByte4x4;
};

struct Unk02069948Table {
    /* 0 */ struct Unk02069948Size mUnk_00[4];
};

NNS_GfdLnkTexVramManager gTexVramManager;

struct Unk02069948W {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

// non-matching: size, frame
static inline void NNS_GfdResetLnkTexVramState_inline(void *mgr, void *list, u32 offset, u32 szByte) {
    if (szByte != 0) {
        NNSi_GfdAddNewFreeBlock(mgr, list, offset, szByte);
    }
}

void NNS_GfdResetLnkTexVramState(void) {
    u32 h;
    u32 n;
    u32 z;
    u32 i;
    struct Unk02069948Table t = {131072, 0, 0, 131072, 0, 0, 131072, 0, 0, 131072, 0, 0};
    z = gTexVramManager.mSzByteFor4x4;
    h = z >> 1;
    n = gTexVramManager.mSzByte - (z + (z >> 1));
    {
        struct Unk02069948Size *p = t.mUnk_00;
        for (i = 0; i < 4; i++) {
            if ((i == 0 || i == 2) && p->mSzByte != 0 && z != 0) {
                u32 v = p->mSzByte > z ? z : p->mSzByte;
                p->mSzByte4x4 += v;
                z -= v;
                p->mSzByte -= v;
            }
            p++;
        }
    }
    t.mUnk_00[1].mSzByte -= h;
    {
        struct Unk02069948Size *p = t.mUnk_00;
        u32 j;
        for (j = 0; j < 4; j++) {
            if (p->mSzByte != 0 && n != 0) {
                u32 v = p->mSzByte > n ? n : p->mSzByte;
                p->mSzByteNrm += v;
                n -= v;
                p->mSzByte -= v;
            }
            p++;
        }
    }
    NNSi_GfdInitLnkVramMan(&gTexVramManager.mMgrNrm);
    NNSi_GfdInitLnkVramMan(&gTexVramManager.mMgr4x4);
    gTexVramManager.mBlockList =
        (void *) NNSi_GfdInitLnkVramBlockPool(gTexVramManager.mWorkHead, gTexVramManager.mSzByteManagementWork >> 4);
    NNS_GfdResetLnkTexVramState_inline(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList, 0,
                                       t.mUnk_00[0].mSzByte4x4);
    NNS_GfdResetLnkTexVramState_inline(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, t.mUnk_00[0].mSzByte4x4,
                                       t.mUnk_00[0].mSzByteNrm);
    NNS_GfdResetLnkTexVramState_inline(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList, 0x40000,
                                       t.mUnk_00[2].mSzByte4x4);
    NNS_GfdResetLnkTexVramState_inline(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList,
                                       t.mUnk_00[2].mSzByte4x4 + 0x40000, t.mUnk_00[2].mSzByteNrm);
    NNS_GfdResetLnkTexVramState_inline(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, 0x60000,
                                       t.mUnk_00[3].mSzByteNrm);
    NNS_GfdResetLnkTexVramState_inline(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, h + 0x20000,
                                       t.mUnk_00[1].mSzByteNrm);
    func_0206969c(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList);
    func_0206969c(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList);
}
