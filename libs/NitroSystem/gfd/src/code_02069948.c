#include "types.h"
#include "code_02069948.h"
#include "code_02069548.h"
#include "code_0206933c.h"
#include "code_020694a0.h"
#include "linked_vram_block_pool.h"
#include "code_02069494.h"
#include "code_0206969c.h"
#include "linked_texture_vram_alloc.h"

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
static inline void func_02069948_inline(void *mgr, void *list, u32 offset, u32 szByte) {
    if (szByte != 0) {
        ((s32(*)()) NNSi_GfdAddNewFreeBlock)(mgr, list, offset, szByte);
    }
}

void func_02069948(void) {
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
    ((s32(*)()) func_02069494)(&gTexVramManager.mMgrNrm);
    ((s32(*)()) func_02069494)(&gTexVramManager.mMgr4x4);
    gTexVramManager.mBlockList =
        (void *) ((s32(*)()) func_020694a0)(gTexVramManager.mWorkHead, gTexVramManager.mSzByteManagementWork >> 4);
    func_02069948_inline(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList, 0, t.mUnk_00[0].mSzByte4x4);
    func_02069948_inline(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, t.mUnk_00[0].mSzByte4x4,
                         t.mUnk_00[0].mSzByteNrm);
    func_02069948_inline(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList, 0x40000, t.mUnk_00[2].mSzByte4x4);
    func_02069948_inline(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, t.mUnk_00[2].mSzByte4x4 + 0x40000,
                         t.mUnk_00[2].mSzByteNrm);
    func_02069948_inline(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, 0x60000, t.mUnk_00[3].mSzByteNrm);
    func_02069948_inline(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList, h + 0x20000, t.mUnk_00[1].mSzByteNrm);
    ((s32(*)()) func_0206969c)(&gTexVramManager.mMgrNrm, &gTexVramManager.mBlockList);
    ((s32(*)()) func_0206969c)(&gTexVramManager.mMgr4x4, &gTexVramManager.mBlockList);
}
