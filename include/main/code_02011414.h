#pragma once

#include "types.h"

struct Unk020114d4_48;
#include "ov002/code_020d6408_types.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010000.h"

struct Unk02011884B;
struct Unk02011884_11;
struct Unk02011668;
struct Unk02011598Y;
struct Unk02011480;
struct Unk0200bb78_5;
struct Unk02011414;
struct UnkStruct_020ea134;
struct Unk0200beb4;
struct Unk02010b3cC;
struct Unk02010b3cD;
struct Unk020114b8;
struct Unk020114d4;
struct Unk02011524;
struct Unk020031ac;
struct Unk02011854;
struct Unk020136c4;
struct Unk020136c4B;
struct Unk020139d8;
struct Unk020a1e78;

struct Unk02010b3cD {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 pad_04[0xc];
};

struct Unk02010b3cC {
    /* 0 */ struct Unk02010b3cD mUnk_00;
};

struct Unk020114b8 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x1];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ struct Unk0200beb4 *mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x1c];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x1c];
    /* 80 */ s8 mUnk_80;
    /* 81 */ s8 mUnk_81;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mUnk_83;
};

struct Unk02011524 {
    /* 00 */ struct Unk020a1e78 *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ UnkStruct_020507c0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 mUnk_81;
    /* 82 */ u8 mUnk_82;
    /* 83 */ u8 pad_83[0x6];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02011854 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x2];
    /* 22 */ u16 mUnk_22;
    /* 24 */ u8 pad_24[0x64];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

struct Unk020136c4 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u32 mUnk_04;
    /* 8 */ u16 *mUnk_08;
};

struct Unk020136c4B {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
};

struct Unk020139d8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cC mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk0205f25c;
struct Unk0205f2b4;
struct UnkStruct_020fb4f0B;
class UnkStruct_02051784;

void func_02011414(struct Unk02011414 *a0, struct Unk0200bb78_5 *a1, struct Unk0200bb78_5 *a2);
void func_02011480(struct Unk02011480 *a0);
s32 func_020114b8(struct Unk020114b8 *a0, void *a1, struct Unk020136c4B *a2);
struct Unk020114d4_48;
void func_020114d4(struct Unk020114d4_48 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_02011514(struct Unk020114d4 *a0, s32 a1);
void func_02011524(struct Unk02011524 *a0);
void func_02011544(struct Unk020114d4 *a0, s32 a1);
void func_02011558(struct Unk020114d4 *a0);
void func_02011598(struct Unk02011598Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_02011668(struct Unk02011668 *a0);
void func_02011854(struct Unk02011854 *a0);
void func_02011884(struct Unk02011884_11 *a0, struct Unk02011884B *a1);
