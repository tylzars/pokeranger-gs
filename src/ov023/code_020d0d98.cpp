#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov023/code_020d0d98.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "ov023/code_020d26bc.h"
#include "main/code_02096684.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204e55c.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205d0e8.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d70bc.h"
#include "ov023/code_020d7d58.h"
#include "ov023/code_020d7ec0.h"
#include "main/code_02006ae4.h"


void CWaterContext::func_v0() {
    CWaterContext *a0 = this;
    if ((a0->mUnk_1874 & 0x1000) == 0) {
        return;
    }
    func_ov023_020d60ec(&a0->mUnk_994);
}

class ScriptRunner;

void *CWaterContext::func_v1(s32 a1) {
    switch (a1) {
        case 1:
            mUnk_185c = 1;
            mUnk_994.mUnk_90 = mUnk_994.mUnk_90 | 1;
            mUnk_18.mUnk_1d8 = mUnk_18.mUnk_1d8 | 0x40000000;
            return &data_ov023_020daf94;
        case 2:
            mUnk_994.mUnk_90 = mUnk_994.mUnk_90 & ~1;
            return &data_ov023_020dafcc;
        case 3:
            return &data_ov023_020dafe8;
        case 4:
            return &data_ov023_020db270;
    }
    return 0;
}

void func_ov023_020d0e44(s32 a0, const char *a1) {
    func_ov023_020d0e80(a0);
    MI_CpuCopy8(a1, (void *) (a0 + 0x1b04), GetStringLength((u8 *) a1));
}

s8 *func_ov023_020d0e74(s32 a0) {
    return (s8 *) (a0 + 0x1b04);
}

void func_ov023_020d0e80(s32 a0) {
    MI_CpuFill8((void *) (a0 + 0x1b04), 0, 0x20);
}

void func_ov023_020d0e9c(Unkov023_020d0e9cZ *a0) {
    data_020bd504.mUnk_02 = 0;
    func_ov023_020d0e44((s32) a0, "clear");
    a0->mUnk_185c = 2;
    a0->mUnk_1850 = 2;
    a0->mUnk_1f0 = a0->mUnk_1f0 & ~0x40000000;
    a0->mUnk_1854 = a0->mUnk_1854 & ~0x10;
}

void func_ov023_020d0eec(Unkov023_020d0eecZ *a0) {
    data_020bd504.mUnk_02 = 1;
    func_ov023_020d0e44((s32) a0, "gameover");
    a0->mUnk_185c = 3;
    a0->mUnk_1850 = 2;
    a0->mUnk_1f0 = a0->mUnk_1f0 | 0x80000000;
    a0->mUnk_1854 = a0->mUnk_1854 & ~0x10;
}

s32 CWaterContext::func_ov023_020d0f40(s32 a1) {
    s32 v2;
    s32 v1;

    v1 = mUnk_1b00;
    if (v1 < 8) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == mUnk_1ae0[v2]) {
                return 0;
            }
        }
        mUnk_1b00 = mUnk_1b00 + 1;
        mUnk_1ae0[v1] = a1;
        data_020aa770.func_0200910c(a1);
        return 1;
    }
    return 0;
}

void func_ov023_020d0fbc(Unkov023_020d0fbc *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_1ad4 = a1;
    a0->mUnk_1ad0 = a3;
    if (a0->mUnk_1ad4 <= 0x80000) {
        a0->mUnk_1860 = 0;
        return;
    }
    a0->mUnk_1860 = 1;
    a0->mUnk_200 = 0;
    a0->mUnk_204 = -0x10000;
}

void func_ov023_020d0ff8(Unkov023_020d0ff8 *a0) {
    s32 v1;

    v1 = a0->mUnk_744;
    if (v1 <= 0) {
        return;
    }
    data_020bd32c.func_0205d3ac(v1 & 0xff);
}

CWaterContext::~CWaterContext() {}
