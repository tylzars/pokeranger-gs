#pragma once

#include "types.h"

struct Unk02081344_2;
struct Unk02081384_2;
struct Unk020812ac;
struct Unk020812acB;
struct Unk020812e8;
struct Unk020812e8B;
struct Unk02081344;
struct Unk02081460;
struct Unk02081460Z;
struct Unk02081684;
struct Unk02081844;
struct Unk02081844C;
struct Unk02081844V;
struct Unk02082174;
struct Unk02082174B;
struct Unk02082678;
struct Unk02082c54B;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020812e8 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk020812e8B {
    /* 0 */ struct Unk020812e8 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u32 mUnk_08;
};

struct Unk020812ac {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk020812acB {
    /* 0 */ struct Unk020812ac *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk020812e8 *mUnk_08;
};

struct Unk02081344 {
    /* 00 */ struct Unk02081684 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
};

struct Unk02081460 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unk02081844C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02082678 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 pad_24[1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s16 mUnk_30;
    /* 32 */ s16 mUnk_32;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02081460Z {
    /* 00 */ struct Unk02081844C *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk02082678 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02081684 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x2];
    /* 0a */ s16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

struct Unk02081844 {
    /* 0 */ struct Unk02082c54B *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02081844C {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unk02081844V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02082174 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02082174B {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

struct Unk02082678 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02[1];
};

struct Unk02082c54B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

extern s32 data_020c8608;

void func_02081290(void);
void func_020812ac(struct Unk020812e8B *a0, struct Unk020812acB *a1, struct Unk020812ac *a2);
BOOL func_020812e8(struct Unk020812e8B *a0, struct Unk020812e8B *a1);
s32 func_02081344(struct Unk02081344 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02081384(struct Unk02081384_2 *a0, s32 a1, struct Unk02081344_2 *a2, s32 a3, s32 a4);
s32 func_02081454(s32 a0, s32 a1);
s32 func_02081460(struct Unk02081460 *a0, s32 a1, void *a2, s32 a3, s32 a4, void *a5);
void func_020814fc(struct Unk02082174 *a0, void *a1);
void func_02081508(s32 *a0, s32 *a1, s32 *a2, s32 *a3, s32 *a4, struct Unk02081344 *a5, s32 a6, s32 a7);
s32 func_020815d0(s32 a0, s32 a1, s32 a2);
s32 func_0208179c(s32 a0, s32 a1);
s32 func_020817cc(struct Unk02081460Z *a0, s32 a1, s32 a2, s32 a3);

#ifdef __cplusplus
}
#endif
