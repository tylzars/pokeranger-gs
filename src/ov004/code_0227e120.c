#include "types.h"
#include "code_02085380.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0229650c.h"

struct Unkov004_022f1998_5 {
    /* 00 */ struct Unkov004_022980f4 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s8 mUnk_08;
};

struct Unkov004_022980f4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unkov004_022af4fc {
    /* 00 */ u8 mUnk_00[4];
};

extern struct Unkov004_022af4fc data_ov004_022af4fc[];
extern struct Unkov004_022f1998_5 *data_ov004_022f1998;
s32 _Z19func_ov004_0229644cjjP8OamEntry();

// non-matching: size: 4 bytes smaller (0xa4 vs 0xa8); 13 words differ (first +0x28)
void func_ov004_0227e21c(void) {
    s32 v1;
    s32 v2;
    struct Unkov004_022f1998_5 *v3;
    struct Unkov004_022980f4 *v4;
    struct Unkov004_022980f4 *v5;

    v1 = 0;
    v2 = *(vu16 *) 0x4000208;
    *(vu16 *) 0x4000208 = v1;
    if (WM_GetAllowedChannel() != 0x8000) {
        v1 = WM_GetLinkLevel();
    }
    *(vu16 *) 0x4000208 = v2;
    v3 = data_ov004_022f1998;
    _Z19func_ov004_0229644cjjP8OamEntry(0, data_ov004_022af4fc[v3->mUnk_08].mUnk_00[v1], v3->mUnk_00);
    v4 = data_ov004_022f1998->mUnk_00;
    v4->mUnk_00 = (v4->mUnk_00 & 0xfe00ff00) | 0x26 | 0xe50000;
    v5 = data_ov004_022f1998->mUnk_00;
    v5->mUnk_04 = (v5->mUnk_04 & ~0xc00) | 0x800;
}

struct Unkov004_02296af4B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov004_02296af4C *mUnk_14;
    /* 18 */ struct Unkov004_02296af4B *mUnk_18;
    /* 1c */ struct Unkov004_02296af4D *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 mUnk_2f;
};

struct Unkov004_0227e2c4_2 {
    /* 00 */ s32 mUnk_00[4];
};

struct Unkov004_022f199c_2 {
    /* 000 */ struct Unkov004_0227e2c4_2 mUnk_00[3];
    /* 030 */ struct Unkov004_022980f4 *mUnk_30[12];
    /* 060 */ s32 *mUnk_60;
    /* 064 */ u8 pad_64[0x2c];
    /* 090 */ s32 *mUnk_90;
    /* 094 */ u8 pad_94[0x2c];
    /* 0c0 */ s32 *mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x28];
    /* 0ec */ struct Unkov004_022980f4 *mUnk_ec[4];
    /* 0fc */ s32 mUnk_fc[2];
    /* 104 */ s32 mUnk_104[4];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 mUnk_11d;
    /* 11e */ s8 mUnk_11e;
    /* 11f */ s8 mUnk_11f;
    /* 120 */ s8 mUnk_120;
    /* 121 */ s8 mUnk_121;
    /* 122 */ u8 mUnk_122;
    /* 123 */ u8 mUnk_123;
    /* 124 */ u8 mUnk_124;
    /* 125 */ u8 mUnk_125;
};

struct Unkov004_02296364_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov004_02296364B *mUnk_08;
    /* 0c */ u8 mUnk_0c;
};

struct Unkov004_0227e2c4Z_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unkov004_0227e2c4Y_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

extern u8 data_ov004_022af50c;
extern u8 data_ov004_022af514;
extern u16 *data_ov004_022b1b7c[];
struct Unkov004_022f199c_2 *_Z19func_ov004_022975e8ji();
struct Unkov004_022980f4 *_Z19func_ov004_022964e0ii();
s32 _Z19func_ov004_02296150P8OamRangeijj();
struct Unkov004_02296364_2 *_Z19func_ov004_02296364P8OamRangeij();
struct Unkov004_02296af4B *_Z19func_ov004_02296af4iiiiPii();
s32 _Z19func_ov004_0229701ciiiiiiii();
s32 _Z19func_ov004_02295f60jii();
s32 _Z19func_ov004_022988b4iiii();
s32 _Z19func_ov004_0227e6b4P9TaskEntryPv();
s32 _Z19func_ov004_0227f360jij();

// non-matching: size, frame: 40 bytes smaller (0x33c vs 0x364); 78 words differ (first +0x4)
void func_ov004_0227e2c4(void) {
    struct Unkov004_0227e2c4Z_2 *v1;
    struct Unkov004_022f199c_2 *v2;
    s32 v3;
    struct Unkov004_022980f4 *v4;
    struct Unkov004_022980f4 *v5;
    s32 v6;
    u8 *v7;
    s32 v8;
    struct Unkov004_022980f4 *v9;
    struct Unkov004_022980f4 *v10;
    s32 v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    struct Unkov004_0227e2c4Y_2 sp14;
    s32 sp18;
    struct Unkov004_0227e2c4Z_2 sp1c;

    v1 = &sp1c;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_00 = 0;
    v1->mUnk_02 = 0;
    sp1c.mUnk_04 = 0x11;
    sp1c.mUnk_06 = 0x12;
    v2 = _Z19func_ov004_022975e8ji(0x128, 4);
    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard) = v2;
    v2->mUnk_11c = 0xff;
    v3 = 0;
    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_121 = v3;
    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_123 = 1;
    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_124 = 1;
    do {
        (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_30[v3] = _Z19func_ov004_022964e0ii(0, 0x34);
        v4 = (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_30[v3];
        v4->mUnk_00 = (v4->mUnk_00 & 0xc1fffcff) | 0x200;
        v5 = (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_30[v3];
        v3++;
        v5->mUnk_04 = (v5->mUnk_04 & ~0xc00) | 0xc00;
    } while (v3 < 0x2f);
    v6 = 0;
    v7 = &data_ov004_022af514;
    do {
        v8 = *v7;
        v7++;
        (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_ec[v6] = _Z19func_ov004_022964e0ii(0, v8);
        v9 = (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_ec[v6];
        v9->mUnk_00 = (v9->mUnk_00 & 0xc1fffcff) | 0x200;
        v10 = (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_ec[v6];
        v6++;
        v10->mUnk_04 = (v10->mUnk_04 & ~0xc00) | 0xc00;
    } while (v6 < 4);
    v11 = 0;
    v12 = &data_ov004_022af50c;
    do {
        v13 = *v12;
        v12++;
        (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_fc[v11] =
            ((s32(*)()) CreateOamRangeFromNceImage)(0, v13, 1);
        _Z19func_ov004_02296150P8OamRangeijj((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_fc[v11], -1, 0x200,
                                             0);
        _Z19func_ov004_02296364P8OamRangeij((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_fc[v11], -1, 3);
        v11++;
    } while (v11 < 2);
    v14 = 0;
    sp14.mUnk_02 = v14;
    do {
        v15 = 0;
        v16 = 0;
        do {
            (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_00[v14].mUnk_00[v15] =
                _Z19func_ov004_02296af4iiiiPii(0, 0x1c, 2, 0, &sp18, 0);
            v17 = v16;
            sp1c.mUnk_00 = 0;
            v18 = 0;
            do {
                v19 = sp1c.mUnk_06;
                sp14.mUnk_00 = data_ov004_022b1b7c[v14][v17];
                _Z19func_ov004_0229701ciiiiiiii(
                    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_00[v14].mUnk_00[v15], sp1c.mUnk_00,
                    sp1c.mUnk_02, sp1c.mUnk_04, v19, 2, 0x480, &sp14);
                v18++;
                v17++;
                sp1c.mUnk_00 = sp1c.mUnk_00 + 0x12;
            } while (v18 < 0xc);
            if (v14 == 0) {
                (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_104[v15] =
                    _Z19func_ov004_02295f60jii(0, sp18, 1);
            }
            v15++;
            v20 = v16 + 0xc;
            v16 = v20;
        } while (v15 < 4);
        v14++;
    } while (v14 < 3);
    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_114 = ((s32(*)()) CreateOamRangeFromNceImage)(0, 0x40, 1);
    _Z19func_ov004_02296150P8OamRangeijj((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_114, -1, 0x200, 0);
    _Z19func_ov004_02296364P8OamRangeij((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_114, -1, 2);
    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_118 =
        _Z19func_ov004_022988b4iiii(0, _Z19func_ov004_0227e6b4P9TaskEntryPv, 0, 0x78);
    _Z19func_ov004_0227f360jij((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_11d, 0, 0xc0);
}
