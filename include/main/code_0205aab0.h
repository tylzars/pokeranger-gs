#pragma once

#include "types.h"

struct Unk020b617c_33;
struct Unk0205aab0;
#include "main/code_02012314.h"

struct Unk0205b3b4_2;
struct Unk0205b46c;
struct Unk0205b424Z;
struct Unk0205b2d0;
struct R6Part_2;
struct Unk0205b1f8_2;
struct Unk0205b08c_2;
struct Unk0205afe4X;
struct Unk0205af14X;
struct Unk020291bcB;
struct Unk0205ac44;
struct Unk0205ae88Z;
struct Unk0205aea4;
struct Unk0205aec4Y;
struct Unk0205b294;
struct Unk0205b3b4;
struct Unk0205b3bc;
struct Unk0205b3ec;
struct Unk0205b624;
struct Unk020bd31c;
struct Unkov002_0210d3ecD;

struct Unk0205ac44 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0205aea4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x44];
    /* 54 */ s32 mUnk_54;
};

struct Unk0205b294 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x180];
    /* 188 */ s32 mUnk_188;
    /* 18c */ u8 pad_18c[0x48];
};

struct Unk0205b3b4 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1b9];
    /* 1c1 */ u8 mUnk_1c1;
    /* 1c2 */ u8 pad_1c2[0x12];
};

struct Unk0205b3bc {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x18c];
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0x3c];
};

struct Unk0205b3ec {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1b0];
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ u8 pad_1c0[0x14];
};

struct Unk0205b624 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ u8 mUnk_0c[0x500];
    /* 50c */ s32 mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ u8 mUnk_518;
    /* 519 */ u8 pad_519[0x3];
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 mUnk_51d;
    /* 51e */ u8 pad_51e[0x1];
    /* 51f */ u8 mUnk_51f;
    /* 520 */ u8 mUnk_520;
    /* 521 */ u8 mUnk_521;
};

class UnkStruct_0205b578 : public UnkStruct_020a29a4 {
public:
    UnkStruct_0205b578();
    void func_0205b5f8();
    virtual ~UnkStruct_0205b578();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 00c */ u8 mUnk_0c[0x500];
    /* 50c */ s32 mUnk_50c;
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ u8 pad_518[0x4];
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 pad_51d[0x2];
    /* 51f */ u8 mUnk_51f;
    /* 520 */ u8 mUnk_520;
    /* 521 */ u8 mUnk_521;
    /* 522 */ u8 mUnk_522;
    /* 523 */ u8 pad_523[0x1];
};

s32 func_0205ac44(struct Unk020b617c_33 *a0, struct Unk0205ac44 *a1, s32 a2);
s32 func_0205adb4(struct Unk020bd31c *a0, s32 a1, s32 a2, s32 a3);
void func_0205add8(struct Unk020b617c_33 *a0, s32 a1);
s32 func_0205aab0(struct Unk020b617c_33 *a0, struct Unk0205aab0 *a1, s32 a2);
s32 func_0205ae88(struct Unk020b617c_33 *a0);
void func_0205aea4(struct Unk0205aea4 *a0, s32 a1);
void func_0205aec4(struct Unk0205aec4Y *a0);
s32 func_0205af14(struct Unk0205af14X *a0, s32 a1, s32 a2, s32 a3);
s32 func_0205afe4(struct Unk0205afe4X *a0, s32 a1, s32 a2, s32 a3);
void func_0205b08c(struct Unk0205b08c_2 *a0, s32 a1);
void func_0205b16c(s32 a0);
void func_0205b1f8(struct Unk0205b1f8_2 *a0, s32 a1, s32 a2, s32 a3);
void func_0205b270(s32 a0, R6Part_2 a1, s32 a2);
void func_0205b294(struct Unk0205b294 *a0, s32 a1);
void func_0205b2d0(struct Unk0205b2d0 *a0, s32 a1, s32 a2);
void func_0205b3b4(struct Unk0205b3b4 *a0, s32 a1);
void func_0205b3bc(struct Unk0205b3bc *a0, s32 a1);
void func_0205b3ec(struct Unk0205b3ec *a0, s32 a1, s32 a2);
void func_0205b424(struct Unk0205b424Z *a0, s32 a1, s32 a2);
void func_0205b46c(struct Unk0205b46c *a0, s32 a1);
void func_0205b4b8(struct Unk0205b3b4_2 *a0, s32 a1);
void func_0205b4f0(u8 *a0, s32 a1, s32 a2, s32 a3, s16 a4);
void func_0205b61c(void);
void func_0205b620(struct Unkov002_0210d3ecD *a0, s32 a1);
void func_0205b624(struct Unk0205b624 *a0);
void func_0205b680(struct Unk0205b624 *a0);
