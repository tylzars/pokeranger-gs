#include "main/code_02003ca0.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_util.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "code_02072fbc.h"
#include "code_020778f0.h"
#include "code_02077350.h"
#include "code_020788a0.h"
#include "code_0207d19c.h"
#include "code_0207df7c.h"
#include "code_02080800.h"
#include "code_02076ecc.h"
#include "memory_arena_bounds_and_init.h"
#include "os_reset.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204e55c.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211a728.h"
#include "screen_data_unpack.h"
#include "main/code_0200b4c0.h"
#include "code_02069f08.h"
#include "code_02069b44.h"
#include "unk_virtuals.h"
#include "main/code_0200ab40.h"
#include "code_020778d4.h"
#include "g3_inlines.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_020776b4.h"
#include "main/code_0200e724.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "main/code_02003060.h"
#include "code_020781a8.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02028e3c.h"
#include "code_02079d64.h"
#include "main/code_0200148c.h"
#include "main/code_0200c14c.h"
#include "code_020785c8.h"
#include "main/code_0200fbcc.h"
#include "code_02076810.h"

void *data_020ab4b8;

CGameSystem::CGameSystem() {
    mUnk_97f4 = -1;
    *(s32 *) &mUnk_97fc = ((*(s32 *) &mUnk_97fc & ~1) | 3) & ~4;
}

CGameSystem::~CGameSystem() {}

void CGameSystem::InitSystem(struct Unk0200d668 *a1) {
    char v1[64];
    u32 v2;
    s32 v3;
    void *v4;

    OS_Init();
    NopSystemInit();
    OS_InitTick();
    FS_Init(3);
    RTC_Init();
    InitRandom();
    v3 = 0x2d67901;
    FS_LoadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    v3 += (~(u32) func_02022be4 == func_ov000_020d058c((void (*)()) func_0200d5d4, func_02022be4, 0)) * 0x8c294;
    v3 += (~(u32) func_02022be4 == func_ov000_020d0514((void (*)()) func_0200d5d4, func_02022be4, 0)) * 0x1a47bc;
    v3 += (~(u32) func_02022bfc == func_ov000_020d0460((void (*)()) func_0200d5d4, func_02022bfc, 0)) * 0x244d;
    FS_UnloadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    func_0200da64(a1->mUnk_00, a1->mUnk_04, v3);
    data_020aa0c8.func_02000ff0(0);
    mUnk_97f0 = new CSceneManage();
    func_02078624();
    data_020ab4b8 = OS_AllocFromArenaLo((OSArenaId) 4, 0x200, 8);
    data_020aa0c8.func_02000ff0(0);
    data_020aa7a0.func_0200998c();
    gEventFlags.func_02001e10();
    func_02001e44((s32) &gEventFlags, (s32) func_0200de38);
    data_020aa7a0.func_02009aa0();
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    func_0200b9f8(data_020aa7d4, 0);
    func_0200b9f8(&data_020aa7d4[1], 1);
    gGameData.func_02001d10(1);
    func_02021678((s32) &data_020b6160);
    mUnk_97f8 = 0;
    mUnk_04.func_02002218();
    for (v2 = 0; v2 < a1->mUnk_08; v2++) {
        if (a1->mUnk_0c[v2] != 0) {
            OS_SPrintf(v1, "%s/%s.acf", a1->mUnk_10, a1->mUnk_0c[v2]);
            func_02002254((struct Unk02002218 *) &mUnk_04, v2, (char *) v1, 0);
        }
    }
    data_020aa2d4->func_02002960(0, "GameSystem.cpp", 0x145, __FUNCTION__);
    data_020aa0c8.func_02000ff0(0);
    func_0205bcd4();
    func_0205eb50();
    data_020b617c.func_02021770();
    data_020aa750.func_02008f54(3);
    data_020aa750.func_02008f9c(0, 0x1000115);
    data_020aa750.func_02008f9c(1, 0x1000113);
    data_020aa750.func_02008f9c(2, 0x1000114);
    data_020aa714.func_02008dd8(0, 0x1000116);
    data_020aa714.func_02008dd8(1, 0x1000117);
    data_020aa770.func_02009080();
    data_020bd2ac.func_0204efcc(-1);
    func_020227d8()->func_02022848();
    data_020aa0c8.func_02000ff0(2);
    data_020b61b0.func_02022474();
    data_020b61b0.func_020225d8(0);
    data_020b61b0.func_020225d8(1);
    func_02005f5c();
    func_02005f88(0);
    func_02005f98((s32) func_0200da20);
    OS_CreateThread(&data_020ab4c8, (void (*)(void *)) func_0200dec4, &data_020ab588, (u8 *) data_020ab4b8 + 0x200,
                    0x200, 2);
    func_020778d4((struct Unk020778d4 *) &data_020ab4c8, 0x40);
}

void func_0200da20(void) {
    s32 v1;
    s32 v2;

    v1 = ((struct Unk020b61b0V *) &data_020b61b0)->mUnk_1c;
    ((struct Unk020b61b0V *) &data_020b61b0)->mUnk_1c = v1;
    ((struct Unk020b61b0V *) &data_020b61b0)->mUnk_00->mUnk_0c(&data_020b61b0, v1);
    v2 = ((struct Unk020b61b0V *) &data_020b61b0)->mUnk_40;
    ((struct Unk020b61b0V *) &data_020b61b0)->mUnk_40 = v2;
    {
        struct Unk020b61d4 *v3 = (struct Unk020b61d4 *) &data_020b61b0.mUnk_24;
        v3->mUnk_00->mUnk_0c(v3, v2);
    }
}

OSThread data_020ab4c8;

CGameSystem data_020ab588;

void CGameSystem::func_0200da64(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    CHeap *v12;
    s32 v14;
    s32 v15;
    u8 sp4[0x20];

    v1 = a2;
    OS_GetLowEntropyData(sp4);
    v2 = 0;
    u8 *v3 = sp4;
    v4 = 0;
    for (; v4 < 0x20; v3++) {
        v5 = *v3;
        v4++;
        v2 += v5;
    }
    v6 = 0;
    while (v6 < v2) {
        v6++;
        gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    }
    func_020785c8(0, func_02003234(0x20) << 4, 0x10);
    if (a1 != 0) {
        data_020aa0c8.func_02000f64(0, func_020785c8(0, a1, 0x10), a1);
        func_0200113c(0);
        v7 = 1;
        v8 = a3 != 0;
        v9 = a3 % 0x21f5 == 0;
        do {
            v10 = v8;
            if (v8 != 0) {
                v10 = v9;
            }
            if (v10 != 0) {
                v12 = new CHeap;
            } else {
                v12 = new CHeapP;
            }
            data_020aa0c8.func_02001038(v7, v12);
            v7++;
        } while (v7 < 4);
    }
    v14 = v1;
    if (v14 != 0) {
        data_020aa0c8.func_02000f64(1, func_020785c8(0, v14, 0x10), v1);
    }
    v15 = ((s32) OS_GetArenaLo((OSArenaId) 0) + 0xf) & ~0xf;
    data_020aa0c8.func_02000f64((s32) 2, (s32) v15, (s32) (((s32) OS_GetArenaHi((OSArenaId) 0) & ~0xf) - v15));
}

void func_0200dc38(struct Unk0200dc38 *a0, s32 (*a1)(...), s32 a2) {
    func_0200e3c0(a0->mUnk_97f0, (void (*)(...)) a1);
    a0->mUnk_97f4 = a2;
}

void func_0200dc5c(struct Unk0200dc5c *a0, s32 (*a1)(...)) {
    func_0200e418(a0->mUnk_97f0, a1);
}

void func_0200dc70(s32 a0) {
    CGameSystem *self = (CGameSystem *) a0;
    s32 v2;
    s32 v5;

    func_02005f74();
    if (self->mUnk_97f8 == 0) {
        if (self->mUnk_97fc.mUnk_00_0) {
            gChapterProgress.func_02001474();
            gGameData.func_02001d64();
        } else {
            self->mUnk_97fc.mUnk_00_0 = 1;
        }
        v2 = self->mUnk_97f4;
        if (v2 != -2 && v2 != -1) {
            gGameData.mUnk_00.func_02001854(-1);
            self->mUnk_97f0->func_0200e018(self->mUnk_97f4);
            self->mUnk_97f4 = -2;
        }
        func_0200e270((struct Unk0200e018 *) self->mUnk_97f0);
        self->mUnk_97f4 = self->mUnk_97f0->func_0200e2a4();
        self->mUnk_97f0->func_0200e2d0();
        self->mUnk_97f0->func_0200e2f8();
        self->mUnk_97f0->func_0200e320();
    }
    data_020b61b0.func_020224ac(1);
    func_0200badc((struct Unk0200b91c *) &data_020aa7d4);
    func_0200badc(&data_020aa7d4[1]);
    self->mUnk_97f0->func_0200e348();
    if (self->mUnk_97fc.mUnk_00_1) {
        self->mUnk_97fc.mUnk_00_2 = 1;
    }
    data_020aa2d4->func_02002e10();
    OS_WaitVBlankIntr();
    func_02001b34();
    func_020224d8((s32) &data_020b61b0);
    if (!self->mUnk_97fc.mUnk_00_1) {
        NNS_GfdDoVramTransfer();
        NNS_GfdInitVramTransferManager(data_020aa7a0.mUnk_00, 0xc0);
        func_0200baa8((struct Unk0200b91c *) &data_020aa7d4);
        func_0200baa8(&data_020aa7d4[1]);
    }
    v5 = self->mUnk_97f8;
    if (v5 == 0) {
        func_0200e370((struct Unk0200e018_3 *) self->mUnk_97f0, v5);
        self->mUnk_97f0->func_0200e398();
        func_0200ba24((struct Unk0200b91c *) &data_020aa7d4, 0);
        func_0200ba24(&data_020aa7d4[1], 0);
    }
    func_02021840((s32) &data_020b617c);
}

extern void func_0200de38(void) {
    s32 *v1;

    data_020aa2d4->func_02002ea4();
    v1 = (s32 *) &data_020ab588.mUnk_97fc;
    if (*v1 << 0x1d >> 0x1f != 0) {
        OS_WakeupThreadDirect(&data_020ab4c8);
        *v1 = *v1 & ~4;
    }
    (*(struct Unk027e0000 *) &SDK_AUTOLOAD_DTCM_START).mUnk_3ff8 |= 1;
}

s32 CGameSystem::func_0200de98() {
    CScene *v1;

    v1 = mUnk_97f0->mUnk_04;
    if (!v1) {
        return -1;
    }
    return v1->func_v13();
}

void func_0200dec4(void) {
    while (TRUE) {
        NNS_GfdDoVramTransfer();
        NNS_GfdInitVramTransferManager(data_020aa7a0.mUnk_00, 0xc0);
        func_0200baa8(data_020aa7d4);
        func_0200baa8(&data_020aa7d4[1]);
        OS_SleepThread(0);
    }
}

// Unused, and dropped by the linker. The inline functions and the vtable of CScene lie at the end of this file, in the
// order that a scene gives which overrides the usual methods; which scene that was is not known.
class CUnusedScene : public CScene {
public:
    virtual ~CUnusedScene() {}
    virtual s32 func_v2() {
        return -2;
    }
    virtual void func_v3() {}
    virtual void func_v5() {}
    virtual void func_v7(s32 a1) {}
    virtual void InitGraphics() {}
    virtual void LoadResource() {}
    virtual void ReleaseResource() {}
    virtual s32 func_v13() {
        return 0;
    }
};

CScene *CreateUnusedScene(void) {
    return new CUnusedScene;
}

struct Unk0200e018_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov026_020dc350 *mUnk_04;
};
