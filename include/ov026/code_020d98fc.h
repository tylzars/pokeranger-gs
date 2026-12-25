#pragma once

#include "types.h"
#include "main/code_02022580.h"

struct Unkov026_020d9e00Y;
struct Unkov026_020d9a88Z;
struct Unkov026_020d99a0Z;
class CMultiPlayLevelUpScene;
struct Unkov026_020d9b04Y;
struct Unkov026_020d9b04Z;
struct Unkov026_020d9c14Y;
struct Unkov026_020d9c58Y;
struct Unkov026_020d9c9cY;
struct Unkov026_020da128Z;

struct Unkov026_020d9b04Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov026_020d9b04Y {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ u8 mUnk_10[0x24ac];
    /* 24bc */ struct Unkov026_020d9b04Z mUnk_24bc[1];
};

struct Unkov026_020d9c14Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
};

struct Unkov026_020d9c58Y {
    /* 00 */ s32 pad_00[10];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
};

struct Unkov026_020d9c9cY {
    /* 00 */ s32 pad_00[8];
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
};

struct Unkov026_020da128Z {
    /* 0000 */ s32 pad_00[2290];
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 pad_23cc[48];
    /* 248c */ s32 mUnk_248c;
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
};

class UnkStruct_ov026_020e6d70 {
public:
    ~UnkStruct_ov026_020e6d70();

    /* 00 */ UnkStruct_020a3014 mUnk_00;
};

s32 func_ov026_020d99a0(struct Unkov026_020d99a0Z *a0, s32 a1);
void func_ov026_020d9a24(struct Unkov026_020d9b04Y *a0);
void func_ov026_020d9a88(struct Unkov026_020d9a88Z *a0);
s32 func_ov026_020d9b04(struct Unkov026_020d9b04Y *a0);
s32 func_ov026_020d9bbc(void *a0);
s32 func_ov026_020d9d1c(s32 a0);
void func_ov026_020d9e00(struct Unkov026_020d9e00Y *a0);
s32 func_ov026_020da01c(void *a0);
s32 func_ov026_020da038(void *a0, s32 a1);
void func_ov026_020da128(struct Unkov026_020da128Z *a0);
void func_ov026_020da188(void *a0, s32 a1, s32 a2);
void func_ov026_020da338(s32 a0, s32 a1);
void func_ov026_020da380(void *a0, s32 a1);
void func_ov026_020da410(u8 *a0);
void func_ov026_020da420(u8 *a0, s32 a1);
void func_ov026_020da414(void *a0);
void *func_ov026_020da454(void *a0, s32 a1);
