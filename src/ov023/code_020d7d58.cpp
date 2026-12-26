#include "ov023/code_020d7d58.h"
#include "ov023/code_020d7ec0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205167c.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02006ae4.h"
#include "code_0206ac44.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d0d98.h"
#include "main/code_02010000.h"
#include "registers.h"

struct Unkov023_020d7d58Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void CWaterEnvEffect::func_v2(s32 a1) {
    struct Unkov023_020d7d58Z *v2;

    struct R6Pair {
        s32 x;
        s32 y;
    };
    if (func_ov023_020d5b18(0) == 1) {
        func_v7();
    } else {
        v2 = (Unkov023_020d7d58Z *) (func_v11());
        R6Pair rp = *(R6Pair *) &v2->mUnk_00;
        func_v9(rp.x, rp.y + mUnk_1f0);
    }
    func_0201046c(a1);
}

CWaterEnvEffect::~CWaterEnvEffect() {}

class UnkStruct_02065970;

Unkov023_020d7dfc::Unkov023_020d7dfc() {}

Unkov023_020d7dfc::~Unkov023_020d7dfc() {
    func_ov023_020d7ea8(this);
}

void func_ov023_020d7e3c(s32 a0, s32 a1) {
    CBinaryFileLoadManage *v2;

    v2 = data_020aa2d4;
    data_020aa2d4->func_v0((void *) a0, a1, 0, 0);
    v2->func_v0((void *) (a0 + 0x18), 0x512, 0, 0);
    func_02065940((Unk02065940 *) (a0 + 0x30), (u8 *) (a0 + 0x54), 0x80);
}

void func_ov023_020d7ea8(Unkov023_020d7dfc *a0) {
    func_02002150((Unk02002150Z *) a0);
    func_02002150((Unk02002150Z *) &a0->mUnk_18);
}

struct Unkov023_020d82f8 {
    /* 000 */ struct Unkov023_020d82f8B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x9e];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov023_020d82f8B;

struct Unk02008fb8B_2;
