#pragma once

#include "types.h"

class UnkStruct_02065970;
struct Unk01ff8050B;
struct Unk02065228;
struct Unk02065940;
struct Unk02065998Z;

static inline s32 func_020652dc_inline(s8 a0) {
    if (a0 >= '0' && a0 <= '9') {
        return a0 - '0' + 1;
    }
    if (a0 >= 'A' && a0 <= 'Z') {
        return a0 - 'A' + 11;
    }
    if (a0 >= 'a' && a0 <= 'z') {
        return a0 - 'a' + 11;
    }
    if (a0 == '_') {
        return 0x25;
    }
    if (a0 == '-') {
        return 0x26;
    }
    if (a0 == '/') {
        return 0x27;
    }
    return 0;
}

static inline s32 func_020652dc_inline2(const s8 *&a0) {
    s32 v1;

    v1 = func_020652dc_inline(*a0);
    if (v1 != 0) {
        a0++;
    }
    return v1;
}

static inline s32 func_020652dc_inline3(const s8 *&a0) {
    s32 v1;

    v1 = func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    v1 *= 0x28;
    v1 += func_020652dc_inline2(a0);
    return v1;
}

struct Unk020652dcB {
    Unk020652dcB(const s8 *a1) {
        func_020652dc_inline4(a1);
    }

    void func_020652dc_inline4(const s8 *a1) {
        s32 *v1;

        v1 = &mUnk_00;
        *v1++ = func_020652dc_inline3(a1);
        *v1 = func_020652dc_inline3(a1);
    }

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0206588c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0206588cB {
    /* 0 */ u8 pad_00[0x8];
    /* 8 */ s32 mUnk_08;
};

struct Unk02065998Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

extern u8 data_020a95b0[];
extern u8 data_020a95cc[];
/* one page of script system calls */
typedef s32 (*Unk020c20cc)(s32 *a, s32 b);

extern Unk020c20cc *data_020c20cc[];

s32 func_020652dc(struct Unk02065228 *a0, const s8 *a1);
void func_0206588c(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_02065930(s32 a0, u8 *a1);
void func_02065940(struct Unk02065940 *a0, u8 *a1, s32 a2);
void func_02065970(UnkStruct_02065970 *a0);
struct Unk01ff8050B *func_02065998(const char *a0, ...);
