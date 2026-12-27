#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_0206a008.h"
#include "main/code_0200c14c.h"
#include "code_0206a700.h"

// The settings of one background, handed to the hardware by func_02009e6c.
class UnkStruct_02009e34 {
public:
    UnkStruct_02009e34() {
        func_02009e34();
    }
    void func_02009e34();
    ~UnkStruct_02009e34();
    void func_02009e64(s32 a1);
    s32 func_02009e6c(struct Unk02009e6c *a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02009dfc;
struct Unk0200b91c;
struct UnkU8x4;
struct Unk020ab014;
struct Unk020ab234;

struct Unkov002_02113460Y;
struct Unk02009dfc {
    Unk02009dfc();
    ~Unk02009dfc();
    void func_02009e14();
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x4];
};

struct Unk0200b91c {
    Unk0200b91c();
    ~Unk0200b91c();
    void func_0200b9f8(s32 a1);
    void func_0200ba08();
    void func_0200ba24(s32 a1);
    s32 func_0200ba70(s32 a1);
    s32 func_0200ba8c(s32 a1);
    void func_0200baa8();
    void func_0200badc();
    void func_0200bb40();
    s32 func_0200baf8(struct UnkU8x4 *a1, s32 a2, s32 a3);

    /* 000 */ GXOamAttr mUnk_00[0x80];
    /* 400 */ s32 mUnk_400;
    /* 404 */ s32 mUnk_404;
    /* 408 */ s32 mUnk_408;
    /* 40c */ s32 mUnk_40c;
    /* 410 */ s32 mUnk_410;
    /* 414 */ s32 mUnk_414;
};

struct Unk020ab014 {
    Unk020ab014();
    ~Unk020ab014();
    s32 func_0200c37c(class CTextureBase *a1);
    class CTextureVramBlock *func_0200c14c(s32 a1, s32 a2, s32 a3);
    void func_0200c530();
    void func_0200c4f4(class CTextureBase *a1);
    void func_0200c4c4(CTextureBase *a1, s32 a2, s32 a3, s32 a4);
    void func_0200bf90(s32 a1);
    void func_0200c54c(s32 a1);
    void func_0200c664();
    void func_0200bfb4();
    class CTexture *func_0200bff4(NNSG2dCharacterData *a1, s32 a2, s32 a3);
    class CTexture1D *func_0200c0a4(NNSG2dCharacterData *a1, s32 a2, s32 a3);
    void *func_0200c1f8(s32 a1, s32 a2, s32 a3);
    /* 0 */ struct Unk0200c638 *mUnk_00;
    /* 4 */ struct Unk0200c638 *mUnk_04;
    /* 8 */ u32 mUnk_08;
    /* c */ struct Unk0200c6a8 mUnk_0c;
};

struct Unk020ab234 {
    Unk020ab234();
    ~Unk020ab234();
    s32 func_0200cbb0(struct Unkov002_02113460Y *a1);
    s32 func_0200cd0c(struct Unkov002_02113460Y *a1);
    void func_0200cce4(struct Unkov002_02113460Y *a1, s32 a2, s32 a3, s32 a4);
    void func_0200c840(s32 a1);
    void func_0200c8b0(s32 a1);
    void func_0200cd48();
    void func_0200c864();
    struct Unkov002_02113460Y *func_0200c9e4(NNSG2dPaletteData *a1, s32 a2);
    /* 0 */ struct Unk0200c988B *mUnk_00;
    /* 4 */ struct Unk0200c988B *mUnk_04;
    /* 8 */ u32 mUnk_08;
    /* c */ struct Unk0200cd78 mUnk_0c;
};

class UnkStruct_02009df8 {
public:
    ~UnkStruct_02009df8() {}
    void func_0200998c();
    s32 func_02009aa0();
    void func_02009bb0(s32 a1);
    void func_02009db0();
    void func_02009dd0(s32 a1);
    void func_02009de4(s32 a1);

    /* 0 */ void *mUnk_00;
};

extern UnkStruct_02009df8 data_020aa7a0;

extern struct Unk020ab014 data_020ab014;
extern struct Unk020ab234 data_020ab234;

void func_020096fc(s32 a0, s32 a1);
void func_02009724(s32 a0, s32 a1);
void func_0200974c(s32 a0, s32 a1);
void func_02009774(s32 a0, s32 a1);
void func_0200979c(s32 a0, s32 a1);
s32 func_020097c4(s32 a0, s32 a1, s32 a2);
void func_020097e4(s32 a0, s32 a1);
void func_020097f8(s32 a0, s32 a1);
void func_0200980c(s32 a0, s32 a1);
void func_02009820(s32 a0, s32 a1);
void func_02009834(s32 a0, const void *a1, s32 a2, s32 a3);
void func_02009858(s32 a0, const void *a1, s32 a2, s32 a3);
void func_0200987c(s32 a0, const void *a1, s32 a2, s32 a3);
void func_020098a0(s32 a0, struct Unk0200b91c *a1, s32 a2, s32 a3);
void func_020098c4(s32 a0, const void *a1, s32 a2, s32 a3);
void func_020098e8(s32 a0, const void *a1, s32 a2, s32 a3);
void func_0200990c(const void *a0, u32 a1, u32 a2);
void func_02009918(const void *a0, u32 a1, u32 a2);
void func_02009924(const void *a0, u32 a1, u32 a2);
void func_02009930(const void *a0, u32 a1, u32 a2);
void func_0200993c(s32 a0, void *a1, s32 a2, s32 a3);
