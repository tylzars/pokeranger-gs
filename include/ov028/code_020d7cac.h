#pragma once

#include "types.h"
#include "ov028/code_020dd2bc.h"

class CDemoLogoState;
struct Unkov028_020d82a0;
struct Unkov028_020d84ccB;

class CDemoLogoState : public CDemoState {
public:
    CDemoLogoState();
    ~CDemoLogoState();
    virtual void func_v0(struct Unkov028_020d8fd8Z *a1);
    virtual void func_v1(struct Unkov028_020d8fd8Z *a1, s32 a2);
    virtual void func_v2(struct Unkov028_020d8fd8Z *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);

    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

class UnkStruct_020d83c0 {
public:
    UnkStruct_020d83c0();
    ~UnkStruct_020d83c0();
    /* 0 */ u8 pad_00[0xc];
};

struct Unkov028_020d7998 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xa04];
    /* a14 */ u16 mUnk_a14;
    /* a16 */ u8 pad_a16[0x2];
};

struct Unkov028_020d8864 {
    Unkov028_020d8864();
    ~Unkov028_020d8864();
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov028_020d7998 mUnk_0c;
};

void func_ov028_020d82a0(struct Unkov028_020d82a0 *a0, s32 a1, s32 a2);
void func_ov028_020d8324(struct Unkov028_020d82a0 *a0, s32 a1, s32 a2);
void func_ov028_020d8798(CDemoLogoState *a0, s32 a1, s32 a2, s32 a3);
