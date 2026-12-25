#pragma once

#include "ov002/code_020d6408_types.h"
#include "types.h"

struct UnkStruct_0200937c;
struct UnkStruct_0200e61c;
struct UnkStruct_0210fb5c;
class UnkStruct_ov003_0211aa30;

class UnkStruct_0210b998 : public UnkStruct_020103f4 {
public:
    void func_ov003_0210b998(s32 a, s32 b);
    void func_ov003_0210ba24(s32 a, s32 b);
    BOOL func_ov003_02106bbc_inline() {
        return mUnk_1d8 != 0;
    }
    BOOL func_ov003_02106bbc_inline2() {
        return mUnk_1e6 != 0;
    }

    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s16 mUnk_1e4;
    /* 1e6 */ s16 mUnk_1e6;
    /* 1e8 */ s16 mUnk_1e8;
    /* 1ea */ s16 mUnk_1ea;
};

class UnkStruct_021009ec {
public:
    void func_ov003_021009ec(s32 a, s32 b);
    BOOL func_ov003_02106bbc_inline() {
        return mUnk_20 != 0;
    }

    /* 00 */ u8 pad_00[0x20];
    /* 20 */ s32 mUnk_20;
};

class UnkStruct_02101e2c {
public:
    void func_ov003_02101e2c(s32 a, s32 b, s32 c, s32 d);

    /* 00 */ u8 pad_00[0x28];
};

class UnkStruct_02112b74 {
public:
    void func_ov003_02112b74(s32 a);

    /* 00 */ u8 pad_00[0xc];
};

class UnkStruct_0210cff4 {
public:
    void func_ov003_0210cff4(struct Unk020031ac a, struct Unk020031ac b, s32 c);
    BOOL func_ov003_02106bbc_inline() {
        return mUnk_258 != 3;
    }
    virtual ~UnkStruct_0210cff4();
    virtual void func_v2(s32 a);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a, s32 b);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8(s32 a, s32 b, s32 c);
    virtual void func_v9(s32 a, s32 b);
    virtual void func_v10(struct Unk020031ac *a);
    virtual struct Unk020031ac *func_v11();

    /* 004 */ u8 pad_04[0x254];
    /* 258 */ s32 mUnk_258;
    /* 25c */ u8 pad_25c[0x444];
    /* 6a0 */ struct Unk020031ac mUnk_6a0;
};

class UnkStruct_02115eac {
public:
    void func_ov003_02115d64(const char *a, s32 b);
    void func_ov003_02115eac(struct Unk020031ac *a, s32 b, s32 c);
    virtual ~UnkStruct_02115eac();
    virtual void func_v2(s32 a);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(s32 a, s32 b);
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8(s32 a, s32 b, s32 c);
    virtual void func_v9(s32 a, s32 b);
    virtual void func_v10(struct Unk020031ac *a);
    virtual struct Unk020031ac *func_v11();
    virtual void func_v12(struct Unk020031ac *a, s32 b);
    virtual s32 func_v13();

    /* 004 */ u8 pad_04[0x220];
    /* 224 */ s32 mUnk_224;
    /* 228 */ u8 pad_228[0x1c];
};

struct Unk02106bbcB {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ UnkStruct_0210cff4 mUnk_18;
    /* 06c0 */ u8 pad_6c0[0x63c];
    /* 0cfc */ UnkStruct_02101e2c mUnk_cfc;
    /* 0d24 */ u8 pad_d24[0xd0];
    /* 0df4 */ UnkStruct_02112b74 mUnk_df4;
    /* 0e00 */ u8 pad_e00[0x44];
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x10];
    /* 0e58 */ struct UnkStruct_0210fb5c *mUnk_e58;
    /* 0e5c */ u8 pad_e5c[0x13d0];
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ u8 pad_2230[0x180];
    /* 23b0 */ UnkStruct_ov003_0211aa30 *mUnk_23b0;
};

struct Unk02126550 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ u16 mUnk_20;
};

class UnkStruct_02107494 {
public:
    void func_ov003_02107494(struct Unk02106bbcB *a);
    void func_ov003_021075b4();
    BOOL func_ov003_02107998();
    UnkStruct_0210b998 *func_ov003_02106bbc_inline(u32 a) {
        return (UnkStruct_0210b998 *) mUnk_04.func_02012dd0(a);
    }
    virtual void func_v0();
    virtual void func_ov003_02106bbc(struct Unk02106bbcB *a, s32 b);

    /* 004 */ struct UnkStruct_02012934 mUnk_04;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0xc];
    /* 02c */ UnkStruct_02115eac mUnk_2c;
    /* 270 */ struct UnkStruct_0200937c *mUnk_270[2];
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
};

extern UnkStruct_021009ec data_ov003_02122cd8;
extern struct Unk02126550 data_ov003_02126550;
extern const char data_ov003_0211cf2c[];
extern const char data_ov003_0211cf38[];
extern const char data_ov003_0211cf3c[];
extern struct UnkStruct_0200e61c data_ov003_0211e4dc;

BOOL func_0200937c(struct UnkStruct_0200937c *a);
struct Unk02010668 *func_0200e61c(struct UnkStruct_0200e61c *a, s32 b, s32 c, s32 d);
void func_ov003_020d351c(UnkStruct_ov003_0211aa30 *a, s32 b);
void func_ov003_0210fb5c(struct UnkStruct_0210fb5c *a);
