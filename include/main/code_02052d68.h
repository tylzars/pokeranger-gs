#pragma once

#include "main/code_02010000.h"
#include "types.h"

struct Unk01ff8050B;
struct Unk02021700B;
struct Unk02053650;
struct Unk0205444c;
struct Unk02054498;
struct Unk02054520;
struct Unk02055da8B;
struct Unk02055da8C;
struct Unkov003_0211e4dc;
class UnkStruct_020103f4;
class UnkStruct_02052d68;
class UnkStruct_02053858;
class UnkStruct_0211d980;

struct Unk02052a1cA {
    Unk02052a1cA();
    virtual ~Unk02052a1cA();

    /* 4 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02053650 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

class UnkStruct_02052d68 {
public:
    UnkStruct_02052d68();
    s32 func_02053fac();
    virtual ~UnkStruct_02052d68();
    virtual void func_v2(UnkStruct_0211d980 *a1, s32 a2);
    virtual void func_v3(UnkStruct_0211d980 *a1, s32 a2);
    virtual void func_v4(UnkStruct_0211d980 *a1, struct Unk0205444c *a2);
    virtual void func_v5(UnkStruct_0211d980 *a1, struct Unk02054498 *a2);
    virtual void func_v6(UnkStruct_0211d980 *a1, s32 a2);
    virtual void func_v7(UnkStruct_0211d980 *a1, struct Unk02054520 *a2);
    virtual void func_v8(UnkStruct_0211d980 *a1, s32 a2);
    virtual void func_v9();
    virtual s32 func_v10(s32 a1);
    virtual s32 func_v11(s32 a1);
    virtual void func_v12();
    virtual void func_v13(struct Unk02055da8B *a1);
    virtual s32 func_v14(s32 a1);

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 pad_15[0x1];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x2];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 mUnk_6d;
    /* 06e */ u8 pad_6e[0x6];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ UnkStruct_02053858 **mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1cA mUnk_88;
    /* 090 */ struct Unk02021700B *mUnk_90;
    /* 094 */ u8 mUnk_94[0x4];
    /* 098 */ UnkStruct_02052d68 **mUnk_98;
    /* 09c */ u8 pad_9c[0x1c];
    /* 0b8 */ u8 mUnk_b8[0xc4];
    /* 17c */ s32 mUnk_17c;
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02055da8C *mUnk_184;
    /* 188 */ UnkStruct_020103f4 *mUnk_188;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ UnkStruct_02053858 *mUnk_198;
    /* 19c */ UnkStruct_020103f4 *mUnk_19c;
    /* 1a0 */ UnkStruct_020507c0 mUnk_1a0;
};

class UnkStruct_020dae48 : public UnkStruct_02052d68 {
public:
    UnkStruct_020dae48() {}
    virtual ~UnkStruct_020dae48();
    virtual s32 func_v14(s32 a1);
};
