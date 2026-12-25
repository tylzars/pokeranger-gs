#pragma once

#include "types.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_021006d4.h"

struct Unkov002_0210ba14;
struct Unk020b617c_31;
struct Unkov002_0210b420;
struct Unk020031ac;
struct Unk020bd31c;
struct Unkov002_02100678Y;
struct Unkov002_0210b774;
struct Unkov002_0210b994Z;
struct Unkov002_0210b9f4Z;
struct Unkov002_0210ba04Z;

struct UnkStruct_0210b5bcB {
    /* 000 */ CFieldCompanionState mUnk_00;
    /* 134 */ u8 pad_134[0x4];
};

class CCommuPlayer : public CFieldPlayer {
public:
    CCommuPlayer();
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
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v12(struct Unk020031ac *a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v34(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
    virtual void func_v35();

    /* 890 */ u8 pad_890[0x4];
    /* 894 */ Unk020031ac mUnk_894;
    /* 89c */ Unk020031ac mUnk_89c;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ u16 mUnk_8a8;
    /* 8aa */ u8 mUnk_8aa;
    /* 8ac */ CFieldPokemon mUnk_8ac;
    /* 1110 */ struct UnkStruct_0210b5bcB mUnk_1110;
    /* 1248 */ CCommuTextPrimitive mUnk_1248;
    /* 2350 */ u8 pad_2350[0x1c];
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

void func_ov002_0210b420(struct Unkov002_0210b420 *a0);
void func_ov002_0210b72c(struct Unkov002_02100678Y *a0);
void func_ov002_0210b764(s32 a0);
void func_ov002_0210b774(struct Unkov002_0210b774 *a0, s32 a1);
void func_ov002_0210b994(struct Unkov002_0210b994Z *a0, s32 a1);
void func_ov002_0210b9d0(struct Unk020b617c_31 *a0);
void func_ov002_0210b9f4(struct Unkov002_0210b9f4Z *a0);
void func_ov002_0210ba04(struct Unkov002_0210ba04Z *a0);
void func_ov002_0210ba14(struct Unkov002_0210ba14 *a0, s32 a1);

struct Unkov002_0210b5bc {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};
