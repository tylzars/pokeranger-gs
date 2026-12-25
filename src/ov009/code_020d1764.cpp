#include "ov009/code_020d1764.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02006ae4.h"
#include "code_02076ecc.h"
#include "ov009/code_020d219c.h"
#include "main/code_0200148c.h"

struct Unkov009_020d1764Z {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 pad_1c[1];
    /* 0020 */ u8 mUnk_20[0x2584];
    /* 25a4 */ s32 mUnk_25a4;
};

s32 func_0202208c(...);
s32 func_ov009_020d2094(...);
s32 func_ov009_020d1d04(...);
s32 func_ov009_020d19b0(...);
s32 func_ov009_020d219c(...);
s32 func_ov009_020d1dbc(...);
s32 func_ov009_020d1a44(...);

// non-matching: size: 8 bytes larger (0x254 vs 0x24c); 24 words differ (first +0x1bc)
s32 func_ov009_020d1764(struct Unkov009_020d1764Z *a0) {
    s32 v1;
    void *v2;
    s32 v3;
    UnkStruct_020aa0f4 *v4;
    s32 v5;

    v1 = a0->mUnk_25a4;
    v2 = ((u8 *) &data_020b617c);
    switch (v1) {
        case 0:
            v3 = ((s32(*)(...)) func_0201692c)(a0->mUnk_20, 1);
            switch (v3) {
                case 0:
                    func_0202208c(v2, 0xe7);
                    ((s32(*)(...)) func_02016c84)(a0->mUnk_20, 0, 0, 1);
                    func_ov009_020d2094(a0);
                    a0->mUnk_25a4 = 1;
                    return -2;
                case 9:
                    func_ov009_020d1d04(a0);
                    a0->mUnk_25a4 = 2;
                    return -2;
                case 8:
                    func_ov009_020d19b0(a0);
                    a0->mUnk_25a4 = 4;
                    return -2;
                default:
                    v4 = data_020aa0f4.func_0200148c();
                    v5 = v4->mUnk_06;
                    if ((u16) (v5 & 2) != 0) {
                        func_0202208c(v2, 0xe7);
                        ((s32(*)(...)) func_02016c84)(a0->mUnk_20, 0, 0, 1);
                        func_ov009_020d2094(a0);
                        a0->mUnk_25a4 = 1;
                        return -2;
                    }
                    if ((u16) (v5 & 0x20) != 0 && ((s32(*)(...)) func_02016db0)(a0->mUnk_20, 0, 9) != 0) {
                        func_ov009_020d1d04(a0);
                        a0->mUnk_25a4 = 2;
                        return -2;
                    }
                    if ((u16) (v4->mUnk_06 & 0x10) != 0 && ((s32(*)(...)) func_02016db0)(a0->mUnk_20, 0, 8) != 0) {
                        func_ov009_020d19b0(a0);
                        a0->mUnk_25a4 = 4;
                        return -2;
                    }
                    return -2;
            }
            break;
        case 1:
            ((s32(*)(...)) func_02016c84)(a0->mUnk_20, 0, 0, 0);
            a0->mUnk_18 = 0;
            func_ov009_020d219c(a0);
            a0->mUnk_25a4 = 0;
            break;
        case 2:
            func_ov009_020d1dbc(a0);
            a0->mUnk_25a4 = 3;
            break;
        case 3:
            ((s32(*)(...)) func_ov009_020d2054)(a0);
            a0->mUnk_25a4 = 0;
            break;
        case 4:
            func_ov009_020d1a44(a0);
            a0->mUnk_25a4 = 5;
            break;
        case 5:
            ((s32(*)(...)) func_ov009_020d1cc0)(a0);
            a0->mUnk_25a4 = 0;
            break;
    }
    return -2;
}

void UnkStruct_ov009_020d00c0::func_ov009_020d19b0() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    (*(s32 *) ((u8 *) this + 0x2534))++;
    func_02016c84((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 8, 1);
    v1 = func_02017408((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0x10);
    func_0201734c((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0x10, v1,
                  func_020174a8((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0x10) + 1);
    func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 9, 1);
}

struct Unk0200b8f8_11 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_12 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_12 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_12 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_11 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unkov009_020d0450_2 {
    /* 0000 */ s32 mUnk_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 mUnk_20[0x250c];
    /* 252c */ s32 mUnk_252c;
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
    /* 2538 */ s32 mUnk_2538;
    /* 253c */ s32 mUnk_253c;
    /* 2540 */ u8 mUnk_2540[0x60];
    /* 25a0 */ struct Unkov028_020dd188 *mUnk_25a0;
    /* 25a4 */ s32 mUnk_25a4;
};

extern s32 data_ov009_020d37a0[];
extern s32 data_ov009_020d4238[];
extern u8 data_ov009_020d4934[];

// non-matching: regs, order: 10 words differ (first +0x140)
void func_ov009_020d1a44(struct Unkov009_020d0450_2 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 v8;
    u8 sp14[4];

    v1 = &data_020aa770;
    ((s32(*)(...)) func_02016c84)(a0->mUnk_20, 0, 8, 0);
    v2 = ((s32(*)(...)) func_02017408)(a0->mUnk_20, 0, 0x10);
    ((struct Unk0201a5f8_12 * (*) (...)) func_0201734c)(a0->mUnk_20, 0, 0x10, v2,
                                                        ((s32(*)(...)) func_020174a8)(a0->mUnk_20, 0, 0x10) - 1);
    if (a0->mUnk_2534 == data_ov009_020d37a0[(a0->mUnk_2530 << 1) + 1]) {
        ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 8, 0);
    }
    ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0xf, ((s32(*)(...)) func_0200918c)(v1, 0x10000df, 4), 0x28, 1, 1, 1,
                                  0);
    ((s32(*)(...)) func_02016878)(a0->mUnk_20, 0, 0x11, 0);
    ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0x11, ((s32(*)(...)) func_0200918c)(v1, 0x10000df, 6), 0x10, 4, 1, 1,
                                  0);
    v3 = a0->mUnk_2530 << 1;
    v4 = data_ov009_020d37a0;
    v5 = v4[v3];
    v6 = 1;
    v8 = a0->mUnk_2534 - v5;
    if ((v4[v3 + 1]) != 0) {
        v6 = (v4[v3 + 1]) - v5 + 1;
    }
    ((s32(*)(...)) OS_SPrintf)(sp14, data_ov009_020d4934, v8 + 1);
    ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0x11, sp14, 6, 4, 1, 0, 0);
    ((s32(*)(...)) OS_SPrintf)(sp14, data_ov009_020d4934, v6);
    ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0x11, sp14, 0x13, 4, 1, 0, 0);
    ((s32(*)(...)) func_02016878)(a0->mUnk_20, 0, 0x12, 0);
    ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0x12, ((s32(*)(...)) func_0200918c)(v1, 0x10000de, a0->mUnk_2534), 0,
                                  0, 0xb, 0, 0);
    ((s32(*)(...)) func_ov009_020d29cc)(a0, data_ov009_020d4238[a0->mUnk_2534]);
}

void func_ov009_020d1cc0(struct Unkov009_020d1cc0Z *a0) {
    if (a0->mUnk_2534 != data_ov009_020d3990[(a0->mUnk_2530 << 1) + 1]) {
        return;
    }
    func_02016878((struct Unk02016750 *) &a0->mUnk_20, 0, 0x10, 0);
}

void UnkStruct_ov009_020d00c0::func_ov009_020d1d04() {
    s32 v1;

    data_020b617c.func_0202208c(0xf1);
    (*(s32 *) ((u8 *) this + 0x2534))--;
    func_02016c84((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 9, 3);
    v1 = func_02017408((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0xf);
    func_0201734c((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0xf, v1,
                  func_020174a8((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 0xf) + 1);
    if (*(s32 *) ((u8 *) data_ov009_020d2df0 + ((*(s32 *) ((u8 *) this + 0x2530) << 1) + 1 << 2)) == 0) {
        return;
    }
    func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x20), 0, 8, 1);
}

extern s32 data_ov009_020d2fe0[];
extern s32 data_ov009_020d3d70[];

// non-matching: size, frame: 4 bytes larger (0x29c vs 0x298); 35 words differ (first +0x154)
void func_ov009_020d1dbc(struct Unkov009_020d0450_2 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 sp14[4];

    v1 = &data_020aa770;
    ((s32(*)(...)) func_02016c84)(a0->mUnk_20, 0, 9, 2);
    v2 = ((s32(*)(...)) func_02017408)(a0->mUnk_20, 0, 0xf);
    ((struct Unk0201a5f8_12 * (*) (...)) func_0201734c)(a0->mUnk_20, 0, 0xf, v2,
                                                        ((s32(*)(...)) func_020174a8)(a0->mUnk_20, 0, 0xf) - 1);
    if (a0->mUnk_2534 == data_ov009_020d2fe0[a0->mUnk_2530 << 1]) {
        ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 9, 0);
    }
    if (data_ov009_020d2fe0[(a0->mUnk_2530 << 1) + 1] != 0) {
        ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0x10, ((s32(*)(...)) func_0200918c)(v1, 0x10000df, 5), 0x28, 1, 1,
                                      1, 0);
    }
    ((s32(*)(...)) func_02016878)(a0->mUnk_20, 0, 0x11, 0);
    ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0x11, ((s32(*)(...)) func_0200918c)(v1, 0x10000df, 6), 0x10, 4, 1, 1,
                                  0);
    v3 = data_ov009_020d2fe0;
    v4 = a0->mUnk_2530 << 1;
    v5 = v3[v4 + 1];
    v6 = v3[v4];
    v7 = 1;
    if (v5 != 0) {
        v7 = v5 - v6 + 1;
    }
    ((s32(*)(...)) OS_SPrintf)(sp14, ((u8 *) &data_ov009_020d4934), a0->mUnk_2534 - v6 + 1);
    ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0x11, sp14, 6, 4, 1, 0, 0);
    ((s32(*)(...)) OS_SPrintf)(sp14, ((u8 *) &data_ov009_020d4934), v7);
    ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0x11, sp14, 0x13, 4, 1, 0, 0);
    ((s32(*)(...)) func_02016878)(a0->mUnk_20, 0, 0x12, 0);
    ((s32(*)(...)) func_02016750)(a0->mUnk_20, 0, 0x12, ((s32(*)(...)) func_0200918c)(v1, 0x10000de, a0->mUnk_2534), 0,
                                  0, 0xb, 0, 0);
    ((s32(*)(...)) func_ov009_020d29cc)(a0, data_ov009_020d3d70[a0->mUnk_2534]);
}

void func_ov009_020d2054(struct Unkov009_020d2054Z *a0) {
    if (a0->mUnk_2534 != data_ov009_020d31d0[a0->mUnk_2530 << 1]) {
        return;
    }
    func_02016878((struct Unk02016750 *) &a0->mUnk_20, 0, 0xf, 0);
}

struct Unkov009_020d2094Z {
    /* 0000 */ s32 pad_00[8];
    /* 0020 */ u8 mUnk_20[0x2388];
    /* 23a8 */ s32 mUnk_23a8[97];
    /* 252c */ s32 mUnk_252c;
};

s32 func_ov009_020d0bdc(...);

void func_ov009_020d2094(struct Unkov009_020d2094Z *a0) {
    s32 v1;

    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 8, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 9, 0);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 1, 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 2, 1);
    if (a0->mUnk_252c > 8) {
        func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 3, 1);
    }
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 4, 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 5, 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 6, 1);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_20, 0, 7, 1);
    for (v1 = 0; v1 < 0x10; v1++) {
        func_ov009_020d0bdc(a0, v1, a0->mUnk_23a8[v1]);
    }
    func_ov009_020d29cc((UnkStruct_ov009_020d00c0 *) a0, 0x13b3);
}
