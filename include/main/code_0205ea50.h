#pragma once

#include "main/code_0205f000.h"
#include "types.h"

struct Unk02002960Z;
struct Unk0202272c;
struct Unk0205cde0;
class Unk020bd32c;
struct Unk0205ebd4;
struct Unk0205f0d0Z;
struct Unk0205f364;
struct Unk0205f4b0;
struct Unk0205f634;
struct Unk0205f6d4;
class UnkStruct_02016094;
struct Unk020a88c0;
struct Unkov003_020e2fa4X;
struct Unk020bd358A;

struct Unk020bd358A {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk0205f2b4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ s8 mUnk_09;
    /* 0a */ s8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ s8 mUnk_0e;
    /* 0f */ s8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ s8 mUnk_17;
    /* 18 */ s8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
};

struct Unk02002960Z {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[407];
    /* 668 */ u16 mUnk_668;
    /* 66a */ u16 mUnk_66a;
};

struct Unk0205ebd4 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
};

struct Unk0205f0d0Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
};

struct Unk0205f364 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ u8 mUnk_08;
};

struct Unk0205f4b0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unk0205f634 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
};

struct Unk020a88c0 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

class UnkStruct_0205eb4c {
public:
    ~UnkStruct_0205eb4c();
    /* 0 */ s32 mUnk_00;
};

class UnkStruct_0205eb88 {
public:
    UnkStruct_0205eb88();
    ~UnkStruct_0205eb88();
    /* 0 */ s32 mUnk_00;
};

extern u8 data_020a8898[];
extern u8 data_020a88a0[];
extern struct Unk020a88c0 data_020a88c0[];
extern u8 data_020a8c80[];
extern u8 data_020bd3f4[];
extern u8 data_020bd4e8[];

void func_0205ea50(s32 a0, s32 a1);
void func_0205eaa0(Unk020bd32c *a0, s32 a1);
void func_0205eaf0(Unk020bd32c *a0, s32 a1);
s32 func_0205eb40(Unk020bd32c *a0);
void func_0205eb48(Unk020bd32c *a0);
void func_0205eb50(void);
s32 func_0205eb90(void);
void func_0205ebd4(struct Unk0205ebd4 *a0);
void func_0205ec58(struct Unk0205ebd4 *a0, s32 a1, s32 a2);
void func_0205efd8(void *a0, s32 a1, s32 a2);
s32 func_0205edb0(void *a0, s32 a1);
void func_0205ee54(struct Unk0205ebd4 *a0, s32 a1, s32 a2);
s32 func_0205ef30(void *a0, s32 a1);
s32 func_0205f06c(void *a0, s32 a1);
void func_0205f0d0(u8 *a0);
void func_0205f224(UnkStruct_020bd37c *a0);
void func_0205f228(UnkStruct_020bd37c *a0, s32 a1);
void *func_0205f25c(void *a0, s32 a1);
void **func_0205f268(void **a0);
void func_0205f27c(void *a0);
void func_0205f280(void *a0, s32 a1);
struct Unk0205f2b4 *func_0205f2b4(void *a0, s32 a1);
void **func_0205f2c0(void **a0);
void func_0205f2d4(void *a0);
void func_0205f2d8(void *a0, s32 a1);
s32 *func_0205f30c(void *a0, s32 a1);
void **func_0205f318(void **a0);
void func_0205f32c(u8 *a0);
void func_0205f330(u8 *a0, s32 a1);
struct Unk0205f364 *func_0205f364(void *a0, s32 a1);
void **func_0205f370(void **a0);
void func_0205f384(void *a0);
void func_0205f390(u8 *a0, s32 a1);
struct Unkov003_020e2fa4X *func_0205f3c4(void *a0, s32 a1);
void **func_0205f3d0(void **a0);
struct Unk020a88c0 *func_0205f3e4(u32 a0);
s32 func_0205f3fc(s32 a0);
void func_0205f40c(u8 *a0);
void func_0205f410(void *a0);
void func_0205f41c(u8 *a0, s32 a1);
void *func_0205f450(void *a0, s32 a1);
void **func_0205f45c(void **a0);
void func_0205f470(void *a0);
void func_0205f47c(u8 *a0, s32 a1);
struct Unk0205f4b0 *func_0205f4b0(void *a0, s32 a1);
void **func_0205f4bc(void **a0);
void func_0205f4d0(s32 a0);
void func_0205f4e0(s32 a0);
void *func_0205f518(s32 a0, s32 a1);
s32 func_0205f528(s32 a0);
void func_0205f540(UnkStruct_020bd4c0 *a0);
void func_0205f544(UnkStruct_020bd4c0 *a0, s32 a1);
void *func_0205f578(struct Unk0202272c *a0, s32 a1);
s32 func_0205f584(void *a0, s32 a1);
void **func_0205f5dc(void **a0);
void func_0205f5f0(u8 *a0);
void func_0205f5f4(void *a0);
void func_0205f600(u8 *a0, s32 a1);
struct Unk0205f634 *func_0205f634(struct Unk0202272c *a0, s32 a1);
s32 func_0205f640(u8 *a0, s32 a1);
s32 func_0205f658(s32 a0, s32 a1);
s32 func_0205f660(struct Unk0202272c *a0, s32 a1);
s32 func_0205f678(s32 a0, s32 a1);
s32 func_0205f680(s32 a0, s32 a1);
s32 func_0205f688(s32 a0, s32 a1);
s32 func_0205f690(s32 a0, s32 a1);
s32 func_0205f698(void *a0, s32 a1);
void **func_0205f6b0(void **a0);
void func_0205f6c4(u8 *a0);
void func_0205f6c8(void *a0);
void func_0205f6cc(s32 a0);
void func_0205f6d0(s32 a0);
void func_0205f6d4(struct Unk0205f6d4 *a0, UnkStruct_02016094 *a1);
