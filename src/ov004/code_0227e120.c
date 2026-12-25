#include "types.h"
#include "code_02085380.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022980f4.h"

#include "ov004/exp_heap.h"

u16 data_ov004_022b1cf0[50] = {'1',  '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', 'Q',  'W', 'E', 'R', 'T',
                               'Y',  'U', 'I', 'O', 'P', '[', ']', 'A', 'S', 'D', 'F', 'G', 'H',  'J', 'K', 'L', ';',
                               '\'', '`', 'Z', 'X', 'C', 'V', 'B', 'N', 'M', ',', '.', '/', '\\', ' ', 0,   0};

u16 data_ov004_022b1c8c[50] = {'!', '@', '#', '$', '%', '^', '&', '*', '(', ')', '_', '+', 'Q', 'W', 'E', 'R', 'T',
                               'Y', 'U', 'I', 'O', 'P', '{', '}', 'A', 'S', 'D', 'F', 'G', 'H', 'J', 'K', 'L', ':',
                               '"', '~', 'Z', 'X', 'C', 'V', 'B', 'N', 'M', '<', '>', '?', '|', ' ', 0,   0};

u16 data_ov004_022b1c28[50] = {'1',  '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', 'q',  'w', 'e', 'r', 't',
                               'y',  'u', 'i', 'o', 'p', '[', ']', 'a', 's', 'd', 'f', 'g', 'h',  'j', 'k', 'l', ';',
                               '\'', '`', 'z', 'x', 'c', 'v', 'b', 'n', 'm', ',', '.', '/', '\\', ' ', 0,   0};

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

u16 *data_ov004_022b1b7c[3] = {data_ov004_022b1c28, data_ov004_022b1c8c, data_ov004_022b1cf0};

const struct Unkov004_022af4fc data_ov004_022af4fc[2] = {{{0x18, 0x17, 0x16, 0x15}}, {{0x5f, 0x5e, 0x5d, 0x5c}}};
struct Unkov004_022f1998_5 *data_ov004_022f1998;
s32 _Z19func_ov004_0229644cjjP8OamEntry();
struct Unkov004_022f199c_2 *_Z19func_ov004_022975e8ji();
struct Unkov004_022980f4 *_Z19func_ov004_022964e0ii();
TaskEntry *_Z19func_ov004_022988b4jiij(u32 a0, s32 a1, void *a2, u32 a3);
void _Z19func_ov004_0229897ciPv(s32 a0, void *a1);
void func_ov004_0227e21c(void);

const u8 data_ov004_022af50c[2] = {0x3c, 0x3d};
const u8 data_ov004_022af514[4] = {0x3a, 0x3b, 0x35, 0x39};

void _Z19func_ov004_0227e120i(s32 a0) {
    struct Unkov004_022980f4 *v1;
    struct Unkov004_022980f4 *v2;

    if (data_ov004_022f1998 != 0) {
        return;
    }
    data_ov004_022f1998 = (struct Unkov004_022f1998_5 *) _Z19func_ov004_022975e8ji(0xc, 4);
    data_ov004_022f1998->mUnk_08 = a0;
    data_ov004_022f1998->mUnk_00 = _Z19func_ov004_022964e0ii(0, data_ov004_022af4fc[a0].mUnk_00[0]);
    v1 = data_ov004_022f1998->mUnk_00;
    v1->mUnk_00 = (v1->mUnk_00 & 0xfe00ff00) | 0x26 | 0xe50000;
    v2 = data_ov004_022f1998->mUnk_00;
    v2->mUnk_04 = (v2->mUnk_04 & ~0xc00) | 0x800;
    data_ov004_022f1998->mUnk_04 = (s32) _Z19func_ov004_022988b4jiij(0, (s32) func_ov004_0227e21c, 0, 0x78);
}

void ReleaseLinkLevel(void) {
    if (data_ov004_022f1998 == 0) {
        return;
    }
    _Z19func_ov004_0229897ciPv(0, (void *) data_ov004_022f1998->mUnk_04);
    DeleteOamEntry((OamEntry *) data_ov004_022f1998->mUnk_00);
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1998);
}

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
    (void) *(vu16 *) 0x4000208;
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
    /* 030 */ struct Unkov004_022980f4 *mUnk_30[0x2f];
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

extern u16 *data_ov004_022b1b7c[3];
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

static inline void func_ov004_0227e2c4_inline(struct Unkov004_0227e2c4Z_2 *a0) {
    volatile struct Unkov004_0227e2c4Z_2 *v1 = a0;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_00 = 0;
    v1->mUnk_02 = 0;
    a0->mUnk_04 = 0x11;
    a0->mUnk_06 = 0x12;
}

// non-matching: sched
void func_ov004_0227e2c4(void) {
    struct Unkov004_022f199c_2 *v2;
    s32 v3;
    struct Unkov004_022980f4 *v4;
    struct Unkov004_022980f4 *v5;
    const u8 *v7;
    s32 v8;
    s32 v9;
    struct Unkov004_022980f4 *v10;
    struct Unkov004_022980f4 *v11;
    const u8 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    struct Unkov004_0227e2c4Z_2 b28;
    s32 b24;
    struct Unkov004_0227e2c4Y_2 b20;

    func_ov004_0227e2c4_inline(&b28);
    v2 = (struct Unkov004_022f199c_2 *) _Z19func_ov004_022975e8ji(0x128, 4);
    *(struct Unkov004_022f199c_2 **) &gEditKeyboard = v2;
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
    v3 = 0;
    v7 = data_ov004_022af514;
    v8 = 0;
    do {
        v9 = *v7;
        v7++;
        (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_ec[v3] = _Z19func_ov004_022964e0ii(v8, v9);
        v10 = (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_ec[v3];
        v10->mUnk_00 = (v10->mUnk_00 & 0xc1fffcff) | 0x200;
        v11 = (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_ec[v3];
        v3++;
        v11->mUnk_04 = (v11->mUnk_04 & ~0xc00) | 0xc00;
    } while (v3 < 4);
    v17 = 0;
    v13 = data_ov004_022af50c;
    v14 = 0;
    v15 = 0;
    do {
        v16 = *v13;
        v13++;
        (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_fc[v17] =
            ((s32(*)()) CreateOamRangeFromNceImage)(v14, v16, 1);
        _Z19func_ov004_02296150P8OamRangeijj((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_fc[v17], -1, 0x200,
                                             v15);
        _Z19func_ov004_02296364P8OamRangeij((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_fc[v17], -1, 3);
        v17++;
    } while (v17 < 2);
    v17 = 0;
    b20.mUnk_02 = v17;
    do {
        v18 = 0;
        v19 = 0;
        do {
            (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_00[v17].mUnk_00[v18] =
                _Z19func_ov004_02296af4iiiiPii(0, 0x1c, 2, 0, &b24, 0);
            v20 = v19;
            b28.mUnk_00 = 0;
            v21 = 0;
            do {
                b20.mUnk_00 = data_ov004_022b1b7c[v17][v20];
                _Z19func_ov004_0229701ciiiiiiii(
                    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_00[v17].mUnk_00[v18], b28.mUnk_00,
                    b28.mUnk_02, b28.mUnk_04, b28.mUnk_06, 2, 0x480, &b20);
                v21++;
                v20++;
                b28.mUnk_00 = b28.mUnk_00 + 0x12;
            } while (v21 < 0xc);
            if (v17 == 0) {
                (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_104[v18] =
                    (_Z19func_ov004_02295f60jii(0, b24, 1));
            }
            v19 += 0xc;
            v18++;
        } while (v18 < 4);
        v17++;
    } while (v17 < 3);
    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_114 = ((s32(*)()) CreateOamRangeFromNceImage)(0, 0x40, 1);
    _Z19func_ov004_02296150P8OamRangeijj((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_114, -1, 0x200, 0);
    _Z19func_ov004_02296364P8OamRangeij((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_114, -1, 2);
    (*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_118 =
        _Z19func_ov004_022988b4iiii(0, _Z19func_ov004_0227e6b4P9TaskEntryPv, 0, 0x78);
    _Z19func_ov004_0227f360jij((*(struct Unkov004_022f199c_2 **) &gEditKeyboard)->mUnk_11d, 0, 0xc0);
}
