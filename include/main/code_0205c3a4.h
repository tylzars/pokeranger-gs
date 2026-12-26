#pragma once

#include "code_02081170.h"
#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "types.h"
#include "main/code_0205b768.h"

struct Unk020628b4;
struct Unk02061940 {
    /* 0 */ u32 mUnk_00_0 : 1;
    /* 0 */ u32 mUnk_00_1 : 31;
};

struct Unk020bd32cB {
    /* 0 */ char mUnk_00[0x20];
};

struct Unk020bd32cP {
    u16 x;
    u16 y;
    void Set(s32 a, s32 b) {
        x = a;
        y = b;
    }
};

template <s32 N> struct Unk020bd32cC {
    /* 00 */ u8 mUnk_00[N];

    u8 &operator[](s32 i) {
        return mUnk_00[i];
    }
};

// Room for the largest actor save record, that of a wild Pokemon.
struct Unk020bd32cE {
    Unk02010a20T mUnk_00;
    u8 pad_fc[0x214 - sizeof(Unk02010a20T)];
};

struct Unk020bd32cA {
    BOOL func_ov002_020d1cec_inline(s32 a) {
        return (mUnk_1df0 & (1 << a)) != 0;
    }
    BOOL func_ov002_020d1cec_inline2(s32 a) {
        return (mUnk_1ce8 & (1 << a)) != 0;
    }
    BOOL func_ov002_020d1cec_inline3(s32 a) {
        return (mUnk_1cec & (1 << a)) != 0;
    }
    u8 func_ov002_020d1cec_inline4() {
        return mUnk_3d ^ mUnk_1ded;
    }

    /* 0000 */ u32 mUnk_00_0 : 1;
    /* 0000 */ u32 mUnk_00_1 : 1;
    /* 0000 */ u32 mUnk_00_2 : 1;
    /* 0000 */ u32 mUnk_00_3 : 1;
    /* 0000 */ u32 mUnk_00_4 : 1;
    /* 0000 */ u32 mUnk_00_5 : 1;
    /* 0000 */ u32 mUnk_00_6 : 1;
    /* 0000 */ u32 mUnk_00_7 : 1;
    /* 0000 */ u32 mUnk_00_8 : 1;
    /* 0000 */ u32 mUnk_00_9 : 1;
    /* 0000 */ u32 mUnk_00_10 : 1;
    /* 0000 */ u32 mUnk_00_11 : 1;
    /* 0000 */ u32 mUnk_00_12 : 1;
    /* 0000 */ u32 mUnk_00_13 : 1;
    /* 0000 */ u32 mUnk_00_14 : 1;
    /* 0000 */ u32 mUnk_00_15 : 1;
    /* 0000 */ u32 mUnk_00_16 : 1;
    /* 0000 */ u32 mUnk_00_17 : 15;
    /* 0004 */ char mUnk_04[0x20];
    /* 0024 */ Unk020031ac mUnk_24;
    /* 002c */ u16 mUnk_2c;
    /* 002e */ s8 mUnk_2e;
    /* 002f */ u8 mUnk_2f;
    /* 0030 */ u16 mUnk_30;
    /* 0032 */ u16 mUnk_32;
    /* 0034 */ s32 mUnk_34;
    /* 0038 */ s32 mUnk_38;
    /* 003c */ u8 mUnk_3c;
    /* 003d */ u8 mUnk_3d;
    /* 003e */ u8 mUnk_3e;
    /* 003f */ u8 mUnk_3f;
    /* 0040 */ Unk020bd32cC<7> mUnk_40;
    /* 0047 */ u8 mUnk_47;
    /* 0048 */ u8 mUnk_48;
    /* 0049 */ u8 pad_49[0x113];
    /* 015c */ s16 mUnk_15c[2];
    /* 0160 */ s32 mUnk_160[2];
    /* 0168 */ Unk020bd32cB mUnk_168[2];
    /* 01a8 */ u8 pad_1a8[0x1688];
    /* 1830 */ s32 mUnk_1830[35];
    /* 18bc */ u8 pad_18bc[0x8];
    /* 18c4 */ u8 mUnk_18c4;
    /* 18c5 */ u8 pad_18c5[0x1];
    /* 18c6 */ u16 mUnk_18c6;
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ u8 mUnk_18cc[0x3];
    /* 18cf */ u8 pad_18cf[0x1];
    /* 18d0 */ u16 mUnk_18d0[0x110];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ u16 mUnk_1b00;
    /* 1b02 */ u16 mUnk_1b02;
    /* 1b04 */ u8 pad_1b04[0x192];
    /* 1c96 */ u8 mUnk_1c96[0x20];
    /* 1cb6 */ u8 pad_1cb6[0x32];
    /* 1ce8 */ u32 mUnk_1ce8;
    /* 1cec */ u32 mUnk_1cec;
    /* 1cf0 */ u8 pad_1cf0[0xc8];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4;
    /* 1dc8 */ s32 mUnk_1dc8;
    /* 1dcc */ u8 pad_1dcc[0x21];
    /* 1ded */ u8 mUnk_1ded;
    /* 1dee */ u8 mUnk_1dee;
    /* 1def */ u8 mUnk_1def;
    /* 1df0 */ u32 mUnk_1df0;
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ Unk020bd32cP mUnk_1df8;
    /* 1dfc */ u16 mUnk_1dfc;
    /* 1dfe */ u8 mUnk_1dfe;
    /* 1dff */ u8 mUnk_1dff;
    /* 1e00 */ s32 mUnk_1e00;
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08;
    /* 1e0c */ u8 pad_1e0c[0x100];
    /* 1f0c */ u8 mUnk_1f0c[31][0x200];
    /* 5d0c */ Unk020bd32cC<31> mUnk_5d0c;
    /* 5d2b */ u8 pad_5d2b[0x32];
    /* 5d5d */ s8 mUnk_5d5d;
    /* 5d5e */ u8 pad_5d5e[0x2];
    /* 5d60 */ s32 mUnk_5d60;
    /* 5d64 */ Unk020bd32cE mUnk_5d64[0x16];
};

struct Unk020bd320A;

struct Unkov026_020df464;
class Unk020bd32c {
public:
    ~Unk020bd32c() {}
    void func_0205c260(s32 a1);
    s32 func_0205c3a4(s32 a1);
    s32 func_0205c3c8(s32 a1);
    s32 func_0205c418(s32 a1);
    void func_0205c43c(s32 a1, s32 a2);
    void func_0205c4b0(s32 a1, s32 a2);
    s32 func_0205cbb4(s32 a1);
    s32 func_0205cc5c(s32 a1, s32 a2);
    s32 func_0205cf8c();
    s32 func_0205d7a0();
    s32 func_0205d804();
    s32 func_0205d860();
    s32 func_0205d884();
    s32 func_0205d8c4();
    struct UnkU8x2 *func_0205d9b8(s32 a1);
    s32 func_0205e068(s32 a1);
    s32 func_0205e0d0(s32 a1);
    s32 func_0205e138(s32 a1);
    s32 func_0205e3b0();

    Unk020bd320A *func_0205c3a4_inline() {
        return (Unk020bd320A *) ((s32 *) mUnk_00 + mUnk_04);
    }
    u8 func_0205c3a4_inline2() {
        return func_0205c3a4_inline()->mUnk_00_0;
    }
    u8 func_0205c3a4_inline3() {
        return func_0205c3a4_inline()->mUnk_3c ^ func_0205c3a4_inline()->mUnk_1dee;
    }
    u8 func_0205c3a4_inline4() {
        return func_0205c3a4_inline()->mUnk_3d ^ func_0205c3a4_inline()->mUnk_1ded;
    }
    s32 func_0205c3a4_inline5() {
        return func_0205c3a4_inline()->mUnk_34 ^ func_0205c3a4_inline()->mUnk_1dc8;
    }
    BOOL func_0205c3a4_inline6(s32 a) {
        return func_0205c3a4_inline()->mUnk_5d0c[a] != 0;
    }
    void func_0205c588(char *a1);
    void func_0205c5c8();
    void func_0205c668();
    s32 func_0205c790(s32 a1, s32 a2, s32 a3);
    s32 func_0205ca38(s32 a1);
    s32 func_0205d3ac(s32 a1);
    u32 func_0205ccf0(s32 a1, s32 a2);
    void func_0205cd84(s32 a1, s32 a2, s32 a3, s8 *a4);
    struct Unk020031ac *func_0205cffc(s32 a1);
    void func_0205daf4(s32 a1, s32 a2, s32 a3);
    s32 func_0205dd58(s32 a1);
    void func_0205bd10();
    void func_0205c2d8();
    void func_0205c310();
    void func_0205c348();
    s32 func_0205c3ec(s32 a1, s32 a2);
    void func_0205c460(s32 a1, s32 a2);
    void func_0205c484(s32 a1, s32 a2, s32 a3);
    void func_0205c4d4(char *a1, s32 a2);
    void func_0205cb44(s32 a1);
    s32 func_0205cde0(s32 a1);
    void func_0205d020();
    void func_0205d060(s32 a1);
    void func_0205d0a0(s32 a1);
    void func_0205d0e8(s32 a1);
    s32 func_0205d16c();
    void func_0205d2ec(s32 a1, s32 a2, s32 a3);
    s32 func_0205d360(s32 a1, s32 a2);
    s32 func_0205d448(s32 a1);
    void func_0205d4d0(s32 a1);
    s32 func_0205d504(s32 a1);
    void func_0205d58c(s32 a1, s32 a2);
    s32 func_0205d614(s32 a1);
    void func_0205d660(s32 a1, s32 a2);
    s32 func_0205d6e8(s32 a1);
    s32 func_0205d734(s32 a1, s32 a2);
    s32 func_0205d7fc();
    s32 func_0205d944();
    s32 func_0205d980();
    s32 func_0205da58(u32 a1, s32 a2);
    s32 func_0205dac4(u32 a1);
    void func_0205db34(s32 a1);
    s32 func_0205db50(s32 a1);
    s32 func_0205dc50(s32 a1);
    s32 func_0205dd38();
    s32 func_0205dd9c();
    s32 func_0205de10(s32 a1);
    void func_0205dec4();
    void func_0205df18(s32 a1, s32 a2);
    s32 func_0205dff8(s32 a1);
    void func_0205e02c(s32 a1, s32 a2);
    void func_0205e094(s32 a1, s32 a2);
    void func_0205e0fc(s32 a1, s32 a2);
    void func_0205e164(s32 a1, s32 a2, s32 a3);
    s32 func_0205e1b0(s32 a1);
    void func_0205e1d8(s32 a1, s32 a2);
    s32 func_0205e234(s32 a1);
    void func_0205e264(s32 a1, s32 a2);
    s32 func_0205e2c0(s32 a1);
    void func_0205e2f0(s32 a1);
    s32 func_0205e3d8();
    s32 func_0205e3f8();
    void func_0205e43c(struct RTCTime *a1, RTCDate *a2);
    void func_0205e8b0();
    void func_0205e93c();
    s32 func_0205e970();
    struct Unk020628b4 *func_0205e9f4();
    void func_0205eaa0(s32 a1);
    void func_0205eaf0(s32 a1);
    s32 func_0205eb40();
    s32 func_0205d200(s32 a1);
    s32 func_0205d2a4(s32 a1, s32 a2);
    void func_0205eb48();

    /* 00 */ struct Unkov026_020df464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    union {
        /* 08 */ s32 mUnk_08;
        struct {
            /* 08 */ s32 mUnk_08_0 : 1;
            /* 08 */ s32 mUnk_08_1 : 1;
            /* 08 */ s32 mUnk_08_2 : 1;
            /* 08 */ s32 mUnk_08_3 : 1;
            /* 08 */ s32 mUnk_08_4 : 28;
        };
    };
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

extern Unk020bd32c data_020bd32c;

static inline struct Unk020bd320A *func_0205c3a4_inline7(void) {
    return (struct Unk020bd320A *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2));
}
