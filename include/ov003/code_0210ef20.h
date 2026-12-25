#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov003/code_020ff7fc.h"
#include "main/code_02012fcc.h"

struct Unkov003_0210f6e0Z;
struct Unkov003_0210f248X;
struct Unkov003_0210eda8;
struct Unkov003_02122cd8;
struct Unk01ff8050B;
struct Unk0200fe58;
struct Unk020106e8;
struct Unk0201071cF;
struct Unk020114b8;
struct Unk02012dd0Z;
struct Unk020291bcB;
struct Unk0207178c;
class UnkStruct_0211d438;
class UnkStruct_0211d4c0;
struct Unkov003_021007a8;
struct Unkov003_0210f194;
struct Unkov003_0210f230;
struct Unkov003_0210f5f0;
struct Unkov003_0210f614B;
struct Unkov003_0210f664B;
struct Unkov003_0210f784C;

struct Unk020106e8 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ struct Unk0200fe58 *mUnk_1c;
    /* 020 */ u8 pad_20[0x22];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0xe4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x8];
    /* 148 */ struct Unk020114b8 mUnk_148;
    /* 1cc */ u8 pad_1cc[0x14];
    /* 1e0 */ struct Unkov003_021007a8 *mUnk_1e0;
    /* 1e4 */ struct Unk0207178c mUnk_1e4;
};

class UnkStruct_0211d48c : public UnkStruct_020a29a4 {
public:
    UnkStruct_0211d48c(UnkStruct_020103f4 *a1) : mUnk_0c((struct Unkov003_0210f664B *) a1) {}
    virtual ~UnkStruct_0211d48c() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ struct Unkov003_0210f664B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov003_0210f614B *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class UnkStruct_0211d4c0 : public UnkStruct_020103f4 {
public:
    UnkStruct_0211d4c0() : mUnk_1e0(0), mUnk_1f0(0), mUnk_1f4(this) {}
    virtual ~UnkStruct_0211d4c0();
    virtual void func_v2(s32 a1);
    virtual void func_v3();

    /* 1d4 */ u8 pad_1d4[0xc];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ u8 pad_1e4[0xc];
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ UnkStruct_0211d48c mUnk_1f4;
    /* 214 */ u8 pad_214[0x4];
};

class UnkStruct_0211d544 : public UnkStruct_02012764 {
public:
    UnkStruct_0211d544() : mUnk_14(-1) {}
    virtual ~UnkStruct_0211d544();
    virtual void func_v6(s32 a1);
    virtual s32 func_v8();

    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210f230 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x134];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x4];
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
};

struct Unkov003_0210f5f0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0201071cF *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0210f614B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unkov003_0210f784C {
    /* 0 */ struct Unk01ff8050B *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

void func_ov003_0210ef20(struct Unkov003_0210eda8 *a0);
void func_ov003_0210f150(struct Unkov003_0210eda8 *a0);
void func_ov003_0210f194(struct Unkov003_0210f194 *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_0210f1c0(UnkStruct_0211d438 *a0);
void func_ov003_0210f230(struct Unkov003_0210f230 *a0);
void func_ov003_0210f248(struct Unkov003_0210f248X *a0);
s32 func_ov003_0210f5c8(struct Unk020106e8 *a0, struct Unk0207178c *a1);
void func_ov003_0210f5f0(struct Unkov003_0210f5f0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, struct Unk0201071cF *a5, s32 a6);
void func_ov003_0210f6e0(struct Unkov003_0210f6e0Z *a0, struct Unkov003_02122cd8 *a1);
void *func_ov003_0210f810(struct Unk02012dd0Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
