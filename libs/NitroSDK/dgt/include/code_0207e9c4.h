#pragma once

#include "types.h"

struct Unk0207e9c4B;

struct Unk0207e9c4;

struct Unk0207e9c4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void (*mUnk_10)(void *context);
    /* 14 */ void (*mUnk_14)(void *context, const void *input, s32 length);
    /* 18 */ void (*mUnk_18)(void *context, void *digest);
};

struct Unk0207e9c4B {
    /* 0 */ struct Unk0207e9c4 mUnk_00;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_0207e9c4(void *a0, const void *a1, s32 a2, const u8 *a3, s32 a4, struct Unk0207e9c4B *a5);

#ifdef __cplusplus
}
#endif
