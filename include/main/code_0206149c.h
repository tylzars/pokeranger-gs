#pragma once

#include "types.h"
#include "main/code_0203e6e4.h"

struct Unk02061ef8_2;
struct Unk0201620cY;
struct Unk0201620cZ;
struct Unk02061940B;
struct Unk02061940W;
struct Unk02061940Z;
struct Unk02061c38W;
struct Unk02061c38X;
struct Unk02061c38Y;
struct Unk02061c38Z;
struct Unk02061fc0Z;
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

struct Unk02061940W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
    /* 2e */ u8 pad_2e[0x1];
    /* 2f */ u8 mUnk_2f;
    /* 30 */ u8 pad_30[0x1];
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 pad_34[1];
    /* 38 */ s32 mUnk_38[1];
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

struct Unk02061fc0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov002_02111658D;
void func_020418d4(struct Unk020418d4Y *a0);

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
    /* 13c */ u16 mUnk_13c;
    /* 13e */ u16 mUnk_13e;
    /* 140 */ u16 mUnk_140;
    /* 142 */ u16 mUnk_142;
    /* 144 */ u8 pad_144[0x8];
    /* 14c */ u8 mUnk_14c;
    /* 14d */ u8 pad_14d[0x3];
    /* 150 */ s32 mUnk_150;
    /* 154 */ u16 mUnk_154;
    /* 156 */ u16 mUnk_156;
    /* 158 */ u8 pad_158[0x4];
    /* 15c */ s32 mUnk_15c;
    /* 160 */ u8 pad_160[0x50];
};

class CCaptureToFieldSceneP : public CCaptureToFieldScene {
public:
    virtual ~CCaptureToFieldSceneP();
    virtual s32 func_v2();
};

struct Unkov003_020d1d38T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x2b];
    /* 33 */ u8 mUnk_33;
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
extern s32 data_020bd518;
