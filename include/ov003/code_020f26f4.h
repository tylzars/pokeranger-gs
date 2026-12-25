#pragma once

#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02065000.h"
#include "types.h"

union Unkov003_020f26f4 {
    struct {
        /* 0 */ s16 mUnk_00;
        /* 2 */ s16 mUnk_02;
        /* 4 */ s16 mUnk_04;
        /* 6 */ s16 mUnk_06;
    } mUnk_00;
    /* 0 */ u16 mUnk_00_2[4];
    /* 0 */ u8 mUnk_00_3[8];
};

struct Unkov003_020f26f4B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020f26f4C {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

extern const char data_ov003_0211bc7c[];

class UnkStruct_ov003_0211aa30 {
public:
    BOOL func_ov003_020d4088();
    BOOL func_ov003_020d40cc();
};

class UnkStruct_020f88bc : public UnkStruct_020103f4 {
public:
    UnkStruct_020f88bc();
    virtual ~UnkStruct_020f88bc();
    virtual s32 func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(void *a1);
    virtual s32 func_v23(void *a1);
    virtual s32 func_v24(void *a1, s32 a2);
    virtual s32 func_v25(void *a1, void *a2, s32 a3);
};

class UnkStruct_020edb9c : public UnkStruct_020f88bc {
public:
    UnkStruct_020edb9c();
    virtual ~UnkStruct_020edb9c();
    virtual s32 func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v26();
    virtual void func_v27();
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30();
    void func_ov003_020f0a7c(s32 a1);
    void func_ov003_020f15b8(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1720(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1798(s32 a1, Unk020031ac *a2, s32 a3);
    void func_ov003_020f1904(s32 a1);
    void func_ov003_020f1e6c(s32 a1);
    void func_ov003_020f1fe0(s32 a1);
    BOOL func_ov003_020f26f4(s32 a1, Unkov003_020f26f4 *a2);
    void func_ov003_020f6b94(s32 a1, s32 a2);
    void func_ov003_020f6bdc(u8 a1);
    void func_ov003_020f7314(u16 a1);
    void func_ov003_020f7804(u16 a1);

    void func_ov003_020f26f4_inline() {
        mUnk_2bc.func_02065970();
        Unk02065970 *v1 = mUnk_2bc.func_02065970_inline();
        v1->mUnk_00 = this;
        v1->mUnk_04 = mUnk_702;
        mUnk_2bc.func_020667e0(mUnk_294, data_ov003_0211bc7c);
    }

    /* 01d4 */ u8 pad_1d4[0x3f];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x7];
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 pad_21c[0x8];
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x23];
    /* 0248 */ Unkov003_020f26f4B *mUnk_248;
    /* 024c */ Unkov003_020f26f4C *mUnk_24c;
    /* 0250 */ u8 pad_250[0x44];
    /* 0294 */ void *mUnk_294;
    /* 0298 */ u8 pad_298[0x24];
    /* 02bc */ UnkStruct_02065970 mUnk_2bc;
    /* 02e0 */ u8 pad_2e0[0x404];
    /* 06e4 */ s32 mUnk_6e4;
    /* 06e8 */ s32 mUnk_6e8;
    /* 06ec */ s32 mUnk_6ec;
    /* 06f0 */ s32 mUnk_6f0;
    /* 06f4 */ s32 mUnk_6f4;
    /* 06f8 */ s32 mUnk_6f8;
    /* 06fc */ s32 mUnk_6fc;
    /* 0700 */ u16 mUnk_700;
    /* 0702 */ u16 mUnk_702;
    /* 0704 */ u8 pad_704[0x3374];
    /* 3a78 */ UnkStruct_020103f4 mUnk_3a78;
    /* 3c4c */ u8 pad_3c4c[0x3a8];
    /* 3ff4 */ UnkStruct_020b617c *mUnk_3ff4;
};

extern UnkStruct_ov003_0211aa30 *data_ov003_0211e224;
