#pragma once

#include "types.h"
#include "ov027/code_020e03e4.h"

struct Unk02016900_10;
struct Unk02062598_3;
struct Unk020b617c_55;
struct Unkov027_020e3a00_4;
struct Unk02016c84Y;
struct Unkov027_020e348c_2;
struct Unkov027_020e3460;
struct Unkov027_020e3748;
struct Unkov027_020e3768Z;
struct Unkov027_020e3bd8;
struct Unkov027_020e3be0;
struct Unkov027_020e3becZ;
struct Unkov027_020e3bf4;
struct Unkov027_020e3bfc;
struct Unkov027_020e42c0Z;
struct Unkov027_020e6e70Z;
struct Unkov027_020e7710Z;

struct Unkov027_020e3748 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02016c84Y *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov027_020e3768Z {
    /* 0 */ void *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov027_020e3bd8 {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s32 mUnk_50;
};

struct Unkov027_020e3be0 {
    /* 00 */ u8 pad_00[0x50];
    /* 50 */ s32 mUnk_50;
};

struct Unkov027_020e3becZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk02016c84Y *mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
};

struct Unkov027_020e3bf4 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s32 mUnk_0c;
};

struct Unkov027_020e3bfc {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ void *mUnk_04;
    /* 8 */ u8 pad_08[0x4];
    /* c */ s32 mUnk_0c;
};

struct Unkov027_020e42c0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov027_020e6e70Z {
    /* 0 */ s32 pad_00[21];
};

struct Unkov027_020e7710Z {
    /* 0 */ s32 pad_00[21];
};

void func_ov027_020e3550(struct Unkov027_020e3460 *a0);
s32 func_ov027_020e35bc(s32 *a0);
s32 func_ov027_020e35d0(struct Unkov027_020e3460 *a0);
s32 func_ov027_020e35e8(struct Unkov027_020e3460 *a0);
s32 func_ov027_020e3654(struct Unkov027_020e348c_2 *a0, s32 a1);
struct Unkov027_020e3748 *func_ov027_020e3748(struct Unkov027_020e3748 *a0);
void func_ov027_020e3764(void *a0);
void func_ov027_020e3768(struct Unkov027_020e3768Z *a0, void *a1, s32 a2);
void func_ov027_020e3770(struct Unkov027_020e3748 *a0, s32 a1, s32 a2);
void func_ov027_020e381c(struct Unkov027_020e3748 *a0);
void func_ov027_020e3830(struct Unkov027_020e3748 *a0);
void func_ov027_020e3864(struct Unkov027_020e3748 *a0);
s32 func_ov027_020e3898(struct Unkov027_020e3748 *a0, s32 a1);
s32 func_ov027_020e393c(struct Unkov027_020e3748 *a0);
void func_ov027_020e3a00(struct Unkov027_020e3a00_4 *a0, struct Unk02062598_3 *a1, struct Unk02016900_10 *a2,
                         struct Unk020b617c_55 *a3, s32 a4);
void func_ov027_020e3ac0(struct Unkov027_020e3a00_4 *a0);
s32 func_ov027_020e3bd8(struct Unkov027_020e3bd8 *a0);
void func_ov027_020e3be0(struct Unkov027_020e3be0 *a0);
s32 func_ov027_020e3bec(struct Unkov027_020e3becZ *a0);
s32 func_ov027_020e3bf4(struct Unkov027_020e3bf4 *a0);
s32 func_ov027_020e3bfc(struct Unkov027_020e3bfc *a0);
s32 func_ov027_020e3c40(struct Unkov027_020e3a00_4 *a0);
s32 func_ov027_020e3d68(struct Unkov027_020e3becZ *a0);
s32 func_ov027_020e3d90(struct Unkov027_020e3becZ *a0);
void func_ov027_020e3db8(struct Unkov027_020e3becZ *a0, s32 a1);
void func_ov027_020e3de0(void *a0, s32 a1, s32 a2, s32 a3);
void func_ov027_020e3e24(void *a0);
void func_ov027_020e3e6c(void *a0, s32 a1);
void func_ov027_020e3eb8(void *a0, s32 a1);
void func_ov027_020e3f00(void *a0, s32 a1, s32 a2);
void func_ov027_020e3f70(void *a0);
void func_ov027_020e3f80(struct Unkov027_020e7710Z *a0);
void func_ov027_020e3f90(void *a0);
void func_ov027_020e3fa0(struct Unkov027_020e6e70Z *a0);
void func_ov027_020e3fb0(void *a0, s32 a1);
void func_ov027_020e3ff8(void *a0, s32 a1);
void func_ov027_020e4040(struct Unkov027_020e42c0Z *a0);
void func_ov027_020e4100(struct Unkov027_020e3a00_4 *a0);
void func_ov027_020e41d4(struct Unkov027_020e3a00_4 *a0, s32 a1, s32 a2);
