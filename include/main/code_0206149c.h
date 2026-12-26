#pragma once

#include "types.h"
#include "main/code_0203e6e4.h"

struct Unk02061ef8_2;
struct Unk0201620cY;
struct Unk0201620cZ;
struct Unk02061940B;
struct Unk02061940Z;
struct Unk02061c38W;
struct Unk02061c38X;
struct Unk02061c38Y;
struct Unk02061c38Z;
struct Unk020b797c;
struct Unkov003_020d1d38T;

struct Unk0201620cZ {
    /* 000 */ s32 pad_00[1014];
    /* fd8 */ s32 mUnk_fd8;
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 pad_fe0[37];
};

struct Unk0201620cY {
    /* 0000 */ s32 pad_00[157];
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ struct Unk0201620cZ mUnk_27c;
    /* 12f0 */ s32 pad_12f0[1055];
    /* 236c */ s32 (*mUnk_236c)(...);
    /* 2370 */ s32 (*mUnk_2370)(...);
    /* 2374 */ s32 (*mUnk_2374)(...);
};

struct Unk02061940B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u16 mUnk_08;
    /* a */ u8 pad_0a[0x2];
};

struct Unk02061940Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x6];
};

struct Unk02061c38W {
    /* 0 */ struct Unk02061c38X *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02061c38Y {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

struct Unk02061c38X {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ struct Unk02061c38Y mUnk_3e[1];
};

struct Unk02061c38Z {
    /* 000 */ s32 pad_00[83];
    /* 14c */ u8 mUnk_14c;
    /* 14d */ u8 pad_14d[0xf];
    /* 15c */ s32 mUnk_15c;
};

struct Unkov002_02111658D;
void func_020418d4(struct Unk020418d4Y *a0);

struct Unkov003_020d1d38W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
};

struct Unkov003_020d3254D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10[7];
};

struct Unkov003_020d1d38T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x20];
    /* 28 */ struct Unkov003_020d3254D mUnk_28;
};

struct Unk020b797c {
    Unk020b797c() {
        func_020418d4((struct Unk020418d4Y *) this);
    }
    void func_020419d0(s32 a1, s32 a2);

    /* 000 */ u32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x3];
    /* 00c */ struct Unk02061940B mUnk_0c[8];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u16 mUnk_70;
    /* 072 */ u16 mUnk_72;
    /* 074 */ u8 mUnk_74;
    /* 075 */ u8 mUnk_75;
    /* 076 */ u8 mUnk_76;
    /* 077 */ u8 mUnk_77;
    /* 078 */ u8 mUnk_78;
    /* 079 */ u8 mUnk_79;
    /* 07a */ u8 pad_7a[0xa];
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 mUnk_86;
    /* 087 */ u8 mUnk_87;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u16 mUnk_8a;
    /* 08c */ u16 mUnk_8c[88];
    /* 13c */ struct Unkov003_020d1d38W mUnk_13c;
    /* 158 */ u8 pad_158[0x4];
    /* 15c */ struct Unkov003_020d1d38T mUnk_15c;
};

class CCaptureToFieldSceneP : public CCaptureToFieldScene {
public:
    virtual ~CCaptureToFieldSceneP();
    virtual s32 func_v2();
};

struct Unkov003_020d3254D {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10[7];
};

struct Unkov003_020d1d38T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x20];
    /* 28 */ struct Unkov003_020d3254D mUnk_28;
};

struct Unk0209c53c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ const char *mUnk_0c;
};

extern const struct Unk0209c53c data_0209c53c[59];
extern s32 data_020a8c90[];
extern struct Unk020b797c data_020b797c;
extern struct Unkov003_020d1d38T data_020b7ad8;

static inline struct Unkov003_020d1d38T *func_020b7ad8_inline() {
    struct Unkov003_020d1d38T &v1 = data_020b7ad8;
    return &v1;
}

extern s32 data_020bd518;
