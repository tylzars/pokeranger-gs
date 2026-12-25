#pragma once

#include "types.h"
#include "main/code_0200191c.h"
#include "code_0207638c.h"

struct Unk0200cd0c;
struct Unk0200c8b0Z;
struct Unk0200c54cZ;
struct Unk0200c4f4;
struct Unk0200c638;
struct Unk0200c6a8;
struct Unk0200cd78;
struct Unk0200cdd8;
struct Unk0200ce0c;
struct Unk020765e4Z;
struct Unk020a2310;
struct Unk020ab014;
struct Unk020ab234;
struct Unkov002_02113460U;
struct Unkov002_02113460Y;

struct Unk0200c638 {
    /* 000 */ u8 pad_00[0xa00];
    /* a00 */ struct Unk0200c638 *mUnk_a00;
    /* a04 */ s32 mUnk_a04;
    /* a08 */ u8 mUnk_a08[0x8];
};

struct Unk0200c6a8 {
    /* 000 */ u8 pad_00[0x200];
    /* 200 */ s32 mUnk_200;
};

struct Unk0200cd78 {
    /* 000 */ u8 pad_00[0x200];
    /* 200 */ s32 mUnk_200;
};

struct Unk0200cdd8 {
    /* 00 */ struct Unk0207638cB mUnk_00;
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0200ce0c {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020765e4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_02113460U {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u16 *mUnk_0c;
};

struct Unkov002_02113460Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
};

extern struct Unk020a2310 data_020a2310;
extern s32 data_020ab224;

s32 func_0200c14c(struct Unk020ab014 *a0, s32 a1, s32 a2, s32 a3);
s32 func_0200c1f8(struct Unk020ab014 *a0, s32 a1, s32 a2, s32 a3);
s32 func_0200c37c(struct Unk020ab014 *a0, u32 a1);
void func_0200c4c4(struct Unk020ab014 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_0200c4f4(s32 a0, struct Unk0200c4f4 *a1);
void func_0200c530(struct Unk0200c638 **a0);
void func_0200c54c(struct Unk0200c54cZ *a0, s32 a1);
struct Unk0200c638 *func_0200c638(struct Unk0200c638 *a0);
void func_0200c664(struct Unk020ab014 *a0);
void func_0200c6a4(struct Unk0200c6a8 *a0);
void func_0200c6a8(struct Unk0200c6a8 *a0);
void func_0200c6c0(struct Unk0200c6a8 *a0, s32 a1);
void func_0200c704(s32 a0);
void func_0200c710(struct Unkov002_02113460Y *a0, struct Unkov002_02113460U *a1);
void func_0200c738(struct Unkov002_02113460Y *a0, u8 *a1, s32 a2, s32 a3, s32 a4);
void func_0200c840(struct Unk020ab234 *a0, s32 a1);
void func_0200c864(struct Unk020ab234 *a0);
void func_0200c8b0(struct Unk0200c8b0Z *a0, s32 a1);
s32 func_0200c988(s32 a0);
s32 func_0200c9e4(struct Unk020ab234 *a0, s32 a1, s32 a2);
s32 func_0200cbb0(struct Unk020ab234 *a0, u32 a1);
void func_0200cce4(struct Unk020ab234 *a0, struct Unkov002_02113460Y *a1, s32 a2, s32 a3, s32 a4);
s32 func_0200cd0c(s32 a0, struct Unk0200cd0c *a1);
void func_0200cd48(struct Unk020ab234 *a0);
void func_0200cd74(s32 a0);
void func_0200cd78(struct Unk0200cd78 *a0);
void func_0200cd90(struct Unk0200cd78 *a0);
void func_0200cd94(struct Unk0200cd78 *a0, s32 a1);
void func_0200cdcc(s32 a0);
void func_0200cdd8(struct Unk0200cdd8 *a0);
void func_0200cdec(struct Unk0200cdd8 *a0);
void func_0200ce0c(struct Unk0200ce0c *a0, s32 a1);
