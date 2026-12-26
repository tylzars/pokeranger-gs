#include "unk_plain_types.h"
#include "registers.h"
#include "ov003/code_0210919c.h"
#include "ov003/code_02116654.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "ov003/code_02105c30.h"
#include "main/code_0201c000.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_020fb4a8.h"

struct Unkov003_0210919cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unkov003_0210919cY {
    /* 00 */ struct Unkov003_0210919cZ mUnk_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[59];
    /* fc */ s32 mUnk_fc;
};

struct Unkov003_0210919cX {
    /* 000 */ struct Unkov003_0210919cY mUnk_00[3];
    /* 300 */ s32 pad_300[24];
    /* 360 */ s32 mUnk_360;
    /* 364 */ struct UnkS16x2 mUnk_364[2][0xc0];
    /* 964 */ s32 mUnk_964;
    /* 968 */ s32 mUnk_968;
    /* 96c */ s32 mUnk_96c;
    /* 970 */ s32 mUnk_970;
    /* 974 */ s32 mUnk_974;
};

s32 func_ov003_0210919c(Unkov003_0210919cX *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 i;
    s16 v6;

    v1 = a0->mUnk_968;
    v2 = 0;
    if (v1 >= a3) {
        a0->mUnk_964 = a2;
        v2 = 1;
    } else {
        v1++;
        a0->mUnk_968 = v1;
        a0->mUnk_964 = a1 + v1 * (a2 - a1) / a3;
        a0->mUnk_00[0].mUnk_08 |= 4;
    }
    a0->mUnk_96c = a0->mUnk_974 - (a0->mUnk_964 >> 1);
    a0->mUnk_970 = a0->mUnk_974 + (a0->mUnk_964 >> 1);
    v6 = (a0->mUnk_964 >> 1) - (a0->mUnk_974 - 8);
    for (i = 8; i < a0->mUnk_974; i++) {
        a0->mUnk_364[a0->mUnk_360][i].mUnk_00 = 0;
        a0->mUnk_364[a0->mUnk_360][i].mUnk_02 = v6;
    }
    for (i = a0->mUnk_974; i < 0xc0; i++) {
        a0->mUnk_364[a0->mUnk_360][i].mUnk_00 = 0;
        a0->mUnk_364[a0->mUnk_360][i].mUnk_02 = -v6;
    }
    return v2;
}

// non-matching: regs, sched
s32 CSkyMenuState::func_ov003_021092d0(s32 a1, s32 a2, s32 a3) {
    s32 done = 0;
    s32 i;

    if (mUnk_968 >= a3) {
        mUnk_964 = a2;
        done = 1;
    } else {
        mUnk_968++;
        mUnk_964 = a1 + mUnk_968 * (a2 - a1) / a3;
        mUnk_08 |= 4;
    }
    mUnk_96c = 8;
    mUnk_970 = mUnk_964 + mUnk_96c + 0x10;
    for (i = 0; i < 0x10; i++) {
        mUnk_364[mUnk_360][i].mUnk_00 = 0;
        mUnk_364[mUnk_360][i].mUnk_02 = 0;
    }
    s16 scroll = (mUnk_0c << 4) - mUnk_964;
    if ((mUnk_0c << 4) - mUnk_964 > mUnk_fc << 4) {
        scroll = mUnk_fc << 4;
    }
    for (i = 0x10; i < mUnk_964 + 0x10; i++) {
        mUnk_364[mUnk_360][i].mUnk_00 = 0;
        mUnk_364[mUnk_360][i].mUnk_02 = scroll;
    }
    scroll = (mUnk_0c << 4) - mUnk_964;
    for (; i < 0xc0; i++) {
        mUnk_364[mUnk_360][i].mUnk_00 = 0;
        mUnk_364[mUnk_360][i].mUnk_02 = scroll;
    }
    return done;
}

void CSkyMenuState::func_ov003_0210945c() {
    u16 *screen = (u16 *) func_0200d52c((Unk0200d52c *) &mUnk_300.mUnk_20);
    s32 i;

    for (i = 0; i < mUnk_0c; i++) {
        u16 *dst = &screen[(i * 2 + 2) * 32 + 9];
        u16 *src = mUnk_10[i].mUnk_0c == 0 ? &screen[24 * 32] : &screen[24 * 32 + 2];
        dst[0] = src[0];
        dst[1] = src[1];
        dst[32] = src[32];
        dst[33] = src[33];
    }
    MIi_CpuCopy16(&screen[22 * 32], &screen[(mUnk_0c * 2 + 2) * 32], 0x40);
    for (s32 y = mUnk_0c * 2 + 3; y < 0x18; y++) {
        MIi_CpuCopy16(screen, &screen[y * 32], 0x40);
    }
    DC_FlushRange((const void *) screen, func_0200d540((Unk0200d540 *) &mUnk_300.mUnk_20));
}

CSkyMenuState::~CSkyMenuState() {}

struct Unkov003_021095c4B {
    /* 0000 */ u8 pad_00[0xdf4];
    /* 0df4 */ CSkyUpper mUnk_df4;
    /* 0e08 */ u8 pad_e08[0x15a8];
    /* 23b0 */ struct Unkov003_021095c4D *mUnk_23b0;
};

struct Unkov003_021095c4D {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ struct Unkov003_020d52bc mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ struct Unkov003_020fb8a8C mUnk_8c;
};

s32 func_02021c7c(...);
s32 func_02021b1c(...);
