#pragma once

#include "types.h"

struct Unkov002_02126158;
void func_ov002_020df750(struct Unkov002_02126158 *a0);
void func_ov002_020df740(void **a0);
extern u8 data_ov002_02121034[];

struct Unkov002_02128ae0 {
    Unkov002_02128ae0() {
        func_ov002_020df750((struct Unkov002_02126158 *) this);
        func_ov002_020df740(&mUnk_08);
        mUnk_08 = data_ov002_02121034;
    }

    /* 0 */ u8 pad_00[0x8];
    /* 8 */ void *mUnk_08;
    /* c */ u8 pad_0c[0x4];
};

extern struct Unkov002_02128ae0 data_ov002_02128ae0;
