#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204f000.h"
#include "code_02079d64.h"
#include "main/code_02012fcc.h"

struct Unkov023_020d3e08;
struct Unkov023_020d3e08B;
struct Unkov023_020d3d70_2;
struct Unkov023_020d34acY;
struct Unkov023_020d33a0Z;
struct Unk01ff8050B;
struct Unk02012dd0Z;
struct Unk0204f230;
class UnkStruct_0211d980;
struct Unkov023_020d3420C;
struct Unkov023_020d3d70Z;
struct Unkov023_020d3ed0Y;
struct Unkov023_020d3f14Z;
struct Unkov023_020d3f94Z;
struct Unkov023_020d5a7cY;
struct Unkov023_020d5a7cZ;

class UnkStruct_020d9184 : public UnkStruct_020a29a4 {
public:
    UnkStruct_020d9184(UnkStruct_020103f4 *a1) : mUnk_0c(a1) {}
    virtual ~UnkStruct_020d9184() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ UnkStruct_020103f4 *mUnk_0c;
};

class UnkStruct_020d91b8 : public UnkStruct_020103f4 {
public:
    UnkStruct_020d91b8()
        : mUnk_1d4(1), mUnk_1d8(0), mUnk_1e8(0), mUnk_1ec(0), mUnk_214(this), mUnk_32c(0), mUnk_338(0) {
        MI_CpuFill8(mUnk_224, 0, 0x100);
        mUnk_1dc = 0;
        mUnk_1e0 = 0;
        mUnk_1e4 = 0;
    }
    virtual ~UnkStruct_020d91b8() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ u8 pad_1f4[0x10];
    /* 204 */ s32 mUnk_204;
    /* 208 */ u8 pad_208[0xc];
    /* 214 */ UnkStruct_020d9184 mUnk_214;
    /* 224 */ u8 mUnk_224[0x100];
    /* 324 */ u8 pad_324[0x8];
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u8 pad_330[0x8];
    /* 338 */ s32 mUnk_338;
};

class UnkStruct_020d9364 : public UnkStruct_020d91b8 {
public:
    virtual ~UnkStruct_020d9364();
    virtual void func_v2(s32 a1);
};

class UnkStruct_020d35ac : public UnkStruct_020d91b8 {
public:
    UnkStruct_020d35ac();
    void func_ov023_020d395c();
    void func_ov023_020d39c4();
    void func_ov023_020d3a60();
    void func_ov023_020d3bcc();
    void func_ov023_020d3c90();
    void func_ov023_020d3ccc();
    void func_ov023_020d3f3c();
    void func_ov023_020d3fbc();
    virtual ~UnkStruct_020d35ac();
    virtual void func_v2(s32 a1);
    virtual void func_v3();

    /* 33c */ UnkStruct_0204f158 mUnk_33c;
    /* 714 */ s32 mUnk_714;
    /* 718 */ u8 pad_718[0x4];
    /* 71c */ u16 mUnk_71c;
    /* 71e */ u16 mUnk_71e;
    /* 720 */ u8 pad_720[0x228];
    /* 948 */ s32 mUnk_948;
    /* 94c */ u8 pad_94c[0xa];
    /* 956 */ u16 mUnk_956;
    /* 958 */ u8 pad_958[0x4];
};

struct Unkov023_020d3420C {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov023_020d3d70Z {
    /* 000 */ s32 pad_00[8];
    /* 020 */ u8 mUnk_20[0x1b8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 pad_1dc[88];
    /* 33c */ u8 mUnk_33c[0x4];
};

struct Unkov023_020d5a7cY {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov023_020d5a7cZ {
    /* 000 */ s32 pad_00[119];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
};

void func_ov023_020d33a0(struct Unkov023_020d33a0Z *a0);
struct Unkov023_020d34acY *func_ov023_020d34ac(s32 a0, s32 a1, s32 a2);
void func_ov023_020d3d70(struct Unkov023_020d3d70Z *a0);
void func_ov023_020d3de0(struct Unkov023_020d3d70_2 *a0);
void func_ov023_020d3e08(struct Unkov023_020d3e08 *a0, struct Unkov023_020d3e08B *a1, s32 a2, s32 a3);
void func_ov023_020d3ed0(struct Unkov023_020d3ed0Y *a0, s32 a1, s32 a2);
void func_ov023_020d3f14(struct Unkov023_020d3f14Z *a0, s32 a1, s32 a2, s32 a3);
void func_ov023_020d3f94(struct Unkov023_020d3f94Z *a0, s32 a1, s32 a2, s32 a3);
