#pragma once

#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02010000.h"
#include "ov003/code_020d25ac.h"
#include "main/code_02012314.h"

struct Unk020291bcB;
class UnkStruct_0211b5fc;
class UnkStruct_ov003_020dcc84;
struct Unkov003_020e7934C;
struct Unkov003_020e7934G;
struct Unkov003_020e7934Z;
struct Unkov003_020e7fa8;

struct Unkov003_020e8028Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
};

struct Unkov003_020e82b0A {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x3];
};

struct Unkov003_021196c4 {
    /* 00 */ s32 mUnk_00[4][3];
};

extern struct Unkov003_021196c4 data_ov003_021196c4;

struct Unkov003_020e82b0B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ struct Unkov003_020de9c0 mUnk_1c[4];
};

class UnkStruct_0211b5fc : public UnkStruct_020a29a4 {
public:
    virtual ~UnkStruct_0211b5fc() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk02003e50 mUnk_14;
    /* 1c */ Unk020031ac mUnk_1c[4];
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 mUnk_3d;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 pad_41[0x1];
    /* 42 */ u16 mUnk_42;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x3];
    /* 48 */ struct Unkov003_020e8028Z mUnk_48[9];
};

struct Unkov003_020e7934C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unkov003_020e7934Z *mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unkov003_020e7934G **mUnk_20;
};

struct Unkov003_020e7934G {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

struct Unkov003_020e7934Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_020e7fa8 {
    virtual void func_v0();
};

s32 func_ov003_020e7b3c(UnkStruct_ov003_020dcc84 *a0, Unk020031ac *a1, Unk020031ac *a2);
void func_ov003_020e7bac(UnkStruct_0211b5fc *a0, Unk020031ac *a1, s32 a2);
void func_ov003_020e7e10(UnkStruct_0211b5fc *a0);
void func_ov003_020e8028(UnkStruct_0211b5fc *a0);
void func_ov003_020e8154(UnkStruct_0211b5fc *a0);
void func_ov003_020e82b0(UnkStruct_0211b5fc *a0);
