#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_020776b4.h"
#include "main/code_02000b98.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "main/code_02003060.h"
#include "code_020781a8.h"
#include "main/code_0201cfa4.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020218b4.h"
#include "os_reset.h"
#include "ov004/code_02297bc0.h"
#include "main/code_020023ac.h"
#include "main/code_02028e3c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200c14c.h"
#include "code_020785c8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0200fbcc.h"
#include "code_02076810.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"

void func_0200da64(s32 a0, s32 a1, s32 a2, s32 a3) {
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
    func_020792f0(sp4);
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
        data_020c20bc.mUnk_00 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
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
            data_020aa0c8.func_02001038(v7, (void *) v12);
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
            data_020aa0f4.func_02001474();
            data_020aa19c.func_02001d64();
        } else {
            self->mUnk_97fc.mUnk_00_0 = 1;
        }
        v2 = self->mUnk_97f4;
        if (v2 != -2 && v2 != -1) {
            data_020aa19c.func_02001854(-1);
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
        func_02069250(data_020aa7a0.mUnk_00, 0xc0);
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
        func_02069250(data_020aa7a0.mUnk_00, 0xc0);
        func_0200baa8((struct Unk0200b91c *) data_020aa7d4);
        func_0200baa8(&data_020aa7d4[1]);
        OS_SleepThread(0);
    }
}

void CScene::func_v11() {
    LoadResource();
    mUnk_08 = 1;
}

void CScene::LoadResource() {}

void CScene::func_v8() {}

void CScene::func_v6() {}

void CScene::func_v4() {}

void CScene::ReleaseResource() {}

void CScene::InitGraphics() {}

void CScene::func_v7(s32 a1) {}

void CScene::func_v5() {}

void CScene::func_v3() {}

s32 CScene::func_v2() {
    return -2;
}

struct Unk0200e018_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov026_020dc350 *mUnk_04;
};

struct Unk0200e4f0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02010668_6 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_6 *mUnk_2c;
};

struct Unk0200e688B_6 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0200e688_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200eb58 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200e688B_6 mUnk_1c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

s32 *data_020b4d94;
s32 *data_020b4d90;
