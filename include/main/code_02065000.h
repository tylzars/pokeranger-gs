#pragma once

#include "types.h"

struct Unk02065970B {
    /* 0 */ void *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020659f4A {
    /* 0 */ u8 pad_00[8];
    /* 8 */ s32 *mUnk_08;
};

struct Unk02065a80B {
    /* 00 */ u8 pad_00[8];
    /* 08 */ struct Unk020659f4 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020659f4 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unk02065a80B *mUnk_08;
    /* c */ struct Unk020659f4A *mUnk_0c;
};

class UnkStruct_02065970 {
public:
    UnkStruct_02065970() {}
    ~UnkStruct_02065970();
    void func_02065970();
    struct Unk020659f4 *func_020659f4(s32 a);
    s32 func_02065a80(s32 a);
    s32 func_020667e0(void *a1, const char *a2);

    Unk02065970B *func_02065970_inline() {
        mUnk_04 -= 2;
        return (Unk02065970B *) mUnk_04;
    }

    inline void func_02065a80_inline(s32 a) {
        *mUnk_08++ = a;
    }

    inline void func_02065a80_inline2(s32 a) {
        *--mUnk_04 = a;
    }

    /* 00 */ s32 *mUnk_00;
    /* 04 */ s32 *mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unk02065a80B *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
};
