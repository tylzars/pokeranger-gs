#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0201071c.h"

struct CommandListWriter;

class Unk020bd32c;
struct Unk020bd320A;
struct Unk020bd320B;

struct Unk020bd320B {
    u16 mUnk_00_0 : 4;
    u16 mUnk_00_4 : 4;
    u16 mUnk_00_8 : 4;
    u16 mUnk_00_12 : 4;
};

// A byte table read through an accessor, which the readers' code shows.
template <s32 N> struct Unk020bd32cC {
    /* 00 */ u8 mUnk_00[N];

    u8 &operator[](s32 i) {
        return mUnk_00[i];
    }
};

struct Unk020bd32cP {
    u16 x;
    u16 y;
    void Set(s32 a, s32 b) {
        x = a;
        y = b;
    }
};

// Room for the largest actor save record, that of a wild Pokemon.
struct Unk020bd32cE {
    Unk02010a20T mUnk_00;
    u8 pad_fc[0x214 - sizeof(Unk02010a20T)];
};

struct Unk020bd320A {
    BOOL func_ov002_020d1cec_inline(s32 a) {
        return (mUnk_1df0 & (1 << a)) != 0;
    }
    BOOL func_ov002_020d1cec_inline2(s32 a) {
        return (mUnk_1ce8 & (1 << a)) != 0;
    }
    BOOL func_ov002_020d1cec_inline3(s32 a) {
        return (mUnk_1cec & (1 << a)) != 0;
    }
    u8 *func_0205c3a4_inline9() {
        return mUnk_1c96;
    }
    u8 func_ov002_020d1cec_inline4() {
        return mUnk_3d ^ mUnk_1ded;
    }
    u8 *func_ov032_020d0d84_inline2() {
        return mUnk_5d0c.mUnk_00;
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
    /* 0024 */ struct Unk020031ac mUnk_24;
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
    /* 0049 */ char mUnk_49[0x20];
    /* 0069 */ u8 pad_69[0x1];
    /* 006a */ s16 mUnk_6a[4][0xa];
    /* 00ba */ u8 pad_ba[0x2];
    /* 00bc */ s32 mUnk_bc[4][0xa];
    /* 015c */ s16 mUnk_15c[2];
    /* 0160 */ s32 mUnk_160[2];
    /* 0168 */ char mUnk_168[2][0x20];
    /* 01a8 */ s32 mUnk_1a8;
    /* 01ac */ s32 mUnk_1ac;
    /* 01b0 */ s32 mUnk_1b0;
    /* 01b4 */ u8 mUnk_1b4[0x188][8];
    /* 0df4 */ u8 mUnk_df4[0x188][4];
    /* 1414 */ u8 mUnk_1414[0x31];
    /* 1445 */ struct UnkU8x2 mUnk_1445[0x1f4];
    /* 182d */ u8 pad_182d[0x3];
    /* 1830 */ s32 mUnk_1830[35];
    /* 18bc */ u8 mUnk_18bc[7];
    /* 18c3 */ u8 mUnk_18c3;
    /* 18c4 */ u8 mUnk_18c4;
    /* 18c5 */ u8 pad_18c5[0x1];
    /* 18c6 */ u16 mUnk_18c6;
    /* 18c8 */ u32 mUnk_18c8;
    /* 18cc */ u8 mUnk_18cc;
    /* 18cd */ u8 mUnk_18cd;
    /* 18ce */ u8 mUnk_18ce;
    /* 18cf */ u8 mUnk_18cf;
    /* 18d0 */ struct Unk020bd320B mUnk_18d0[0x100];
    /* 1ad0 */ u8 mUnk_1ad0[0x20];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ u16 mUnk_1b00;
    /* 1b02 */ u16 mUnk_1b02;
    /* 1b04 */ u8 mUnk_1b04[0x32];
    /* 1b36 */ u8 mUnk_1b36[0x28];
    /* 1b5e */ u8 mUnk_1b5e[0x3c][5];
    union {
        /* 1c8a */ s16 mUnk_1c8a[0x2f];
        struct {
            /* 1c8a */ u8 pad_1c8a[0xc];
            /* 1c96 */ u8 mUnk_1c96[0x52];
        };
    };
    /* 1ce8 */ u32 mUnk_1ce8;
    /* 1cec */ u32 mUnk_1cec;
    /* 1cf0 */ u8 pad_1cf0[0xc8];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4;
    /* 1dc8 */ s32 mUnk_1dc8;
    /* 1dcc */ u8 mUnk_1dcc[0x20];
    /* 1dec */ u8 pad_1dec[0x1];
    /* 1ded */ u8 mUnk_1ded;
    /* 1dee */ u8 mUnk_1dee;
    /* 1def */ u8 mUnk_1def;
    /* 1df0 */ u32 mUnk_1df0;
    /* 1df4 */ s32 mUnk_1df4;
    /* 1df8 */ struct Unk020bd32cP mUnk_1df8;
    /* 1dfc */ u16 mUnk_1dfc;
    /* 1dfe */ u8 mUnk_1dfe;
    /* 1dff */ u8 mUnk_1dff;
    /* 1e00 */ s32 mUnk_1e00;
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08;
    /* 1e0c */ struct Unk020031ac mUnk_1e0c[0x20];
    /* 1f0c */ u8 mUnk_1f0c[0x1f][0x200];
    /* 5d0c */ Unk020bd32cC<31> mUnk_5d0c;
    /* 5d2b */ u8 mUnk_5d2b[0x1e];
    /* 5d49 */ u8 mUnk_5d49[0x14];
    /* 5d5d */ s8 mUnk_5d5d;
    /* 5d5e */ u8 pad_5d5e[0x2];
    /* 5d60 */ s32 mUnk_5d60;
    /* 5d64 */ Unk020bd32cE mUnk_5d64[0x16];
    /* 8b1c */ u8 pad_8b1c[0x4];
};

extern const s8 data_0209c524[0xc];
extern const s8 data_0209c530[0xc];
extern s8 *data_020a8890[2];

static inline u8 func_0206149c_inline(struct Unk020bd320A *a) {
    return a->mUnk_00_0;
}

s32 func_0205bcd4(void);
