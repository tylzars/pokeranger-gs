#include "types.h"
#include "code_022aac50.h"

struct Unkov004_022aaf18_3 {
    /* 000 */ u8 pad_00[0x140];
    /* 140 */ u16 mUnk_140;
    /* 142 */ u8 pad_142[0x2c];
    /* 16e */ u16 mUnk_16e;
    /* 170 */ u16 mUnk_170;
    /* 172 */ u8 pad_172[0x8e];
    /* 200 */ u8 mUnk_200[0x50];
    /* 250 */ u8 mUnk_250;
    /* 251 */ u8 mUnk_251;
    /* 252 */ u8 pad_252[0xe];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
};

struct Unk02085c18_5 {
    /* 00 */ struct Unkov004_0226f580_5 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[0x20];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
};

struct Unkov004_0226f580_5 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02078ce0_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ struct Unk02078ce0B *mUnk_14;
    /* 18 */ struct Unk02078a5c *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unkov004_022f464c_3 {
    /* 0000 */ s32 (*mUnk_00)();
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0xcfe];
    /* 0d0a */ u8 mUnk_d0a;
    /* 0d0b */ u8 mUnk_d0b;
    /* 0d0c */ u8 mUnk_d0c;
    /* 0d0d */ u8 pad_d0d[0x7f3];
    /* 1500 */ struct Unkov004_0226f580_5 mUnk_1500;
    /* 1501 */ u8 pad_1501[0xaff];
    /* 2000 */ struct Unkov004_022aaf18_3 mUnk_2000;
    /* 2268 */ u16 mUnk_2268;
    /* 226a */ u8 mUnk_226a;
    /* 226b */ u8 mUnk_226b;
    /* 226c */ s32 mUnk_226c;
    /* 2270 */ s32 mUnk_2270;
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s32 (*mUnk_227c)();
    /* 2280 */ s16 mUnk_2280;
    /* 2282 */ u16 mUnk_2282;
    /* 2284 */ s32 mUnk_2284;
    /* 2288 */ struct Unk02085c18_5 mUnk_2288;
    /* 22c0 */ u8 pad_22c0[0xc];
    /* 22cc */ struct Unk02078ce0_3 mUnk_22cc;
    /* 22f0 */ u8 pad_22f0[0x8];
    /* 22f8 */ u16 mUnk_22f8;
};

extern struct Unkov004_022f464c_3 *gWcmWork;

struct Unkov004_022f464c_3 *func_ov004_022aac50(void) {
    return gWcmWork;
}
