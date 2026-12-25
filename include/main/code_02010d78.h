#pragma once

#include "types.h"

struct Unk02010d78 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk02010d78B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ struct Unk02010d78 *mUnk_18;
};

class UnkStruct_02010d78 {
public:
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2(void *a1, s32 a2);

    /* 4 */ s32 mUnk_04;
};

extern u8 data_020a2878[4];
extern u8 data_020a287c[4];
extern u8 data_020a2880[4];
extern u8 data_020a2884[4];
extern u8 data_020a2888[8];
extern u8 data_020a2890[8];
extern u8 data_020a2898[24];
extern u8 data_020a28b0[8];
extern u8 *data_020a2904[8];
