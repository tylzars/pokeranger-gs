#pragma once

#include "main/code_02010000.h"
#include "main/code_02012000.h"
#include "main/code_02022000.h"
#include "main/code_0204f000.h"
#include "main/code_02065000.h"
#include "ov003/code_020f79e8.h"
#include "ov003/code_020f88bc.h"
#include "types.h"

union Unkov003_020f26f4;
struct Unkov003_020f26f4B;
struct Unkov003_020f26f4C;

extern const char data_ov003_0211bc7c[];

class UnkStruct_ov003_020ee518 : public UnkStruct_020a29a4 {
public:
    virtual ~UnkStruct_ov003_020ee518() {}
    virtual s32 func_v2(s32 a1, void *a2);
    virtual void func_v3(void *a1, s32 a2, s32 a3);

    /* 0c */ u8 pad_0c[0x10];
};

class UnkStruct_ov003_020ee51c {
public:
    UnkStruct_ov003_020ee51c() {
        mUnk_0c = 0;
    }

    /* 000 */ u8 pad_00[0xc];
    /* 00c */ u16 mUnk_0c;
    /* 010 */ UnkStruct_020103f4 mUnk_10[4];
};

class UnkStruct_ov003_020ee588 : public UnkStruct_020a29a4 {
public:
    UnkStruct_ov003_020ee588()
        : mUnk_14(0), mUnk_18(0), mUnk_1c(0), mUnk_20(0), mUnk_24(0x1000), mUnk_28(0x1000), mUnk_2c(0x7fff) {}
    virtual ~UnkStruct_ov003_020ee588();
    virtual s32 func_v2(s32 a1, void *a2);
    virtual void func_v3(void *a1, s32 a2, s32 a3);
    virtual void func_v4();
    virtual void func_v5();

    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
};

struct UnkStruct_020edb9cB {
    /* 0000 */ u8 pad_00[0x28];
    /* 0028 */ UnkStruct_ov003_020ee518 mUnk_28;
    /* 0044 */ UnkStruct_020103f4 mUnk_44;
    /* 0218 */ UnkStruct_020103f4 mUnk_218[3];
    /* 0794 */ UnkStruct_ov003_020ee51c mUnk_794[4];
};

struct UnkStruct_020edb9cC {
    /* 000 */ UnkStruct_020103f4 mUnk_00[2];
    /* 3a8 */ UnkStruct_ov003_020ee588 mUnk_3a8[8];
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
        mUnk_298[1].func_02065970();
        Unk02065970 *v1 = mUnk_298[1].func_02065970_inline();
        v1->mUnk_00 = this;
        v1->mUnk_04 = mUnk_702;
        mUnk_298[1].func_020667e0(mUnk_294, data_ov003_0211bc7c);
    }

    /* 01e4 */ u8 pad_1e4[0x2f];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x6];
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 pad_21c[0x8];
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x3];
    /* 0228 */ s32 mUnk_228;
    /* 022c */ u8 pad_22c[0x1c];
    /* 0248 */ Unkov003_020f26f4B *mUnk_248;
    /* 024c */ Unkov003_020f26f4C *mUnk_24c;
    /* 0250 */ u8 pad_250[0x3c];
    /* 028c */ UnkStruct_ov003_020f79e8 mUnk_28c;
    /* 0294 */ void *mUnk_294;
    /* 0298 */ UnkStruct_02065970 mUnk_298[2];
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
    /* 0704 */ u8 mUnk_704;
    /* 0705 */ u8 pad_705[0x17];
    /* 071c */ void *mUnk_71c;
    /* 0720 */ UnkStruct_020edb9cB mUnk_720;
    /* 2c34 */ u8 pad_2c34[0x8];
    /* 2c3c */ UnkStruct_020103f4 mUnk_2c3c;
    /* 2e10 */ UnkStruct_020103f4 mUnk_2e10;
    /* 2fe4 */ UnkStruct_020edb9cC mUnk_2fe4;
    /* 350c */ u8 pad_350c[0x10];
    /* 351c */ UnkStruct_ov003_020ee588 mUnk_351c[8];
    /* 369c */ u8 pad_369c[0x4];
    /* 36a0 */ UnkStruct_0204f158 mUnk_36a0;
    /* 3a78 */ UnkStruct_020103f4 mUnk_3a78;
    /* 3c4c */ UnkStruct_020103f4 mUnk_3c4c;
    /* 3e20 */ UnkStruct_020103f4 mUnk_3e20;
    /* 3ff4 */ UnkStruct_020b617c *mUnk_3ff4;
};
