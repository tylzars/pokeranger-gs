#pragma once

#include "types.h"
#include "ov030/code_020d0b7c_ov030.h"

struct Unk01ff8050B;
struct Unk02020b80;
struct Unkov030_020d05e0;
struct Unkov030_020d313c;
struct Unkov030_020d4494B;

struct Unk02020b80 {
    /* 0000 */ u8 pad_00[0x3470];
    /* 3470 */ s32 mUnk_3470;
    /* 3474 */ u8 pad_3474[0x74];
    /* 34e8 */ struct Unk01ff8050B *mUnk_34e8;
};

class UnkStruct_020d398c : public UnkStruct_020d2c44 {
public:
    virtual void func_v0(struct Unkov030_020d05e0 *a1);
    virtual void func_v1(struct Unkov030_020d226cX *a1, s32 a2);
    virtual void func_v3();
    virtual s32 func_v8(struct Unkov030_020d4494B *a1);
    virtual void func_v16();
    virtual void func_v17();
};

struct Unkov030_020d313c {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02020b80 *mUnk_0c;
    /* 010 */ struct Unk01ff8050B *mUnk_10;
    /* 014 */ u8 pad_14[0x2c];
    /* 040 */ u8 mUnk_40[0xc44];
    /* c84 */ s32 mUnk_c84;
    /* c88 */ u8 pad_c88[0x8];
    /* c90 */ u8 mUnk_c90[0x4];
};

struct Unk020b7920 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ u16 mUnk_14;
};

struct Unkov030_020d4f1c {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0xbfc];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x4];
    /* c10 */ s32 mUnk_c10;
    /* c14 */ u16 mUnk_c14;
    /* c16 */ u8 pad_c16[0x12];
    /* c28 */ s32 mUnk_c28;
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
};

struct Unkov030_020d2c44 {
    Unkov030_020d2c44();
    ~Unkov030_020d2c44();
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ struct Unk020a1e78 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ struct Unkov030_020d4f1c mUnk_40;
    /* c74 */ u8 pad_c74[0x1c];
    /* c90 */ struct Unkov030_020d4f1c mUnk_c90;
};

extern struct Unk020b7920 data_020b7920;
