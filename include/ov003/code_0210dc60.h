#pragma once

#include "types.h"
#include "code_02079d64.h"
#include "main/code_02012314.h"

struct Unkov003_0210e2d0X;
struct Unkov003_0210e2d0Y;
struct Unkov003_0210df78_3;
struct Unkov003_0210dd68Z;
class UnkStruct_0210bee0;
struct Unk020291bcB;
struct Unkov003_0210a16c;
struct Unkov003_0210caf0;
struct Unkov003_0210dc38Z;
struct Unkov003_0210dce8;
struct Unkov003_0210de04X;
struct Unkov003_0210df34;
struct Unkov003_0210df78;
struct Unkov003_0210df78B;
struct Unkov003_0210e164B;
struct Unkov003_0210e384;
struct Unkov003_0210e3a4B;
struct Unkov003_0210e3a4C;
struct Unkov003_0210e3a4D;

class UnkStruct_0211d2f8 : public UnkStruct_020a29a4 {
public:
    UnkStruct_0211d2f8(UnkStruct_0210bee0 *a1) {
        mUnk_0c = a1;
        mUnk_198 = 0;
        MI_CpuFill8(&mUnk_10, 0, 0x180);
    }
    virtual ~UnkStruct_0211d2f8() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 00c */ UnkStruct_0210bee0 *mUnk_0c;
    /* 010 */ struct Unkov003_0210e164B *mUnk_10;
    /* 014 */ u8 pad_14[0x184];
    /* 198 */ s32 mUnk_198;
    /* 19c */ u8 pad_19c[0x8];
    /* 1a4 */ s32 mUnk_1a4;
};

class UnkStruct_0211d3ec {
public:
    UnkStruct_0211d3ec() : mUnk_04(0), mUnk_0c(0), mUnk_10(0) {}
    void func_ov003_0210e3a4(struct Unkov003_0210e384 *a1);
    virtual void func_v0(struct Unkov003_0210e384 *a1);

    /* 04 */ struct Unkov003_0210caf0 *mUnk_04;
    /* 08 */ struct Unkov003_0210e3a4D *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_0210df78 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov003_0210df78B *mUnk_0c;
    /* 010 */ u8 pad_10[0x180];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u16 mUnk_1a0;
    /* 1a2 */ u8 pad_1a2[0x2];
};

struct Unkov003_0210df78B {
    /* 000 */ u8 pad_00[0x1e8];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unkov003_0210caf0 {
    /* 000 */ u8 pad_00[0x20c];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x48];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ s16 mUnk_262;
    /* 264 */ u8 pad_264[0x58];
    /* 2bc */ struct Unkov003_0210a16c *mUnk_2bc;
    /* 2c0 */ u8 pad_2c0[0x5d8];
    /* 898 */ s32 mUnk_898;
    /* 89c */ u8 pad_89c[0x2a0];
    /* b3c */ struct Unkov003_0210df78 mUnk_b3c;
};

struct Unkov003_0210e164B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_0210e3a4C {
    /* 000 */ u8 pad_00[0xcd0];
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ u8 pad_cd4[0x8];
    /* cdc */ s32 mUnk_cdc;
    /* ce0 */ s32 mUnk_ce0;
};

struct Unkov003_0210e384 {
    /* 0000 */ u8 pad_00[0x270];
    /* 0270 */ s32 mUnk_270;
    /* 0274 */ u8 pad_274[0xbd0];
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x8];
    /* 0e50 */ s32 mUnk_e50;
    /* 0e54 */ struct Unkov003_0210e3a4B *mUnk_e54;
    /* 0e58 */ u8 pad_e58[0x434];
    /* 128c */ struct Unkov003_0210e3a4C mUnk_128c;
    /* 1f70 */ u8 pad_1f70[0x60];
    /* 1fd0 */ u8 mUnk_1fd0[0x25c];
    /* 222c */ s32 mUnk_222c;
};

struct Unkov003_0210e3a4D {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 mUnk_5c;
};

struct Unkov003_0210e3a4B {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 mUnk_34;
};

void func_ov003_0210dce8(struct Unkov003_0210dce8 *a0, s32 a1, s32 a2);
void func_ov003_0210dd68(struct Unkov003_0210dd68Z *a0);
void func_ov003_0210dea8(struct Unkov003_0210a16c *a0);
void func_ov003_0210df34(struct Unkov003_0210df34 *a0, s32 a1, s32 a2);
void func_ov003_0210df78(struct Unkov003_0210df78 *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_0210dfb8(struct Unkov003_0210df78_3 *a0);
void func_ov003_0210de04(struct Unkov003_0210de04X *a0);
void func_ov003_0210dfd4(s32 a0, s32 a1, s32 a2);
void func_ov003_0210e2d0(struct Unkov003_0210e2d0Y *a0, struct Unkov003_0210e2d0X *a1);
