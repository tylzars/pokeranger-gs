#pragma once

#include "types.h"
#include "main/code_02001000.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_02018650.h"

struct Unk02016c08X_2;
struct Unk02016808;
struct Unk020161dc_5;
struct Unk01ff8050B;
struct Unk020064acA;
struct Unk02009370;
struct Unk0201620cY;
struct Unk0201633cX;
struct Unk0201633cY;
struct Unk0201633cZ;
struct Unk020163b0;
struct Unk020163b0B;
struct Unk0201643cX;
struct Unk0201643cY;
struct Unk0201643cZ;
struct Unk02016468;
struct Unk02016468B;
struct Unk02016468D;
struct Unk02016538Z;
struct Unk02016660Z;
struct Unk02016704;
struct Unk02016750;
struct Unk02016750B;
struct Unk020167ac;
struct Unk020167acB;
struct Unk02016840;
struct Unk02016840B;
struct Unk02016900;
struct Unk02016900B;
struct Unk0201692cX;
struct Unk020169a8X;
struct Unk020169a8Z;
struct Unk02016b24Y;
struct Unk02016b24Z;
struct Unk02016b70Y;
struct Unk02016b70Z;
struct Unk02016bbcY;
struct Unk02016bbcZ;
struct Unk02016c84Y;
struct Unk02016c84Z;
struct Unk02016fb8X;
struct Unk02017d5cU;
struct Unk02017d5cV;
struct Unk02017d5cY;
struct Unk02017d5cZ;
struct Unk0201a6e0;
struct Unk0201ad20;
struct Unk0201adb4B;
struct Unk0201b5a8;
struct Unk0201adb4C;
struct Unk0201adb4D;
struct Unk020aa714;

struct Unk020064acA {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x40];
    /* 4c */ struct Unk01ff8050B *mUnk_4c;
    /* 50 */ u8 pad_50[0x48];
    /* 98 */ struct Unk02009370 *mUnk_98;
    /* 9c */ u8 pad_9c[0xc];
    /* a8 */ s32 mUnk_a8;
};

struct Unk0201633cY {
    /* 000 */ struct Unk0201633cZ **mUnk_00;
    /* 004 */ s32 pad_04[242];
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 pad_3d0[809];
};

struct Unk0201633cX {
    /* 000 */ s32 pad_00[156];
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 pad_274[2];
    /* 27c */ struct Unk0201633cY mUnk_27c[1];
};

struct Unk0201633cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

struct Unk020163b0B {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct Unk020064acA *mUnk_04;
    /* 008 */ u8 pad_08[0x3c8];
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ u8 pad_3d4[0xca0];
};

struct Unk020163b0 {
    /* 000 */ u8 pad_00[0x270];
    /* 270 */ s32 mUnk_270;
    /* 274 */ u8 pad_274[0x8];
    /* 27c */ struct Unk020163b0B mUnk_27c[1];
};

struct Unk0201643cY {
    /* 0 */ struct Unk0201643cZ **mUnk_00;
    /* 4 */ s32 pad_04[1052];
};

struct Unk0201643cX {
    /* 0000 */ s32 pad_00[1174];
    /* 1258 */ struct Unk0201643cY mUnk_1258[1];
};

struct Unk0201643cZ {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 mUnk_34;
};

struct Unk02016468B {
    /* 0 */ struct Unk02016468D **mUnk_00;
    /* 4 */ u8 pad_04[0x1070];
};

struct Unk02016468 {
    /* 0000 */ u8 pad_00[0x1258];
    /* 1258 */ struct Unk02016468B mUnk_1258[1];
};

struct Unk02016468D {
    /* 00 */ u8 pad_00[0x30];
    /* 30 */ s32 mUnk_30;
};

struct Unk02016538Z {
    /* 000 */ s32 pad_00[149];
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 pad_258[6];
    /* 270 */ s32 mUnk_270;
};

struct Unk02016660Z {
    /* 000 */ s32 pad_00[149];
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 pad_258[6];
    /* 270 */ s32 mUnk_270;
};

struct Unk02016750B {
    /* 0 */ s32 *mUnk_00;
    /* 4 */ u8 pad_04[0x1070];
};

struct Unk02016750 {
    /* 0000 */ u8 pad_00[0x1258];
    /* 1258 */ struct Unk02016750B mUnk_1258[1];
};

struct Unk020167acB {
    /* 0 */ s32 *mUnk_00;
    /* 4 */ u8 pad_04[0x1070];
};

struct Unk020167ac {
    /* 0000 */ u8 pad_00[0x1258];
    /* 1258 */ struct Unk020167acB mUnk_1258[1];
};

struct Unk02016840B {
    /* 0 */ s32 *mUnk_00;
    /* 4 */ u8 pad_04[0x1070];
};

struct Unk02016840 {
    /* 0000 */ u8 pad_00[0x1258];
    /* 1258 */ struct Unk02016840B mUnk_1258[1];
};

struct Unk02016900B {
    /* 0 */ struct Unk0201a6e0 *mUnk_00;
    /* 4 */ u8 pad_04[0x1070];
};

struct Unk02016900 {
    /* 0000 */ u8 pad_00[0x125c];
    /* 125c */ struct Unk02016900B mUnk_125c[1];
};

struct Unk0201692cX {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020169a8X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020169a8Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[1174];
    /* 125c */ struct Unk02016fb8X *mUnk_125c;
};

struct Unk02016b24Z {
    /* 0 */ struct Unk02016fb8X *mUnk_00;
    /* 4 */ s32 pad_04[1052];
};

struct Unk02016b24Y {
    /* 0000 */ s32 pad_00[1175];
    /* 125c */ struct Unk02016b24Z mUnk_125c[1];
};

struct Unk02016b70Z {
    /* 0 */ struct Unk02016fb8X *mUnk_00;
    /* 4 */ s32 pad_04[1052];
};

struct Unk02016b70Y {
    /* 0000 */ s32 pad_00[1175];
    /* 125c */ struct Unk02016b70Z mUnk_125c[1];
};

struct Unk02016bbcZ {
    /* 0 */ struct Unk02016fb8X *mUnk_00;
    /* 4 */ s32 pad_04[1052];
};

struct Unk02016bbcY {
    /* 0000 */ s32 pad_00[1175];
    /* 125c */ struct Unk02016bbcZ mUnk_125c[1];
};

struct Unk02016c84Z {
    /* 0 */ struct Unk02016fb8X *mUnk_00;
    /* 4 */ s32 pad_04[1052];
};

struct Unk02016c84Y {
    /* 0000 */ s32 pad_00[1175];
    /* 125c */ struct Unk02016c84Z mUnk_125c[1];
};

struct Unk02017d5cV {
    /* 000 */ struct Unk02017d5cZ **mUnk_00[1];
    /* 004 */ struct Unk02017d5cY **mUnk_04;
    /* 008 */ struct Unk0200ac1c mUnk_08[8];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk0200ac1c mUnk_3d8[24];
    /* f18 */ s32 pad_f18[48];
    /* fd8 */ u32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ s32 pad_fe4[36];
};

struct Unk02017d5cU {
    /* 0000 */ s32 pad_00[158];
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk02017d5cV mUnk_27c;
    /* 12f0 */ s32 pad_12f0[1053];
    /* 2364 */ void *mUnk_2364;
    /* 2368 */ u8 mUnk_2368[0x4];
};

struct Unk02017d5cY {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

struct Unk02017d5cZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

struct Unk0201a6e0 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unk0201b5a8 *mUnk_68;
};

struct Unk0201ad20B {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
};

struct Unk0201ad20 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[2];
    /* 14 */ struct Unk02018a3c mUnk_14;
    /* 24 */ s32 pad_24[2];
    /* 2c */ struct Unk0201ad20B *mUnk_2c;
    /* 30 */ struct Unk02018650X *mUnk_30;
    /* 34 */ class UnkStruct_0201ac14 *mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[1];
    /* 40 */ s32 mUnk_40;
    /* 44 */ struct Unk0201adb4B *mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
};

struct Unk0201adb4B {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk0201adb4C *mUnk_08;
};

struct Unk0201adb4D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x34];
};

struct Unk0201adb4C {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk0201adb4D mUnk_28[1];
};

extern struct Unk020aa714 data_020aa714;

s32 func_02016094(s32 a0);
s32 func_020161dc(s32 a0);
void func_0201620c(struct Unk020161dc_5 *a0, u32 a1, s32 a2);
void func_0201633c(struct Unk0201633cX *a0, s32 a1, s32 a2, s32 a3);
void func_020163b0(struct Unk020163b0 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_0201643c(struct Unk0201643cX *a0, s32 a1, s32 a2);
void func_02016468(struct Unk02016468 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_020164b0(struct Unk0201633cX *a0, s32 a1);
void func_020165d8(s32 a0, s32 a1);
s32 func_02016538(struct Unk02016538Z *a0);
s32 func_02016660(struct Unk02016660Z *a0);
void func_02016704(struct Unk02016704 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 func_02016750(struct Unk02016750 *a0, s32 a1, s32 a2, void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
void func_020167ac(struct Unk020167ac *a0, s32 a1, s32 a2, void *a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
s8 *func_02016808(struct Unk02016808 *a0, s32 a1, s32 a2, void *a3, s32 a4);
void func_02016840(struct Unk02016840 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02016878(struct Unk02016750 *a0, s32 a1, s32 a2, s32 a3);
void func_020168ac(struct Unk02016750 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_02016900(struct Unk02016900 *a0, s32 a1, s32 a2);
s32 func_0201692c(struct Unk020169a8Z *a0, s32 a1);
s32 func_020169a8(struct Unk020169a8Z *a0);
s32 func_02016a28(struct Unk020169a8Z *a0, void *a1, s32 a2);
void func_02016b24(struct Unk02016b24Y *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_02016b70(struct Unk02016b70Y *a0, s32 a1, s32 a2);
s32 func_02016bbc(struct Unk02016bbcY *a0, s32 a1, s32 a2);
void func_02016c08(struct Unk02016c08X_2 *a0, s32 a1, s32 a2);
void func_02016c84(struct Unk02016c84Y *a0, s32 a1, s32 a2, s32 a3);
s32 func_02016cd0(struct Unk02016c84Y *a0, s32 a1, s32 a2);
void func_02016d1c(struct Unk02016c84Y *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_02016094(s32 a0);
