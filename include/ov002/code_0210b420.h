#pragma once

#include "types.h"
#include "ov002/code_021006d4.h"

struct Unk020031ac;
struct Unk020bd31c;
struct Unkov002_02100678Y;
struct Unkov002_0210b774;
struct Unkov002_0210b994Z;
struct Unkov002_0210b9f4Z;
struct Unkov002_0210ba04Z;

class UnkStruct_0210b5bc : public UnkStruct_020ffee4 {
public:
    void func_ov002_021005e0();
    void func_ov002_02100678();
    void func_ov002_0210b72c();
    void func_ov002_0210b764();
    void func_ov002_0210b950();
    void func_ov002_0210b994(s32 a);
    void func_ov002_0210b9d0();
    void func_ov002_0210b9f4();
    void func_ov002_0210ba04();
    void func_ov002_0210069c();
    virtual ~UnkStruct_0210b5bc();
    virtual s32 func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v12(struct Unk020031ac *a1, s32 a2);
    virtual s32 func_v1(UnkStruct_020d3fe4 *a1, s32 a2, s32 a3);

    /* 890 */ u8 pad_890[0x4];
    /* 894 */ Unk020031ac mUnk_894;
    /* 89c */ Unk020031ac mUnk_89c;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ u16 mUnk_8a8;
    /* 8aa */ u8 mUnk_8aa;
};

struct Unkov002_0210b774 {
    /* 000 */ u8 pad_00[0x7f4];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0xac];
    /* 8a4 */ s32 mUnk_8a4;
};

struct Unkov002_0210b994Z {
    /* 0000 */ s32 pad_00[1199];
    /* 12bc */ s32 mUnk_12bc;
    /* 12c0 */ u8 mUnk_12c0[0x4];
};

struct Unkov002_0210b9f4Z {
    /* 0000 */ s32 pad_00[1173];
    /* 1254 */ s32 mUnk_1254;
};

struct Unkov002_0210ba04Z {
    /* 0000 */ s32 pad_00[1173];
    /* 1254 */ s32 mUnk_1254;
};

void func_ov002_0210b4d0(void);
struct Unk020bd31c *func_ov002_0210b5bc(struct Unk020bd31c *a0);
void func_ov002_0210b72c(struct Unkov002_02100678Y *a0);
void func_ov002_0210b764(s32 a0);
void func_ov002_0210b774(struct Unkov002_0210b774 *a0, s32 a1);
void func_ov002_0210b994(struct Unkov002_0210b994Z *a0, s32 a1);
void func_ov002_0210b9d0(struct Unkov002_0210b9f4Z *a0);
void func_ov002_0210b9f4(struct Unkov002_0210b9f4Z *a0);
void func_ov002_0210ba04(struct Unkov002_0210ba04Z *a0);
void func_ov002_0210ba14(UnkStruct_020ffee4 *a0, s32 a1);
