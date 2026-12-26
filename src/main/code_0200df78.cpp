#include "main/code_0200df78.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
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

CSceneManage::CSceneManage() : mUnk_04(0) {}

CSceneManage::~CSceneManage() {
    if (mUnk_04) {
        delete mUnk_04;
        mUnk_04 = 0;
    }
}

CScene *CSceneManage::func_0200e018(s32 a1) {
    s32 v1;
    CScene *v2;
    void *lo;
    void *hi;

    v1 = -1;
    if (mUnk_04) {
        data_020ab014.func_0200c664();
        data_020ab234.func_0200cd48();
        func_0200bfb4(&data_020ab014);
        data_020ab234.func_0200c864();
        if (a1 == -3) {
            a1 = mUnk_04->mUnk_04;
        }
        v1 = mUnk_04->func_v13();
        mUnk_04->ReleaseResource();
        if (mUnk_04) {
            delete mUnk_04;
            mUnk_04 = 0;
        }
        if (a1 < 0) {
            a1 = v1;
        }
    }
    if (mUnk_04) {
        v1 = mUnk_04->func_v13();
        mUnk_04->ReleaseResource();
        if (mUnk_04) {
            delete mUnk_04;
            mUnk_04 = 0;
        }
    }
    data_020aa0c8.func_02000f98(2);
    func_0200ba08((struct Unk0200b91c *) data_020aa7d4);
    func_0200ba08(&data_020aa7d4[1]);
    lo = 0;
    void (**arenaHook)(s32, void **, void **) = data_020b4d88.mUnk_08;
    hi = 0;
    if (arenaHook && *arenaHook) {
        (*arenaHook)(a1, &lo, &hi);
    } else {
        OS_GetArenaLo((OSArenaId) 0);
        lo = (void *) (((u32) OS_GetArenaLo((OSArenaId) 0) + 15) & ~15);
        hi = (void *) ((u32) OS_GetArenaHi((OSArenaId) 0) & ~15);
    }
    data_020aa0c8.func_02000f64(2, (s32) lo, (u8 *) hi - (u8 *) lo);
    data_020aa0c8.func_02000ff0(2);
    func_02009e14(&data_020aa7b0);
    v2 = (*data_020b4d88.mUnk_0c)(a1);
    mUnk_04 = v2;
    v2->mUnk_04 = v1;
    mUnk_04->InitGraphics();
    v2 = mUnk_04;
    v2->mUnk_08 = 0;
    v2->mUnk_0c = 0;
    return mUnk_04;
}

void CSceneManage::func_0200e218() {
    if (!mUnk_04) {
        return;
    }
    mUnk_04->func_v13();
    mUnk_04->ReleaseResource();
    if (!mUnk_04) {
        return;
    }
    delete mUnk_04;
    mUnk_04 = 0;
}

s32 func_0200e270(struct Unk0200e018 *a0) {
    struct Unkov026_020dc350 *v1;

    v1 = a0->mUnk_04;
    if (v1 && v1->mUnk_08 == 0) {
        return v1->mUnk_00->mUnk_2c(v1);
    }
    return 1;
}

s32 CSceneManage::func_0200e2a4() {
    CScene *v1;
    s32 v2;

    v1 = mUnk_04;
    if (v1) {
        v2 = v1->mUnk_08;
        if (v2 != 0) {
            return v1->func_v2();
        }
    }
    return -2;
}

void CSceneManage::func_0200e2d0() {
    CScene *v1;
    s32 v2;

    v1 = mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->func_v3();
}

void CSceneManage::func_0200e2f8() {
    CScene *v1;
    s32 v2;

    v1 = mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->func_v4();
}

void CSceneManage::func_0200e320() {
    CScene *v1;
    s32 v2;

    v1 = mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->func_v5();
}

void CSceneManage::func_0200e348() {
    CScene *v1;
    s32 v2;

    v1 = mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->func_v6();
}

struct Unk0200e018_3 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov026_020dc350 *mUnk_04;
};

void func_0200e370(struct Unk0200e018_3 *a0, s32 a1) {
    struct Unkov026_020dc350 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->mUnk_00->mUnk_1c(v1);
}

void CSceneManage::func_0200e398() {
    CScene *v1;
    s32 v2;

    v1 = mUnk_04;
    if (!v1 || (v2 = v1->mUnk_08) == 0) {
        return;
    }
    v1->func_v8();
}

void func_0200e3c0(s32 a0, void (*a1)(...)) {
    s32 v1;

    if (!data_020b4d88.mUnk_0c) {
        v1 = func_02001154();
        func_0200113c(0);
        data_020b4d88.mUnk_0c = (CScene * (**) (s32)) func_020010ec(4, 4);
        func_0200113c(v1);
    }
    *data_020b4d88.mUnk_0c = (CScene * (*) (s32)) a1;
}

void func_0200e418(s32 a0, s32 (*a1)(...)) {
    s32 v1;

    if (!data_020b4d88.mUnk_08) {
        v1 = func_02001154();
        func_0200113c(0);
        data_020b4d88.mUnk_08 = (void (**)(s32, void **, void **)) func_020010ec(4, 4);
        func_0200113c(v1);
    }
    *data_020b4d88.mUnk_08 = (void (*)(s32, void **, void **)) a1;
}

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
