#include "unk_plain_types.h"
#include "ov026/code_020d1898_ov026.h"
#include "code_02073038.h"
#include "code_0208d04c.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov016/code_020d0b0c.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200148c.h"
#include "ov026/code_020d2530.h"
#include "graphics_hardware_startup.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "code_020744a4.h"
#include "main/code_0205c000.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205d0e8.h"
#include "main/code_02006cf8.h"
#include "ov026/code_020d3204.h"
#include "registers.h"
#include "ov015/code_020d0c0c.h"
#include "code_02076ecc.h"
#include "main/code_0201ab68.h"
#include "ov026/code_020d3e60.h"

void func_ov026_020d1898(struct Unkov026_020d1cd4Z *a0) {
    switch (a0->mUnk_20) {
        case 0:
            break;
        case 1: {
            s32 a = (a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_0c);
            s32 b = (a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_10);
            if (a == 0 && b == 0x98) {
                func_ov026_020d1cd4(a0, 2);
            }
            break;
        }
        case 2:
            if (a0->mUnk_24 <= 0xf) {
                a0->mUnk_24++;
            } else {
                a0->mUnk_00->func_020624f8(0xf5);
                (a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_0c, 0);
                (a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_10, 2);
                func_ov026_020d1cd4(a0, 3);
            }
            break;
        case 3: {
            CPadKey *a = gChapterProgress.func_0200148c();
            CTouchPanel *b = gGameData.func_02001d9c();
            if (a0->mUnk_28 == 3) {
                if (a->func_ov016_020d0b0c_inline(1)) {
                    func_ov026_020d1ce4(a0, 1);
                } else if (a->func_ov016_020d0b0c_inline(2)) {
                    func_ov026_020d1ce4(a0, 0);
                } else if (b->mUnk_0c != 0) {
                    s32 c = b->mUnk_04;
                    s32 d = b->mUnk_06;
                    if (a0->mUnk_2c.func_ov016_020d0b0c_inline4(c, d)) {
                        (a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_0c, 1);
                        a0->mUnk_28 = 0;
                    } else if (a0->mUnk_3c.func_ov016_020d0b0c_inline4(c, d)) {
                        (a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_10, 3);
                        a0->mUnk_28 = 1;
                    }
                }
            } else if (b->mUnk_0d == 0) {
                s32 d = b->mUnk_06;
                s32 c = b->mUnk_04;
                if (a0->mUnk_28 == 0 && a0->mUnk_2c.func_ov016_020d0b0c_inline4(c, d)) {
                    func_ov026_020d1ce4(a0, 1);
                } else if (a0->mUnk_28 == 1 && a0->mUnk_3c.func_ov016_020d0b0c_inline4(c, d)) {
                    func_ov026_020d1ce4(a0, 0);
                } else {
                    a0->mUnk_28 = 3;
                    (a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_0c, 0);
                    (a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_10, 2);
                }
            }
            break;
        }
        case 4:
            if (a0->mUnk_24 >= 0xf) {
                s32 a = (a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_0c);
                s32 b = (a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_10);
                if (a == -0x68) {
                    (a0->mUnk_04)
                        ->func_020175b4(a0->mUnk_08, a0->mUnk_10, 0x100, a0->mUnk_18, 0xa);
                    func_ov026_020d1cd4(a0, 5);
                } else if (b == 0x100) {
                    (a0->mUnk_04)
                        ->func_020175b4(a0->mUnk_08, a0->mUnk_0c, -0x68, a0->mUnk_14, 0xa);
                    func_ov026_020d1cd4(a0, 5);
                }
            } else {
                a0->mUnk_24++;
            }
            break;
        case 5: {
            s32 a = (a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_0c);
            s32 b = (a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_10);
            if (a == -0x68 && b == 0x100) {
                a0->mUnk_00->func_v14(a0->mUnk_1c == a0->mUnk_0c ? 2 : 3);
                func_ov026_020d1cd4(a0, 0);
            }
            break;
        }
    }
}

void func_ov026_020d1cd4(struct Unkov026_020d1cd4Z *a0, s32 a1) {
    a0->mUnk_20 = a1;
    a0->mUnk_24 = 0;
}

void func_ov026_020d1ce4(struct Unkov026_020d1cd4Z *a0, s32 a1) {
    if (a1 != 0) {
        (a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_0c, 1);
        (a0->mUnk_04)->func_020175b4(a0->mUnk_08, a0->mUnk_10, 0x100, a0->mUnk_18, 0xa);
        a0->mUnk_1c = a0->mUnk_0c;
        a0->mUnk_00->func_v14(0);
    } else {
        (a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_10, 3);
        (a0->mUnk_04)->func_020175b4(a0->mUnk_08, a0->mUnk_0c, -0x68, a0->mUnk_14, 0xa);
        a0->mUnk_1c = a0->mUnk_10;
        a0->mUnk_00->func_v14(1);
    }
    func_ov026_020d1cd4(a0, 4);
}

struct Unkov026_020d1e50Z *func_ov026_020d1d9c(struct Unkov026_020d1e50Z *a0) {
    a0->mUnk_20 = 0;
    func_ov026_020d1e50(a0);
    return a0;
}

void func_ov026_020d1db8(struct Unkov026_020d1e50Z *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_20;
    if (v1 >= 8) {
        return;
    }
    if (a1 < 0) {
        a1 = -1;
    }
    a0->mUnk_00[v1] = a1;
    a0->mUnk_20 = a0->mUnk_20 + 1;
}

void func_ov026_020d1de0(struct Unkov026_020d1e50Z *a0, s32 a1) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_20;
    v2 = 0;
    if (v1 <= 0) {
        return;
    }
    while (v2 < v1) {
        if (a1 == a0->mUnk_00[v2]) {
            for (v3 = v1 - 1; v2 < v3; v3 = a0->mUnk_20 - 1) {
                a0->mUnk_00[v2] = a0->mUnk_00[v2 + 1];
                v2++;
            }
            a0->mUnk_00[v3] = -1;
            a0->mUnk_20 = a0->mUnk_20 - 1;
            break;
        }
        v2++;
    }
    return;
}

void func_ov026_020d1e50(struct Unkov026_020d1e50Z *a0) {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        a0->mUnk_00[v1] = -1;
    }
    a0->mUnk_20 = 0;
}

void func_ov026_020d1e74(struct Unkov026_020d1e50Z *a0, struct Unkov026_020d1e50Z *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    if (func_ov026_020d1f34(a1) <= 0) {
        return;
    }
    do {
        v2 = func_ov026_020d1f3c(a1, v1);
        v3 = func_ov026_020d1f64(a1, v2);
        while (v3 > func_ov026_020d1f64(a0, v2)) {
            func_ov026_020d1db8(a0, v2);
        }
        while (v3 < func_ov026_020d1f64(a0, v2)) {
            func_ov026_020d1de0(a0, v2);
        }
        v1++;
    } while (v1 < func_ov026_020d1f34(a1));
}

s32 func_ov026_020d1f34(struct Unkov026_020d1e50Z *a0) {
    return a0->mUnk_20;
}

s32 func_ov026_020d1f3c(struct Unkov026_020d1e50Z *a0, s32 a1) {
    s32 v1;

    v1 = 0x2a4;
    if (a1 >= 0 && a1 < func_ov026_020d1f34(a0)) {
        v1 = a0->mUnk_00[a1];
    }
    return v1;
}

s32 func_ov026_020d1f64(struct Unkov026_020d1e50Z *a0, s32 a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v1;

    v1 = a0->mUnk_20;
    v2 = 0;
    v3 = 0;
    if (v1 > 0) {
        do {
            v4 = a0->mUnk_00[v3];
            v3++;
            if (a1 == v4) {
                v2++;
            }
        } while (v3 < v1);
    }
    return v2;
}

void func_ov026_020d1f9c(struct UnkS32x2 *a0) {
    a0->mUnk_00 = -1;
    a0->mUnk_04 = -1;
}

s32 func_ov026_020d1fac(struct Unkov026_020d1e50Z *a0, struct UnkS32x2 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_ov026_020d1d9c(a0);
    for (v1 = 0; v1 < 8; v1++) {
        v2 = a1[v1].mUnk_00;
        v3 = a1[v1].mUnk_04;
        if (v2 == a2) {
            v2 = ((s32(*)(...)) func_ov026_020d1db8)(a0, v3);
        }
    }
    return v2;
}

s32 func_ov026_020d1ff0(struct UnkS32x2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a0[v2].mUnk_00;
        v2++;
        if (v3 != -1) {
            v1++;
        }
    } while (v2 < 8);
    return v1;
}

void func_ov026_020d201c(s32 *a0) {
    s32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        a0[v1] = 2;
    }
}

u8 *func_ov026_020d2038(u8 *a0) {
    func_ov026_020d204c(a0);
    return a0;
}

void func_ov026_020d204c(u8 *a0) {
    MI_CpuFill8(a0, 0, 0x20);
}

s32 func_ov026_020d2060(struct Unkov003_020fc6b8B **a0) {
    s32 v1;

    for (v1 = 0; v1 < 8; v1++) {
        if (a0[v1]) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov026_020d2088(s32 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    if (a1 >= 0 && a1 < 8) {
        v1 = a0[a1];
    }
    return v1;
}

void func_ov026_020d20a4(s32 *a0, s32 a1) {
    s32 v1;

    if (a1 < 0) {
        return;
    }
    if (a1 >= 8) {
        return;
    }
    v1 = a0[a1] == 0;
    a0[a1] = v1;
}

struct Unkov026_020d20e0Z *func_ov026_020d20cc(struct Unkov026_020d20e0Z *a0) {
    func_ov026_020d20e0(a0);
    return a0;
}

void func_ov026_020d20e0(struct Unkov026_020d20e0Z *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_01 = 0xff;
    MI_CpuFill8(a0->mUnk_02, 0, 0x1f);
    MI_CpuFill8(a0->mUnk_21, 0, 6);
}

void func_ov026_020d2118(struct Unkov026_020d20e0Z *a0, struct Unkov026_020d20e0Z *a1) {
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_01 = a1->mUnk_01;
    MI_CpuCopy8(a1->mUnk_02, a0->mUnk_02, 0x1f);
    MI_CpuCopy8(a1->mUnk_21, a0->mUnk_21, 6);
}

s32 func_ov026_020d2158(struct Unkov026_020d20e0Z *a0, struct Unkov026_020d20e0Z *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a1->mUnk_00;
    v2 = a0->mUnk_00;
    if (v2 == v1) {
        v3 = a0->mUnk_01;
        v4 = a1->mUnk_01;
        if (v3 == v4 && CompareStrings((const char *) a0->mUnk_02, (const char *) a1->mUnk_02) == 0 &&
            CompareStrings((const char *) a0->mUnk_21, (const char *) a1->mUnk_21) == 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov026_020d21b4(struct Unkov026_020d20e0Z *a0) {
    return a0->mUnk_00 != 0;
}

void func_ov026_020d21c8(struct Unkov026_020d20e0Z *a0) {
    struct Unkov026_020d20e0Z *v1;
    u32 v2;

    v1 = a0;
    v2 = 0;
    do {
        func_ov026_020d20e0(v1);
        v2++;
        v1++;
    } while (v2 < 0xe);
}

s32 func_ov026_020d21f0(struct Unkov026_020d20e0Z *a0, s32 a1) {
    struct Unkov026_020d20e0Z *v2;
    s32 v3;
    u32 i;
    struct Unkov026_020d20e0Z *v1;

    v3 = 0;
    v2 = (struct Unkov026_020d20e0Z *) a1;
    i = 0;
    v1 = a0;
    do {
        if (func_ov026_020d21b4(v1) == 0) {
            break;
        }
        if (func_ov026_020d2310(v2, v1) != 0) {
            v1++;
            i++;
        } else {
            func_ov026_020d2390((s32) a0, i);
            v3 = 1;
        }
    } while (i < 0xe);
    v1 = a0 + func_ov026_020d22b8(a0);
    for (i = 0; i < 0xe; i++, v2++) {
        if (func_ov026_020d21b4(v2) == 0) {
            break;
        }
        if (func_ov026_020d2310(a0, v2) == 0) {
            func_ov026_020d2118(v1, v2);
            v3 = 1;
            v1++;
        }
    }
    return v3;
}

s32 func_ov026_020d22b8(struct Unkov026_020d20e0Z *a0) {
    struct Unkov026_020d20e0Z *v1;
    u32 v2;

    v1 = a0;
    v2 = 0;
    do {
        if (func_ov026_020d21b4(v1) == 0) {
            return v2;
        }
        v2++;
        v1++;
    } while (v2 < 0xe);
    return 0xe;
}

struct Unkov026_020d20e0Z *func_ov026_020d22f0(struct Unkov026_020d20e0Z *a0, s32 a1) {
    struct Unkov026_020d20e0Z *v1;

    v1 = 0;
    if (a1 >= 0 && (u32) a1 < 0xe) {
        v1 = &a0[a1];
    }
    return v1;
}

s32 func_ov026_020d2310(struct Unkov026_020d20e0Z *a0, struct Unkov026_020d20e0Z *a1) {
    struct Unkov026_020d20e0Z *v1;
    u32 v2;

    v1 = a0;
    v2 = 0;
    do {
        if (func_ov026_020d2158(v1, a1) != 0) {
            return 1;
        }
        v2++;
        v1++;
    } while (v2 < 0xe);
    return 0;
}

s32 func_ov026_020d2350(struct Unkov026_020d20e0Z *a0, struct Unkov026_020d20e0Z *a1) {
    struct Unkov026_020d20e0Z *v1;
    u32 v2;

    v1 = a0;
    v2 = 0;
    do {
        if (func_ov026_020d2158(v1, a1) != 0) {
            return v2;
        }
        v2++;
        v1++;
    } while (v2 < 0xe);
    return -1;
}

void func_ov026_020d2390(s32 a0, s32 a1) {
    struct Unkov026_020d20e0Z *v1 = (struct Unkov026_020d20e0Z *) a0;

    if (a1 < 0) {
        return;
    }
    if ((u32) a1 >= 0xe) {
        return;
    }
    for (; a1 < 0xd; a1++) {
        func_ov026_020d2118(&v1[a1], &v1[a1 + 1]);
    }
    func_ov026_020d20e0(&v1[0xd]);
}

extern const s32 data_ov026_020e5d00[44];

extern const s32 data_ov026_020e5db0[50];

extern const s32 data_ov026_020e5e78[125];

struct Unk0200b8f8_14 {
    /* 00 */ struct UnkStruct_0200ab40 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_15 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_15 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_15 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_14 mUnk_34;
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
