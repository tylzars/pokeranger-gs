#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"
#include "main/code_02009e6c.h"

struct Unkov028_020d5954;
struct Unkov028_020d57d8Z;
struct Unk02012ae0;
struct Unk0201071c_4;
struct Unk0201071cF;
struct Unk020291bcB;
struct Unkov028_020d3228;
struct Unkov028_020d5168Y;
struct Unkov028_020d5238;
struct Unkov028_020d548cY;
struct Unkov028_020d5664;
struct Unkov028_020d5684B;
struct Unkov028_020d56c4B;
struct Unkov028_020d57a4Z;
struct Unkov028_020d59a0Z;
struct Unkov028_020d59fcZ;

class UnkStruct_020dd108 : public UnkStruct_020a29a4 {
public:
    UnkStruct_020dd108(UnkStruct_020103f4 *a1) : mUnk_0c((struct Unkov028_020d56c4B *) a1) {}
    virtual ~UnkStruct_020dd108() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ struct Unkov028_020d56c4B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020d5684B *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov028_020d5664 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0201071cF *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov028_020d5684B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d57a4Z {
    /* 0 */ s32 pad_00[1];
    /* 4 */ void *mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unkov028_020d59a0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ UnkStruct_0200d254 mUnk_04;
    /* 20 */ UnkStruct_0200d358 mUnk_20;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
};

struct Unkov028_020d59fcZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 *mUnk_04;
    /* 8 */ u32 mUnk_08;
};

class UnkStruct_020d5724 {
public:
    virtual ~UnkStruct_020d5724();

    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x20];
};

struct Unkov028_020d5a4c {
    Unkov028_020d5a4c();
    ~Unkov028_020d5a4c();

    /* 0 */ s32 mUnk_00;
};

void func_ov028_020d4e70(struct Unkov028_020d3228 *a0, s32 a1, s32 a2);
void func_ov028_020d4efc(struct Unkov028_020d3228 *a0, s32 a1, s32 a2);
void func_ov028_020d4f94(struct Unkov028_020d3228 *a0, s32 a1, s32 a2);
void func_ov028_020d5168(struct Unkov028_020d5168Y *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov028_020d5238(struct Unkov028_020d5238 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov028_020d548c(struct Unkov028_020d548cY *a0, s32 a1);
void func_ov028_020d54d8(struct Unk0201071c_4 *a0);
void func_ov028_020d5664(struct Unkov028_020d5664 *a0, s32 a1, s32 a2, s32 a3, struct Unk0201071cF *a4, s32 a5);
void func_ov028_020d576c(struct Unk02012ae0 *a0, s32 a1);
void func_ov028_020d57a4(struct Unkov028_020d57a4Z *a0);
s32 func_ov028_020d57d8(struct Unkov028_020d57d8Z *a0, s32 a1);
struct Unkov028_020d59a0Z *func_ov028_020d5854(s32 a0, s32 a1);
s32 *func_ov028_020d5954(struct Unkov028_020d5954 *a0, s32 a1);
void func_ov028_020d59a0(struct Unkov028_020d59fcZ *a0, struct Unkov028_020d59a0Z *a1);
void func_ov028_020d59fc(struct Unkov028_020d59fcZ *a0);
void func_ov028_020d5a64(u8 *a0);
void func_ov028_020d5a68(s32 a0);
void func_ov028_020d5a84(void);
void func_ov028_020d5a88(s32 a0);
void func_ov028_020d5a8c(u8 *a0);
