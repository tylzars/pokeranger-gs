#pragma once

#include "types.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020ea39c.h"

struct Unkov002_020ea78c;
struct Unkov002_020ea270;
struct Unkov002_020ea29c;
struct Unkov002_020e98a4_2;
struct Unkov002_020e9fd8;
struct Unk01ff8050B;
struct Unk020031ac;
struct Unk02010668;
struct Unkov002_020d4140X;
struct Unkov002_020ea140;
struct Unkov002_020ea354;
struct Unkov002_020ea670;

class UnkStruct_0210b420 : public UnkStruct_02012764 {
public:
    void func_ov002_020ea78c(struct Unk020031ac *a);
    void func_ov002_020ea974();
    void func_ov002_020eab1c(s32 a);
    s32 func_ov002_020eaa3c(s32 a1);
    void func_ov002_020eab28(struct Unk020031ac *a1);
    s32 func_ov002_020eaec8(struct Unk020031ac *a1, struct Unk020031ac *a2, s32 a3, struct Unk020031ac *a4, s32 a5);
    virtual ~UnkStruct_0210b420();
    virtual void func_v5(struct Unk01ff8050B **a1);
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();

    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x10];
    /* 28 */ s32 mUnk_28;
};

struct Unkov002_020d4140X {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ u8 pad_04[0x1ce];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x5e1];
    /* 07b4 */ u8 mUnk_7b4;
    /* 07b5 */ s8 mUnk_7b5;
    /* 07b6 */ u8 pad_7b6[0x42];
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 pad_7fc[8];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unk02010668 *mUnk_824;
    /* 0828 */ s32 mUnk_828;
    /* 082c */ s32 pad_82c[4];
    /* 083c */ u8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x7];
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x42];
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ s32 pad_890[866];
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 mUnk_161c;
    /* 1620 */ s32 pad_1620[6];
    /* 1638 */ s32 mUnk_1638;
    /* 163c */ s32 pad_163c[386];
    /* 1c44 */ u8 mUnk_1c44[0x4];
};

struct Unkov002_020ea140 {
    /* 000 */ u8 pad_00[0x134];
    /* 134 */ s32 mUnk_134;
    /* 138 */ u8 pad_138[0xc];
    /* 144 */ s32 mUnk_144;
};

struct Unkov002_020ea670 {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ u8 pad_04[0x130];
};

struct Unkov002_020ea354 {
    /* 000 */ u8 pad_00[0x28];
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x4];
    /* 030 */ s32 mUnk_30;
    /* 034 */ struct Unkov002_020ea670 mUnk_34[8];
    /* 9d4 */ struct Unk01ff8050B **mUnk_9d4;
};

void func_ov002_020e9fd8(struct Unkov002_020e9fd8 *a0, struct Unkov002_020e98a4_2 *a1);
void func_ov002_020ea140(struct Unkov002_020ea140 *a0);
void func_ov002_020ea29c(struct Unkov002_020ea270 *a0, UnkStruct_020ffee4 *a1, struct Unkov002_020ea29c *a2);
void func_ov002_020ea354(struct Unkov002_020ea354 *a0);
void func_ov002_020ea54c(s32 a0, s32 a1);
void func_ov002_020ea670(struct Unkov002_020ea270 *a0);
s32 func_ov002_020ea714(struct Unkov002_020ea354 *a0, struct Unkov002_020ea670 *a1);
s32 func_ov002_020ea78c(struct Unkov002_020ea78c *a0, struct Unk020031ac *a1);
