#pragma once

#include "main/code_02010000.h"
#include "types.h"

struct Unk0200beb4;
struct Unk020031ac;
struct Unk02013018T;
struct Unk02013018U;
struct Unk02013018V;
struct Unk02013018W;
struct Unk02013018X;
struct Unk02013018Y;
struct Unk02013018Z;
struct Unk02013568X;
struct Unk02013568Y;
struct Unk02013568Z;
struct Unk0201366c;
struct Unk020136c4;
struct Unk020136c4B;
struct Unk02013730;
struct Unk020139a0;
struct Unk020139a0B;
struct Unk020139d8;
struct Unk02013af8B;

struct Unk02013018T {
    /* 0 */ u16 mUnk_00[4];
};

struct Unk02013018U {
    /* 0 */ u16 mUnk_00[4];
};

struct Unk02013018V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02013018W {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
};

struct Unk02013018X {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
    /* c */ s32 mUnk_0c;
};

struct Unk02013018Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct Unk02013018Z *mUnk_04;
};

struct Unk02013018Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unk02013568X {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ u16 *mUnk_08;
};

struct Unk02013568Y {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 mUnk_0c;
};

struct Unk02013568Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ u32 *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk0201366c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u32 mUnk_04;
    /* 8 */ u16 *mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk020139a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x1c];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk020139a0B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02013af8B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern struct Unk02013018U data_0209c9c0[];
extern struct Unk02013018T data_0209c9d8[];
extern const s16 data_0209cb44[];

s32 func_02012fe8(s32 a0, s32 a1, s32 a2);
s32 func_02013018(struct Unk02013018Y *a0, struct Unk02013018X *a1, struct Unk02013018W *a2, struct Unk02013018V *a3,
                  s32 a4, s32 *a5);
void func_02013568(struct Unk02013568Z *a0, struct Unk02013568Y *a1, struct Unk02013568X *a2, s32 a3);
struct Unk0201366c *func_0201366c(struct Unk0201366c *a0, u16 *a1);
s32 func_020136c4(struct Unk020136c4 *a0, struct Unk020136c4B *a1, struct Unk0200beb4 *a2);
struct Unk02013730 *func_02013730(struct Unk02013730 *a0);
void func_02013760(struct Unk02013730 *a0);
s32 func_02013794(struct Unk02013730 *a0, s32 a1);
void func_020139a0(struct Unk020139a0 *a0, struct Unk020139a0B *a1, s32 a2);
void func_020139d8(struct Unk020139d8 *a0, struct Unk020031ac *a1, s32 a2);
void func_02013a88(void *a0, s32 a1, s32 a2);
void func_02013af8(struct Unk02013730 *a0, struct Unk02013af8B *a1, s32 a2, s32 a3, u16 a4, s16 a5);
