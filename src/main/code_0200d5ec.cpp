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
#include "code_02069ccc.h"
#include "unk_virtuals.h"
#include "main/code_0200ab40.h"
#include "code_020778d4.h"
#include "g3_inlines.h"

void *data_020ab4b8;

struct Unk0200d114 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0200d474 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk02069ed8_2 *mUnk_18;
};

struct Unk02069ed8_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ struct Unk0206a59cC *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
};

CGameSystem::CGameSystem() {
    mUnk_97f4 = -1;
    *(s32 *) &mUnk_97fc = ((*(s32 *) &mUnk_97fc & ~1) | 3) & ~4;
}

CGameSystem::~CGameSystem() {}

s32 func_0200d648(s32 a0) {
    ((CBinaryFileLoadManage *) (a0 + 4))->~CBinaryFileLoadManage();
    func_0200119c((void *) a0);
    return a0;
}

void CGameSystem::func_0200d668(struct Unk0200d668 *a1) {
    char v1[64];
    u32 v2;
    s32 v3;
    void *v4;

    OS_Init();
    func_02072fbc();
    OS_InitTick();
    FS_Init(3);
    RTC_Init();
    func_0206512c();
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
    data_020aa2c4.func_02001e10();
    func_02001e44((s32) &data_020aa2c4, (s32) func_0200de38);
    data_020aa7a0.func_02009aa0();
    OS_WaitVBlankIntr();
    data_020aa7a0.func_02009db0();
    func_0200b9f8((struct Unk0200b91c *) data_020aa7d4, 0);
    func_0200b9f8(&data_020aa7d4[1], 1);
    data_020aa19c.func_02001d10(1);
    func_02021678((s32) &data_020b6160);
    mUnk_97f8 = 0;
    ((CBinaryFileLoadManage *) &mUnk_04)->func_02002218();
    for (v2 = 0; v2 < a1->mUnk_08; v2++) {
        if (a1->mUnk_0c[v2] != 0) {
            OS_SPrintf(v1, "%s/%s.acf", a1->mUnk_10, a1->mUnk_0c[v2]);
            func_02002254((struct Unk02002218 *) &mUnk_04, v2, (char *) v1, 0);
        }
    }
    data_020aa2d4->func_02002960(0, "GameSystem.cpp", 0x145, "InitSystem");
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
    func_02022848((struct Unk02022848Z *) func_020227d8());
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
