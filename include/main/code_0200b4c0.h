#pragma once

#include "types.h"
#include "code_02069ec0.h"
#include "main/code_0200191c.h"
#include "linked_texture_vram_alloc.h"

struct Unk0200ad34B;
struct Unk0200b2c0;
struct Unk0200b300;
struct Unk0200b300B;
struct Unk0200b4c0B;
struct Unk0200b874;
struct Unk0200b888;
struct Unk0200b888B;
struct Unk0200b91c;
struct Unk0200b95c;
struct Unk0200baf8;
struct Unk0200baf8B;
struct Unk0200bb78Y;
struct Unk0200bb78Z;
struct Unk0200bbbcY;
struct Unk0200bbbcZ;
struct Unk0200beb4;
struct Unk0200bff4Z;
struct Unk0200c0a4Z;
struct Unk0206a438;
struct Unk0206a478;
struct Unk0206a524;
struct Unk020a2310;
struct Unk020aa7d4;
struct Unk020ab014;
struct Unk0200bb78;
struct Unkov030_020d5294B;

struct Unk0200ad34B {
    /* 0 */ u32 mUnk_00_0 : 14;
    /* 0 */ u32 mUnk_00_14 : 2;
    /* 0 */ u32 mUnk_00_16 : 14;
    /* 0 */ u32 mUnk_00_30 : 2;
    /* 4 */ s32 mUnk_04;
};

struct Unk0200b300B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0200b4c0B {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 pad_08[0x6];
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ s16 mUnk_16;
    /* 18 */ u8 pad_18[0x6];
    /* 1e */ s16 mUnk_1e;
};

struct Unk0200b874 {
    /* 00 */ struct Unkov030_020d5294B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x70];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
};

struct Unk0206a478 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u16 mUnk_0c;
    /* e */ u8 pad_0e[0x2];
};

struct Unk0206a524 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unk0206a438 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ struct Unk0206a478 mUnk_20;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk0206a524 mUnk_3c;
};

struct Unk0200b888 {
    /* 00 */ struct Unk0200b888B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk0206a438 mUnk_10;
    /* 60 */ u8 pad_60[0xc];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x18];
};

struct Unk0200b888B {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ NNSG2dCellDataBank *mUnk_50;
    /* 54 */ u8 pad_54[0x18];
    /* 6c */ AnimBank *mUnk_6c;
};

struct Unk0200b95c {
    /* 00 */ u8 pad_00[0x6b];
    /* 6b */ u8 mUnk_6b;
    /* 6c */ u8 pad_6c[0x1c];
};

struct Unk0200baf8 {
    /* 000 */ u8 pad_00[0x410];
    /* 410 */ s32 mUnk_410;
    /* 414 */ s32 mUnk_414;
};

struct Unk0200baf8B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
};

struct Unk0200bb78Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0200bb78Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
};

struct Unk0200bbbcY {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk0200bbbcZ {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk0200beb4 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unk0200bff4Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk0200c0a4Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020aa7d4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct UnkStruct_0200c704;

class UnkStruct_020a2358 {
public:
    UnkStruct_020a2358()
        : mUnk_04(0), mUnk_08(1), mUnk_0c(0), mUnk_10(0), mUnk_14(0), mUnk_18(0), mUnk_1a(0), mUnk_1c(0) {}
    virtual ~UnkStruct_020a2358();
    virtual void func_v2(struct UnkStruct_0200c704 *a1, s32 a2, s32 a3, s32 a4) = 0;
    virtual s32 func_v3();

    void *operator new(unsigned long a, void *p) {
        return p;
    }

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
};

class UnkStruct_020a2310 : public UnkStruct_020a2358 {
public:
    UnkStruct_020a2310();
    void func_0200be4c(s32 a, s32 b);
    virtual ~UnkStruct_020a2310();
    virtual void func_v2(struct UnkStruct_0200c704 *a1, s32 a2, s32 a3, s32 a4);
    virtual s32 func_v3();

    /* 20 */ s32 mUnk_20;
};

class UnkStruct_020a2328 : public UnkStruct_020a2358 {
public:
    UnkStruct_020a2328() : mUnk_20(0), mUnk_24(0) {}
    virtual ~UnkStruct_020a2328() {}
    virtual void func_v2(struct UnkStruct_0200c704 *a1, s32 a2, s32 a3, s32 a4);

    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

class UnkStruct_020a2340 : public UnkStruct_020a2358 {
public:
    virtual ~UnkStruct_020a2340();
    virtual void func_v2(struct UnkStruct_0200c704 *a1, s32 a2, s32 a3, s32 a4);
};

struct Unkov030_020d5294B {
    /* 0 */ u8 pad_00[0x1];
};

extern struct Unk0200b91c data_020aa7d4[2];
extern s32 data_020ab004;
#ifdef __cplusplus
extern "C" {
#endif
void DC_StoreRange(const void *, u32);
#ifdef __cplusplus
}
#endif

s32 func_0200b4c0(struct Unk0200b300 *a0, s32 a1, struct Unk0200b91c *a2, s32 a3, s32 a4, struct Unk0200b300B *a5,
                  s32 a6);
s32 func_0200b874(struct Unk0200b874 *a0, s32 a1);
s32 func_0200b888(struct Unk0200b888 *a0, s32 a1, s32 a2, s32 a3);
s32 func_0200b8f8(struct Unk0200b2c0 *a0);
void func_0200b908(struct Unk0200b300 *a0);
s32 func_0200b91c(void *a0, s32 a1, struct Unk0200b91c *a2, void *a3);
s32 func_0200b95c(struct Unk0200b95c *a0, s32 a1, struct Unk0200b91c *a2, void *a3);
struct Unk0200b91c *func_0200b9bc(struct Unk0200b91c *a0);
struct Unk0200b91c *func_0200b9e0(struct Unk0200b91c *a0);
void func_0200b9f8(struct Unk0200b91c *a0, s32 a1);
void func_0200ba08(struct Unk0200b91c *a0);
void func_0200ba24(struct Unk0200b91c *a0, s32 a1);
s32 func_0200ba70(struct Unk0200b91c *a0, s32 a1);
s32 func_0200ba8c(struct Unk0200b91c *a0, s32 a1);
void func_0200baa8(struct Unk0200b91c *a0);
void func_0200badc(struct Unk0200b91c *a0);
s32 func_0200baf8(struct Unk0200baf8 *a0, struct Unk0200baf8B *a1, s32 a2, s32 a3);
void func_0200bb40(struct Unk0200b91c *a0);
void func_0200bb50(void);
void func_0200bb78(struct Unk0200bb78Z *a0, struct Unk0200bb78Y *a1, s32 a2);
void func_0200bbbc(struct Unk0200bbbcZ *a0, struct Unk0200bbbcY *a1, s32 a2);
void func_0200bd90(void *a0, struct Unk0200bb78Y *a1, s32 a2);
void func_0200beb4(struct Unk0200beb4 *a0, void *a1, s32 a2, s32 a3);
void func_0200bf90(struct Unk020ab014 *a0, s32 a1);
void func_0200bfb4(struct Unk020ab014 *a0);
struct Unk0200bff4Z *func_0200bff4(struct Unk020ab014 *a0, struct Unk0200bbbcY *a1, s32 a2, s32 a3);
struct Unk0200c0a4Z *func_0200c0a4(struct Unk020ab014 *a0, struct Unk0200bb78Y *a1, s32 a2, s32 a3);
