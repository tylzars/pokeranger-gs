#pragma once

#include "main/code_02010000.h"
#include "main/code_02012000.h"
#include "main/code_02022000.h"
#include "main/code_0204f000.h"
#include "main/code_02065000.h"
#include "ov003/code_020f79e8.h"
#include "ov003/code_020f88bc.h"
#include "types.h"
#include "main/code_02012fcc.h"

union Unkov003_020f26f4;
struct Unkov003_020f26f4B;
struct Unkov003_020f26f4C;
struct Unkov003_020f8084;

extern const char data_ov003_0211bc74[];
extern const char data_ov003_0211bc7c[];

class UnkStruct_ov003_020ee518 : public UnkStruct_020a29a4 {
public:
    virtual ~UnkStruct_ov003_020ee518() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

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
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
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
    void func_ov003_020f85e4(struct Unk0200e61cY *a1);

    /* 000 */ UnkStruct_020103f4 mUnk_00[2];
    /* 3a8 */ UnkStruct_ov003_020ee588 mUnk_3a8[8];
};

struct UnkStruct_020edb9cD {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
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
    void func_ov003_020efebc(s32 a1);
    s32 func_ov003_020f06f8();
    void func_ov003_020f0a7c(s32 a1);
    void func_ov003_020f15b8(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1720(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1798(s32 a1, Unk020031ac *a2, s32 a3);
    void func_ov003_020f1904(s32 a1);
    s32 func_ov003_020f1e60();
    void func_ov003_020f46e0();
    s32 func_ov003_020f1d94(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f1e6c(s32 a1);
    void func_ov003_020f1fe0(s32 a1);
    void func_ov003_020f209c(s32 a1);
    s32 func_ov003_020f2674(s32 a1);
    BOOL func_ov003_020f26f4(s32 a1, Unkov003_020f26f4 *a2);
    void func_ov003_020f508c(s32 a1);
    void func_ov003_020f50d0(s32 a1);
    void func_ov003_020f5114(s32 a1);
    void func_ov003_020f5278(s32 a1, s32 a2);
    void func_ov003_020f53b8(s32 a1, u16 a2);
    void func_ov003_020f54c8(s32 a1, s32 a2);
    void func_ov003_020f5604(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f56e8(s32 a1, u16 a2, s32 a3, s32 a4);
    void func_ov003_020f573c(s32 a1, s16 a2);
    void func_ov003_020f58a8(s32 a1, s32 a2, s16 a3);
    void func_ov003_020f59f0(s32 a1, u16 a2, s16 a3);
    void func_ov003_020f5b08(s32 a1, u16 a2, s32 a3, s16 a4);
    void func_ov003_020f5c08(s32 a1, s32 a2, s16 a3);
    void func_ov003_020f5d4c(s32 a1, s32 a2, s32 a3, s16 a4);
    void func_ov003_020f5e38(s32 a1, s32 a2);
    void func_ov003_020f5fa4(s32 a1, u16 a2, s32 a3);
    void func_ov003_020f60bc(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f6200(s32 a1, s32 a2);
    void func_ov003_020f6270(s16 a1, s32 a2);
    void func_ov003_020f62b8();
    void func_ov003_020f6304(s32 a1, s32 a2);
    void func_ov003_020f6498(s32 a1, s32 a2);
    void func_ov003_020f6528();
    void func_ov003_020f6594(s32 a1, s32 a2);
    void func_ov003_020f660c(s32 a1, u16 a2, s32 a3);
    void func_ov003_020f6708(s32 a1, s32 a2);
    void func_ov003_020f67e4(s32 a1, s32 a2, s32 a3);
    void func_ov003_020f6874(s32 a1);
    void func_ov003_020f690c(s32 a1);
    void func_ov003_020f6950(s32 a1);
    s32 func_ov003_020f6994();
    void func_ov003_020f6b94(s32 a1, s32 a2);
    void func_ov003_020f6bdc(u8 a1);
    void func_ov003_020f6d54(s32 a1);
    void func_ov003_020f708c(s32 a1);
    void func_ov003_020f7314(u16 a1);
    void func_ov003_020f7744(s32 a1);
    void func_ov003_020f7804(u16 a1);
    void func_ov003_020f7944(s32 a1);

    void func_ov003_020f26f4_inline() {
        mUnk_298[1].func_02065970();
        Unk02065970B *v1 = mUnk_298[1].func_02065970_inline();
        v1->mUnk_00 = this;
        v1->mUnk_04 = mUnk_702;
        mUnk_298[1].func_020667e0(mUnk_294, data_ov003_0211bc7c);
    }

    /* 01e4 */ u8 pad_1e4[0x2];
    /* 01e6 */ u16 mUnk_1e6;
    /* 01e8 */ u16 mUnk_1e8;
    /* 01ea */ u16 mUnk_1ea;
    /* 01ec */ s32 mUnk_1ec[8];
    /* 020c */ u16 mUnk_20c;
    /* 020e */ u16 mUnk_20e;
    /* 0210 */ u8 mUnk_210;
    /* 0211 */ u8 mUnk_211;
    /* 0212 */ u8 pad_212[0x1];
    /* 0213 */ u8 mUnk_213;
    /* 0214 */ u8 pad_214[0x6];
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 mUnk_21b;
    /* 021c */ u8 mUnk_21c;
    /* 021d */ u8 pad_21d[0x1];
    /* 021e */ u16 mUnk_21e;
    /* 0220 */ u16 mUnk_220;
    /* 0222 */ u8 pad_222[0x2];
    /* 0224 */ u8 mUnk_224;
    /* 0225 */ u8 pad_225[0x3];
    /* 0228 */ s32 mUnk_228;
    /* 022c */ u8 pad_22c[0x4];
    /* 0230 */ s32 mUnk_230;
    /* 0234 */ u8 pad_234[0x14];
    /* 0248 */ Unkov003_020f26f4B *mUnk_248;
    /* 024c */ Unkov003_020f26f4C *mUnk_24c;
    /* 0250 */ UnkStruct_020edb9cD mUnk_250[6];
    /* 028c */ UnkStruct_ov003_020f79e8 mUnk_28c;
    /* 0294 */ void *mUnk_294;
    /* 0298 */ UnkStruct_02065970 mUnk_298[2];
    /* 02e0 */ u8 pad_2e0[0x400];
    /* 06e0 */ s32 mUnk_6e0;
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
    /* 2c34 */ u8 pad_2c34[0x4];
    /* 2c38 */ Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ UnkStruct_020103f4 mUnk_2c3c;
    /* 2e10 */ UnkStruct_020103f4 mUnk_2e10;
    /* 2fe4 */ UnkStruct_020edb9cC mUnk_2fe4;
    /* 350c */ u8 pad_350c[0x10];
    /* 351c */ UnkStruct_ov003_020ee588 mUnk_351c[8];
    /* 369c */ u16 mUnk_369c;
    /* 369e */ u8 pad_369e[0x1];
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ UnkStruct_0204f158 mUnk_36a0;
    /* 3a78 */ UnkStruct_020103f4 mUnk_3a78;
    /* 3c4c */ UnkStruct_020103f4 mUnk_3c4c;
    /* 3e20 */ UnkStruct_020103f4 mUnk_3e20;
    /* 3ff4 */ UnkStruct_020b617c *mUnk_3ff4;
};
