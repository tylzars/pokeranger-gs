#include "unk_plain_types.h"
#include "main/code_0205787c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020596a0.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0204fea8.h"
#include "main/code_02058300.h"
#include "main/code_0200e724.h"
#include "main/code_02058ddc.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "unk_virtuals.h"
#include "main/code_020594f0.h"
#include "main/code_02062d28.h"
#include "main/code_02057ec8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "types.h"
#include "fx_mtx44.h"
#include "main/code_0201071c.h"
#include "main/code_0205167c.h"
#include "main/code_02012214.h"

s32 data_020bd318;

s32 func_0205787c(struct Unk02057784 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 1);
    return 0;
}

s32 func_020578b8(struct Unk02057784 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 1);
    return 0;
}

void func_020578f4(void) {
    data_020b4da4.func_0201ceac();
}

s32 func_02057908(void) {
    data_020b4da4.func_0201cec8();
    return 0;
}

s32 func_02057920(struct Unk02057784 *a0) {
    data_020b4da4.func_0201df04(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_0205793c(void) {
    data_020b4da4.func_0201d6f4();
    return 0;
}

s32 func_02057954(void) {
    data_020b4da4.func_0201d718();
    return 0;
}

s32 func_0205796c(s32 *a0) {
    data_020b4da4.func_0201d73c(*a0);
    return 0;
}

s32 func_02057988(void) {
    data_020b4da4.func_0201d76c();
    return 0;
}

s32 func_020579a0(s32 *a0) {
    data_020b4da4.func_0201d790(*a0);
    return 0;
}

s32 func_020579bc(void) {
    data_020b4da4.func_0201d7c0();
    return 0;
}

s32 func_020579d4(void) {
    return 0;
}

void func_020579dc(void) {
    data_020b4da4.func_0201cfa4();
}

void func_020579f0(void) {
    data_020b4da4.func_0201d5ac();
}

s32 func_02057a04(s32 a0) {
    data_020b617c.func_02021968(((s32 *) a0)[0]);
    return 0;
}

s32 func_02057a20(s32 a0) {
    data_020b617c.func_02021b1c(((s32 *) a0)[0], ((s32 *) a0)[1]);
    return 0;
}

s32 func_02057a3c(s32 a0) {
    data_020b617c.func_02021c30(((s32 *) a0)[0]);
    return 0;
}

s32 func_02057a58(void) {
    data_020bd318 = 0;
    return 1;
}

s32 func_02057a70(void) {
    s32 v1;

    v1 = data_020bd318;
    data_020bd318 = v1 + 1;
    return v1 >= 0x12c;
}

void func_02057a94(s32 a0) {
    if (a0 != 0) {
        data_020bd31c = (CPlayerGauge *) a0;
        return;
    }
    data_020bd31c = new CPlayerGauge();
}

void func_02057ad0(void) {
    CPlayerGauge *v1;

    v1 = data_020bd31c;
    if (v1 == 0) {
        return;
    }
    delete v1;
    data_020bd31c = 0;
}

s32 func_02058584(...);

typedef s32 (*FN)(...);
s32 func_0205b578(...);

s32 func_020596a0(...);

struct Unk0205aa00Z {
    /* 00 */ s32 mUnk_00[10];
};
