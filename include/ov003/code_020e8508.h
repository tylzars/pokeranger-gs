#pragma once

#include "types.h"
#include "ov003/code_020e7934.h"
#include "ov003/code_020d18d8.h"

struct Unkov003_020de9c0;

struct Unkov003_020e461c {
    ~Unkov003_020e461c() {
        func_ov003_020e8750();
    }
    void func_ov003_020e8744();
    struct Unkov003_020e461c *func_ov003_020e8750();
    void func_ov003_020e877c(s32 a1);
    void func_ov003_020e884c();
    void func_ov003_020e88dc();
    void func_ov003_020e88e0();
    s32 func_ov003_020e88ec(u32 a1, s32 a2);
    void func_ov003_020e8a54(s32 a1);
    s32 func_ov003_020e8a68(s32 a1);
    s32 func_ov003_020e8a94(s32 a1);
    void func_ov003_020e8aa0();
    void func_ov003_020e8c3c(s32 a1);
    s32 func_ov003_020e8eb8(Unkov003_020de9c0 *a1);
    s32 func_ov003_020e8f80(s32 a1, Unkov003_020de9c0 *a2);
    s32 func_ov003_020e90e8(s32 a1);
    void func_ov003_020e9164(s32 a1, Unkov003_020de9c0 *a2);
    s32 func_ov003_020e91c0(u32 a1);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s16 mUnk_08;
    /* 0a */ u8 pad_0a[0x1];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d[4];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ s32 mUnk_18;
    /* 1c */ CCaptureDeltaLine mUnk_1c[4];
    /* cc */ CCaptureDeltaPolygon mUnk_cc;
    /* 13c */ Unk020031ac mUnk_13c[4];
};

struct Unkov003_021196a4 {
    /* 00 */ s32 mUnk_00[2][4];
};
