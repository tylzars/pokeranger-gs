#pragma once

#include "types.h"

struct Unk020031ac {
    s32 func_020031ac();

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_020139a0 {
public:
    void func_020139a0(Unk020031ac *a1, s32 a2);
    void func_02013a88(u16 a1, s32 a2);

    void func_020139a0_inline() {
        mUnk_00 = 6;
        mUnk_3c = 0;
        mUnk_38 = 0;
    }

    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x34];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

class UnkStruct_02013d90 {
public:
    void func_02013d90(s32 a1, s32 a2, s32 a3);

    /* 00 */ u8 mUnk_00[0x20];
};

class UnkStruct_020103f4 {
public:
    UnkStruct_020103f4();
    virtual ~UnkStruct_020103f4();
    virtual s32 func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a1, s32 a2);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8(s32 a1, s32 a2, s32 a3);
    virtual void func_v9(s32 a1, s32 a2);
    virtual void func_v10(Unk020031ac *a1);
    virtual Unk020031ac *func_v11();
    virtual void func_v12(Unk020031ac *a1, s32 a2);
    virtual s32 func_v13();
    virtual s32 func_v14();
    virtual void func_v15(s32 a1);
    virtual void func_v16();
    virtual void func_v17(s32 a1);
    virtual s32 func_v18();
    virtual void func_v19(void *a1);
    virtual void func_v20();
    virtual s32 func_v21();
    void func_02010968(s32 a1);
    BOOL func_020109d8(u32 a1);
    void func_02010a04(s32 a1, s32 a2);

    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ UnkStruct_02013d90 mUnk_f0;
    /* 110 */ u8 pad_110[0x14];
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xae];
};
