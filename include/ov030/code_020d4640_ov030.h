#pragma once

#include "types.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"
struct Unkov030_020d5088B;
struct Unk0200cef8;

struct Unkov030_020d51f0;
struct Unkov030_020d51f0B;
struct Unkov030_020d5088;
struct Unk020291bcB;
struct Unkov030_020d05e0;
struct Unkov030_020d4494B;
struct Unkov030_020d4cbcB;
struct Unkov030_020d4fa0Z;
struct Unkov030_020d5038;
struct Unkov030_020d5038B;

class CSignMemoRegisterState : public CSignMemoInputState {
public:
    CSignMemoRegisterState();
    ~CSignMemoRegisterState();
    virtual void func_v0(struct Unkov030_020d05e0 *a1);
    virtual void func_v1(struct Unkov030_020d05e0 *a1, s32 a2);
    virtual void func_v3();
    virtual s32 func_v8(struct Unkov030_020d4494B *a1);
};

struct Unkov030_020d4cbcB {
    /* 00 */ u8 pad_00[0x9c];
    /* 9c */ s32 mUnk_9c;
};

void func_ov030_020d4cf4(s32 a0);
void func_ov030_020d4fa0(struct Unkov030_020d4fa0Z *a0);
void func_ov030_020d5038(struct Unkov030_020d5038 *a0, struct Unkov030_020d5038B *a1, s32 a2);
void func_ov030_020d5088(struct Unkov030_020d5088 *a0);
void func_ov030_020d51a8(struct Unkov030_020d4fa0Z *a0);
void func_ov030_020d51b4(s32 a0);
void func_ov030_020d51f0(Unk0200cef8 *a0, Unkov030_020d5088B *a1);
