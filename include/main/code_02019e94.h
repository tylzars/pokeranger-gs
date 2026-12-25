#pragma once

#include "types.h"

struct Unk0201a694_2;
struct Unk0201adb4;
struct Unk0201a5f8Y;
struct Unk0201a5f8Z {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8c];
    /* b4 */ s32 mUnk_b4;
};
struct Unk0201a4d0;
struct Unk0201a190W;
struct Unk0201a190Y;
struct Unk02016fb8X;
struct Unk02018624;
struct Unk02018624B;
struct Unk02019f44;
struct Unk0201a574;
struct Unk0201a574B;
struct Unk0201a5f8;
struct Unk0201a6e0;
struct Unk0201a73cB;
struct Unk0201a940;
struct Unk0201a940B;
struct Unk0201a990;
struct Unk0201ad20;
struct Unk0201b5a8;
class CMenuButton;
class CMenuLabel;

struct Unk0201a574 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ struct Unk02018624 *mUnk_38;
    /* 3c */ u8 pad_3c[0x20];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk0201a574B **mUnk_60;
};

struct Unk0201a574B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unk0201a574 *mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

struct Unk0201a73cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0201a940 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ struct Unk0201a940B *mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk0201a940B {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ s32 mUnk_3c[1];
};

struct Unk0201a990 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0xa8];
    /* bc */ s32 mUnk_bc;
};

struct Unk0201b5a8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

void func_02019e94(struct Unk02019f44 *a0, s32 a1);
s32 func_02019f44(struct Unk02019f44 *a0);
void func_0201a0e0(struct Unk02019f44 *a0, u32 a1, s32 a2);
void func_0201a190(struct Unk0201a190Y *a0, struct Unk0201a190W *a1);
s32 func_0201a248(struct Unk02019f44 *a0);
void func_0201a264(s32 a0, s32 a1);
void func_0201a4d0(struct Unk02019f44 *a0, struct Unk0201a4d0 *a1);
s32 func_0201a574(struct Unk0201a574 *a0, struct Unk02018624B *a1);
struct Unk02018624B *func_0201a5cc(struct Unk0201a574 *a0, s32 a1, s32 a2);
struct Unk0201a5f8Z *func_0201a5f8(struct Unk0201a5f8Y *a0, s32 a1);
s32 func_0201a644(struct Unk02016fb8X *a0, u32 a1);
struct Unk0201adb4 *func_0201a694(struct Unk0201a694_2 *a0, s32 a1);
void func_0201a6e0(struct Unk0201a6e0 *a0, s32 a1);
void func_0201a940(struct Unk0201a940 *a0, s32 a1, s32 a2);
void func_0201a96c(struct Unk02016fb8X *a0, s32 a1);
void func_0201a990(struct Unk0201a990 *a0, s32 a1, s32 a2);
void func_0201a99c(struct Unk02016fb8X *a0, s32 a1, s32 a2);
void func_0201a9a8(struct Unk02016fb8X *a0);
void func_0201a9b4(struct Unk02016fb8X *a0);
void func_0201a9c0(struct Unk0201a5f8 *a0, s32 a1, s32 a2, s32 a3);
