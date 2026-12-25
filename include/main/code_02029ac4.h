#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "linked_texture_vram_alloc.h"

struct Unk0202a34c_2;
struct Unk02029ff4Y;
struct Unk02029e9cX;
struct Unk02029c04W;
struct Unk01ff8050B;
void func_ov003_02101ffc(u8 *a0);
void func_ov003_02102000(s32 a0);
struct Unk0200e61cZ;
struct Unk020291bcB;
struct Unk0202a30cZ;
struct Unk0202a34c;
struct Unk0202a830;
struct Unkov003_02102004;
struct Unkov003_02102248;

struct Unk0202a30cZ {
    /* 000 */ s32 pad_00[166];
    /* 298 */ u8 mUnk_298[0x14];
    /* 2ac */ u16 mUnk_2ac;
    /* 2ae */ u16 mUnk_2ae;
    /* 2b0 */ struct Unk01ff8050B **mUnk_2b0[1];
};

struct Unk0202a1d0V {
    virtual ~Unk0202a1d0V();

    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u32 mUnk_0c;
};

struct Unk0202a290V {
    virtual ~Unk0202a290V();
};

class UnkStruct_0202a3c8 : public UnkStruct_0202902c {
public:
    void func_0202a97c(s32 a1);
    UnkStruct_0202a3c8();
    virtual ~UnkStruct_0202a3c8();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual s32 func_v4();
    virtual void func_v6();
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v27(s32 a1);

    /* 0a8 */ u8 pad_a8[0x40];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0xa];
    /* 0fe */ u16 mUnk_fe;
    /* 100 */ s32 mUnk_100;
    /* 104 */ struct Unk0202a830 *mUnk_104;
    /* 108 */ void *mUnk_108;
};

struct Unkov003_02102248 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov003_02102004 {
    Unkov003_02102004();
    ~Unkov003_02102004();

    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unkov003_02102248 mUnk_10;
    /* 11 */ u8 pad_11[0x3f];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
};

class UnkStruct_0211d438 : public UnkStruct_02012764 {
public:
    UnkStruct_0211d438()
        : mUnk_14(0xa), mUnk_18(0), mUnk_1c(0x200000), mUnk_20(0), mUnk_24(0x80000), mUnk_30(-0x80000), mUnk_34(0),
          mUnk_40(0) {}
    void func_ov003_0210ee24();
    void func_ov003_0210ee84();
    virtual ~UnkStruct_0211d438();
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();

    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ struct Unkov003_02102004 mUnk_4c;
    /* a8 */ u8 pad_a8[0x4];
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
};

extern u8 data_020ab240[];
#ifdef __cplusplus
extern "C" {
#endif
void DC_FlushAll(void);
#ifdef __cplusplus
}
#endif

s32 func_02029ac4(void *a0, s32 a1);
s32 func_02029c04(struct Unk02029c04W *a0, s32 a1);
s32 func_02029d1c(void *a0, s32 a1);
s32 func_02029d8c(struct Unk0202a34c *a0, s32 a1);
s32 func_02029e9c(struct Unk02029e9cX *a0, s32 a1);
s32 func_02029f84(void *a0, s32 a1);
s32 func_02029ff4(struct Unk02029ff4Y *a0, s32 a1);
s32 func_0202a09c(struct Unk0202a34c *a0, s32 a1);
void func_0202a130(struct Unk0202a34c *a0, s32 a1);
void func_0202a160(struct Unk0202a34c *a0, s32 a1);
void func_0202a190(struct Unk0202a34c *a0, s32 a1);
void func_0202a1c0(struct Unk0202a34c *a0, struct Unk0200e61cZ *a1);
void func_0202a1d0(struct Unk0202a34c *a0, s32 a1);
void func_0202a23c(struct Unk0202a34c *a0, s32 a1);
void func_0202a290(struct Unk0202a34c *a0, s32 a1);
void func_0202a2e0(struct Unk0202a34c *a0, s32 a1);
struct Unk01ff8050B **func_0202a30c(struct Unk0202a30cZ *a0);
s32 func_0202a34c(struct Unk0202a34c_2 *a0, s32 a1, s32 a2);
