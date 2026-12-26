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
            s32 a = ((UnkStruct_02016094 *) a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_0c);
            s32 b = ((UnkStruct_02016094 *) a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_10);
            if (a == 0 && b == 0x98) {
                func_ov026_020d1cd4(a0, 2);
            }
            break;
        }
        case 2:
            if (a0->mUnk_24 <= 0xf) {
                a0->mUnk_24++;
            } else {
                ((CMultiPlayMenuScene *) a0->mUnk_00)->func_020624f8(0xf5);
                ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_0c, 0);
                ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_10, 2);
                func_ov026_020d1cd4(a0, 3);
            }
            break;
        case 3: {
            UnkStruct_020aa0f4 *a = gChapterProgress.func_0200148c();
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
                        ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_0c, 1);
                        a0->mUnk_28 = 0;
                    } else if (a0->mUnk_3c.func_ov016_020d0b0c_inline4(c, d)) {
                        ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_10, 3);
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
                    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_0c, 0);
                    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_10, 2);
                }
            }
            break;
        }
        case 4:
            if (a0->mUnk_24 >= 0xf) {
                s32 a = ((UnkStruct_02016094 *) a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_0c);
                s32 b = ((UnkStruct_02016094 *) a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_10);
                if (a == -0x68) {
                    ((UnkStruct_02016094 *) a0->mUnk_04)
                        ->func_020175b4(a0->mUnk_08, a0->mUnk_10, 0x100, a0->mUnk_18, 0xa);
                    func_ov026_020d1cd4(a0, 5);
                } else if (b == 0x100) {
                    ((UnkStruct_02016094 *) a0->mUnk_04)
                        ->func_020175b4(a0->mUnk_08, a0->mUnk_0c, -0x68, a0->mUnk_14, 0xa);
                    func_ov026_020d1cd4(a0, 5);
                }
            } else {
                a0->mUnk_24++;
            }
            break;
        case 5: {
            s32 a = ((UnkStruct_02016094 *) a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_0c);
            s32 b = ((UnkStruct_02016094 *) a0->mUnk_04)->func_02017408(a0->mUnk_08, a0->mUnk_10);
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
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_0c, 1);
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_020175b4(a0->mUnk_08, a0->mUnk_10, 0x100, a0->mUnk_18, 0xa);
        a0->mUnk_1c = a0->mUnk_0c;
        a0->mUnk_00->func_v14(0);
    } else {
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016c84(a0->mUnk_08, a0->mUnk_10, 3);
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_020175b4(a0->mUnk_08, a0->mUnk_0c, -0x68, a0->mUnk_14, 0xa);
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

struct Unkov026_020d1de0Z {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04[7];
    /* 20 */ s32 mUnk_20;
};

void func_ov026_020d1de0(struct Unkov026_020d1de0Z *a0, s32 a1) {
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
                a0->mUnk_00[v2] = a0->mUnk_04[v2];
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
            func_ov026_020d1de0((struct Unkov026_020d1de0Z *) a0, v2);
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

void func_ov026_020d1f9c(struct Unkov026_020d1f9c *a0) {
    a0->mUnk_00 = -1;
    a0->mUnk_04 = -1;
}

struct Unkov026_020d1fac {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov026_020d1fac(struct Unkov026_020d1e50Z *a0, struct Unkov026_020d1fac *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_ov026_020d1d9c((struct Unkov026_020d1e50Z *) a0);
    for (v1 = 0; v1 < 8; v1++) {
        v2 = a1[v1].mUnk_00;
        v3 = a1[v1].mUnk_04;
        if (v2 == a2) {
            v2 = ((s32(*)(...)) func_ov026_020d1db8)(a0, v3);
        }
    }
    return v2;
}

s32 func_ov026_020d1ff0(struct Unkov026_020d1f9c *a0) {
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

struct Unkov026_020d2390 {
    /* 00 */ u8 pad_00[0x27];
};

void func_ov026_020d2390(s32 a0, s32 a1) {
    Unkov026_020d2390 *v1 = (Unkov026_020d2390 *) a0;

    if (a1 < 0) {
        return;
    }
    if ((u32) a1 >= 0xe) {
        return;
    }
    for (; a1 < 0xd; a1++) {
        func_ov026_020d2118((struct Unkov026_020d20e0Z *) &v1[a1], (struct Unkov026_020d20e0Z *) &v1[a1 + 1]);
    }
    func_ov026_020d20e0((struct Unkov026_020d20e0Z *) &v1[0xd]);
}

CMultiPlayQuestDictionaryScene::CMultiPlayQuestDictionaryScene()
    : CMultiPlayScrollMenuScene(0), mUnk_23c8(3), mUnk_23cc(3), mUnk_23d8(0), mUnk_23ec(0), mUnk_23f0(0), mUnk_23f4(0),
      mUnk_23f8(0), mUnk_23fc(0), mUnk_2400(0), mUnk_240c(0), mUnk_2410(0) {
    mUnk_2470 = -1;
    mUnk_2474 = 0;
    mUnk_2478 = 0;
    mUnk_247c = 0;
    mUnk_2480 = 0;
    MI_CpuFill8(mUnk_23d0, 0, 8);
    MI_CpuFill8(&mUnk_23dc, 0, 8);
    MI_CpuFill8(mUnk_23e4, 0, 8);
    MI_CpuFill8(&mUnk_2404, 0, 8);
}

CMultiPlayQuestDictionaryScene::~CMultiPlayQuestDictionaryScene() {}

void CMultiPlayQuestDictionaryScene::func_v15() {
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(3);
}

void CMultiPlayQuestDictionaryScene::func_v16() {
    GX_SetBankForTex(0);
    GX_SetBankForTexPltt(0);
    GX_SetBankForBG(3);
    GX_SetBankForOBJ(0x70);
    GX_SetBankForLCDC(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    GX_SetBankForSubBG(4);
    GX_SetBankForSubOBJ(8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
}

struct Unkov026_020d25a8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unkov026_020d25a8Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

void CMultiPlayQuestDictionaryScene::func_v18() {
    u8 sp34[32];
    struct Unkov026_020d25a8Z sp18;
    struct Unkov026_020d25a8Y sp8 __attribute__((aligned(4)));
    s32 t0;
    s32 t1;

    func_02009e34((struct Unk02009e34 *) sp34);
    func_02009e64((struct Unk02009e34 *) sp34, 7);
    sp18.mUnk_10 = 0;
    sp18.mUnk_14 = 0;
    sp18.mUnk_18 = 0;
    t0 = 2;
    t1 = 6;
    sp18.mUnk_00 = t1;
    sp18.mUnk_04 = t0;
    sp18.mUnk_08 = 0;
    sp18.mUnk_0c = 0;
    func_02009e6c((struct Unk02009e34 *) sp34, (struct Unk02009e6c *) &sp18);
    reg_G2S_DB_BG3OFS = 0;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    sp8.mUnk_00 = 0x1000;
    sp8.mUnk_0c = 0x1000;
    G2x_SetBGyAffine_((vu16 *) 0x4001030, (const s32 *) &sp8, 0x80, 0x60, 0, 0);
    func_02009e60(sp34);
}

void CMultiPlayQuestDictionaryScene::func_v21() {
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | 0x1800;
}

void CMultiPlayQuestDictionaryScene::func_v22() {
    COBJText *v1;

    func_020624e4(0xe5);
    func_020624e4(0x1fb);
    func_02062474(0x31, 0x30);
    mUnk_23d8 = (s32 **) AllocArray(8);
    mUnk_2398->func_0200910c(0x10000ec);
    mUnk_2398->func_0200910c(0x10000ed);
    mUnk_2398->func_0200910c(0x10000ee);
    mUnk_2398->func_0200910c(0x10000f4);
    mUnk_10.func_02018354(0, 0x1389, 0x3000, 0x800, 0, 1, 0);
    v1 = new COBJText();
    mUnk_2474 = v1;
    mUnk_2474->func_v2(0xa);
    func_02008e30((struct Unk02008e30 *) ((u8 *) &data_020aa714), 1, 1, 0xe, 0x1000117);
    func_02008e30((struct Unk02008e30 *) ((u8 *) &data_020aa714), 1, 1, 0xf, 0x1000116);
    func_ov026_020d289c();
    func_ov026_020d29ec();
    mUnk_10.func_02016dfc(0, 0x17, 1);
    mUnk_10.func_02016dfc(0, 0x18, 1);
    mUnk_10.func_02016dfc(0, 0x15, 1);
    mUnk_10.func_02016dfc(0, 0x16, 1);
    func_ov026_020d3668(0);
    mUnk_10.func_02017c64(0);
}

void CMultiPlayQuestDictionaryScene::func_v23() {
    s32 v1;
    void *v2;
    s32 **v3;
    COBJText *v4;

    for (v1 = 0; v1 < 2; v1++) {
        v2 = mUnk_23d8[v1];
        if (v2 != 0) {
            FreeArray(v2);
            mUnk_23d8[v1] = 0;
        }
    }
    v3 = mUnk_23d8;
    if (v3) {
        FreeArray(v3);
        mUnk_23d8 = 0;
    }
    v4 = mUnk_2474;
    if (!v4) {
        return;
    }
    delete v4;
    mUnk_2474 = 0;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d289c() {
    mUnk_10.func_02016704(0, 0xb, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x19, 0, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x1a, 1, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0xd, 2, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0xe, 3, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0xf, 4, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x10, 5, 0x1000115, -1, -1);
    mUnk_10.func_02016704(0, 0x11, 6, 0x1000115, -1, -1);
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d29ec() {
    s32 v1;
    s32 v2;
    s32 v4;

    v1 = mUnk_2398->func_02009200(0x10000ee) - 1;
    v2 = v1 << 2;
    mUnk_23dc = v1;
    mUnk_23d8[0] = (s32 *) func_020010ec(v2, 4);
    MIi_CpuClearFast(0, mUnk_23d8[0], v2);
    func_ov026_020d2ba4();
    mUnk_23e0 = mUnk_2398->func_02009200(0x10000f4);
    v4 = mUnk_23e0 << 2;
    mUnk_23d8[1] = (s32 *) func_020010ec(v4, 4);
    MIi_CpuClearFast(0, mUnk_23d8[1], v4);
    func_ov026_020d2b34();
    mUnk_10.func_02017b80(8, mUnk_23e8, 0x100, 0x10, 0x28, 0xd0, 0x80, 1, 2, 3, 4, 2);
    mUnk_10.func_02017c30(2, 1, 0, 5, 4, 3);
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d2b34() {
    Unk020bd32c *gd32c = &data_020bd32c;
    s32 v1;

    v1 = 0;
    mUnk_23e8 = v1;
    for (; v1 < mUnk_23e0; v1++) {
        if (((Unk020bd32c *) gd32c)->func_0205e1b0(v1) >= 3) {
            mUnk_23d8[1][mUnk_23e8] = v1;
            *(&mUnk_23e8) = *(&mUnk_23e8) + 1;
        }
    }
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d2ba4() {
    s32 v1;

    v1 = 0;
    mUnk_23e4[0] = v1;
    if (mUnk_23dc <= 0) {
        return;
    }
    do {
        if (data_020bd32c.func_0205d6e8(v1) != 0) {
            mUnk_23d8[0][mUnk_23e4[0]] = v1;
            *(&mUnk_23e4[0]) = *(&mUnk_23e4[0]) + 1;
        }
        v1++;
    } while (v1 < mUnk_23dc);
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d2c14(s32 a1, s32 a2) {
    s32 v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    func_020168ac((struct Unk02016750 *) &mUnk_10, 0, 0xb, 0, 0, a1 << 4, 0xb0, 0x10);
    v1 = mUnk_23cc;
    v2 = ((u8 *) &data_020bd32c);
    if (a2 < mUnk_23e4[v1]) {
        switch (v1) {
            case 0:
                v3 = mUnk_23d8[v1][a2];
                v4 = ((Unk020bd32c *) v2)->func_0205d6e8(v3) == 2;
                if (v4 != 0) {
                    mUnk_10.func_02016900(0, a1);
                } else {
                    mUnk_10.func_02016900(0, a1 + 0x10);
                }
                mUnk_10.func_02016750(0, 0xb, (void *) ((s32) mUnk_2398->func_0200918c(0x10000ee, v3 + 1)), 0,
                                      (a1 << 4) + 1, 1, 0, 0);
                break;
            case 1:
                v5 = mUnk_23d8[v1][a2];
                v6 = ((Unk020bd32c *) v2)->func_0205d614(v5) == 2;
                if (v6 != 0) {
                    mUnk_10.func_02016900(0, a1);
                } else {
                    mUnk_10.func_02016900(0, a1 + 0x10);
                }
                mUnk_10.func_02016750(0, 0xb, (void *) (s32) mUnk_2398->func_0200918c(0x10000f4, v5), 0, (a1 << 4) + 1,
                                      1, 0, 0);
                break;
        }
    } else {
        mUnk_10.func_02016900(0, a1);
    }
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d2ddc(s32 a1, s32 a2) {
    s32 v1;
    s32 r5;

    r5 = 0;
    if (mUnk_23cc != a1) {
        mUnk_23cc = a1;
        switch (a1) {
            case 0:
                mUnk_10.func_02016c84(0, 0x17, 5);
                mUnk_10.func_02016c84(0, 0x18, 4);
                break;
            case 1:
                mUnk_10.func_02016c84(0, 0x17, 4);
                mUnk_10.func_02016c84(0, 0x18, 5);
                break;
        }
        func_02017c94((s32 *) &mUnk_10);
        if (a2 != 0) {
            mUnk_10.func_02017c1c(mUnk_23e4[mUnk_23cc]);
            for (v1 = 0; v1 < 8; v1++) {
                func_ov026_020d2c14(v1, v1);
            }
            mUnk_10.func_02017d00(mUnk_23ec, mUnk_23f0);
            mUnk_23ec = 0;
            mUnk_23f0 = 0;
        }
        r5 = 1;
    }
    return r5;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d2ee0() {
    s32 v1;
    s32 v2;
    const char *v3;

    v1 = mUnk_23c8;
    switch (v1) {
        case 0:
            mUnk_10.func_02016878(0, 0xd, 0);
            mUnk_10.func_02016878(0, 0xe, 0);
            mUnk_10.func_02016878(0, 0xf, 0);
            mUnk_10.func_02016878(0, 0x10, 0);
            mUnk_10.func_02016878(0, 0x11, 0);
            mUnk_10.func_02016878(0, 0x19, 0);
            mUnk_10.func_02016878(0, 0x1a, 0);
            v2 = mUnk_23cc;
            switch (v2) {
                default:
                    return;
                case 0:
                    mUnk_10.func_02016750(0, 0x19, mUnk_2398->func_0200918c(0x10000ed, 5), 0x20, 0, 3, 1, 0);
                    mUnk_10.func_02016750(0, 0x1a, mUnk_2398->func_0200918c(0x10000ed, 1), 0x20, 0, 7, 1, 0);
                    return;
                case 1:
                    mUnk_10.func_02016750(0, 0x19, mUnk_2398->func_0200918c(0x10000ed, 5), 0x20, 0, 7, 1, 0);
                    mUnk_10.func_02016750(0, 0x1a, mUnk_2398->func_0200918c(0x10000ed, 1), 0x20, 0, 3, 1, 0);
                    return;
            }
            break;
        case 1:
            mUnk_10.func_02016878(0, 0xd, 0);
            mUnk_10.func_02016878(0, 0xb, 0);
            mUnk_10.func_02016878(0, 0x19, 0);
            mUnk_10.func_02016878(0, 0x1a, 0);
            v3 = mUnk_23cc == 0 ? mUnk_2398->func_0200918c(0x10000ee, mUnk_23f4 + 1)
                                : ((UnkStruct_020aa770 *) mUnk_2398)->func_0200918c(0x10000f4, mUnk_23f4);
            mUnk_10.func_02016750(0, 0xd, v3, 0x60, 0, 3, 1, 0);
            func_ov026_020d38f4();
            break;
    }
}

s32 CMultiPlayQuestDictionaryScene::func_v2() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_2480; v1++) {
        mUnk_2474->func_v9(v1);
    }
    CMultiPlayMenuScene::func_v2();
}

extern const s32 data_ov026_020e5d00[44];
const s32 data_ov026_020e5d00[44] = {104, 106, 107, 108, 109, 109, 123, 124, 77,  80,  82, 83, 113, 113, 81,
                                     81,  99,  99,  100, 103, 95,  95,  84,  85,  86,  90, 91, 91,  117, 117,
                                     110, 110, 118, 122, 93,  94,  114, 115, 111, 112, 97, 98, 0,   0};

extern const s32 data_ov026_020e5db0[50];
const s32 data_ov026_020e5db0[50] = {0,  0,  1,  3,  4,  5,  6,  7,  8,  9,  10, 11, 13, 15, 17, 18, 19,
                                     20, 22, 23, 25, 28, 30, 31, 33, 35, 36, 37, 38, 40, 43, 44, 46, 48,
                                     49, 50, 52, 56, 58, 59, 60, 61, 62, 63, 64, 68, 69, 72, 74, 75};

extern const s32 data_ov026_020e5e78[125];
const s32 data_ov026_020e5e78[125] = {
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152,     5152, 5152,     5152,
    5152,     5152,     5152,     5152,     5152,     16777548, 16777549, 16777550, 5154,     5155, 16777551, 16777551,
    5156,     5157,     5158,     5159,     5160,     5161,     5162,     5163,     5163,     5164, 5165,     16777552,
    5166,     16777553, 16777554, 16777555, 16777556, 16777557, 16777558, 16777559, 16777560, 5167, 16777561, 16777562,
    16777562, 16777563, 5169,     16777565, 16777565, 5174,     5176,     16777567, 5152,     5175, 16777564, 5170,
    5171,     5172,     5172,     16777566, 5173};

u8 data_ov026_020e6480[] = "%d%s%d";

void CMultiPlayQuestDictionaryScene::func_v3() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_2480; v1++) {
        mUnk_2474->func_v10(v1);
    }
    CMultiPlayMenuScene::func_v3();
}

void CMultiPlayQuestDictionaryScene::func_v24() {
    if (mUnk_240c != 0) {
        if (mUnk_23c8 == 0) {
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1700;
        } else {
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1800;
        }
        func_ov026_020d2ee0();
        mUnk_10.func_02016c84(0, 0, 0);
        mUnk_240c = 0;
    }
    if (mUnk_2410 != 0) {
        func_ov026_020d3a6c();
        mUnk_2410 = 0;
    }
    func_ov026_020d3334();
    if (func_ov026_020d023c((s32) this) == 0 && func_ov026_020d33d4() == 0) {
        func_ov026_020d3530(mUnk_10.func_0201692c(1));
    }
    func_ov026_020d3c94();
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3334() {
    struct Unk02017ca0 *v1;

    if (mUnk_23d0[mUnk_23cc] != mUnk_10.func_02017cc0()) {
        mUnk_23d0[mUnk_23cc] = mUnk_10.func_02017cc0();
        if (mUnk_23d0[mUnk_23cc] < 0) {
            mUnk_23d0[mUnk_23cc] = 0;
        }
    }
    v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) &mUnk_10);
    if (!v1) {
        return;
    }
    do {
        func_ov026_020d2c14(v1->mUnk_00, v1->mUnk_04);
        v1->mUnk_00 = -1;
        v1->mUnk_04 = -1;
        v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) &mUnk_10);
    } while (v1);
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d33d4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_23c8;
    v2 = 1;
    switch (v1) {
        case 0:
            v3 = gChapterProgress.func_0200148c()->mUnk_06;
            if ((u16) (v3 & 1) != 0) {
                if (mUnk_23e4[mUnk_23cc] > 0) {
                    func_ov026_020d3530(4);
                }
            } else if ((u16) (v3 & 2) != 0) {
                func_ov026_020d3530(0);
            } else if (!((u16) (v3 & 0x200) == 0) || !((u16) (v3 & 0x100) == 0)) {
                if (mUnk_23cc == 1) {
                    func_ov026_020d3530(0x17);
                } else {
                    func_ov026_020d3530(0x18);
                }
            } else {
                v2 = 0;
            }
            break;
        case 1:
            v4 = gChapterProgress.func_0200148c()->mUnk_06;
            if ((u16) (v4 & 2) != 0) {
                func_ov026_020d3530(0);
            } else if ((u16) (v4 & 0x20) != 0) {
                func_ov026_020d3530(0x15);
            } else if ((u16) (v4 & 0x10) == 0) {
                v2 = 0;
            } else {
                func_ov026_020d3530(0x16);
            }
            break;
    }
    return v2;
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d3530(s32 a1) {
    switch (a1) {
        case 4:
            ((CMultiPlayMenuScene *) this)->func_020624f8(0xe6);
            func_ov026_020d3668(1);
            break;
        case 0:
            ((CMultiPlayMenuScene *) this)->func_020624f8(0xe7);
            mUnk_10.func_02016c84(0, 0, 1);
            if (mUnk_23c8 == 0) {
                func_v27(1);
            } else {
                func_ov026_020d3668(0);
            }
            break;
        case 0x17:
            if (((CMultiPlayQuestDictionaryScene *) this)->func_ov026_020d2ddc(0, 1) != 0) {
                ((CMultiPlayMenuScene *) this)->func_020624f8(0xf1);
                mUnk_240c = 1;
            }
            break;
        case 0x18:
            if (((CMultiPlayQuestDictionaryScene *) this)->func_ov026_020d2ddc(1, 1) != 0) {
                ((CMultiPlayMenuScene *) this)->func_020624f8(0xf1);
                mUnk_240c = 1;
            }
            break;
        case 0x15:
            func_ov026_020d3b94();
            break;
        case 0x16:
            func_ov026_020d3c14();
            break;
    }
    return 1;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3668(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    mUnk_23c8 = a1;
    mUnk_240c = 1;
    v1 = mUnk_23c8;
    switch (v1) {
        case 0:
            mUnk_10.func_02016d6c(0, 1, 1);
            mUnk_10.func_02016d6c(0, 2, 1);
            mUnk_10.func_02016d6c(0, 3, 1);
            mUnk_10.func_02016d6c(0, 4, 1);
            mUnk_10.func_02016d6c(0, 0x17, 1);
            mUnk_10.func_02016d6c(0, 0x18, 1);
            mUnk_10.func_02016d6c(0, 0x15, 0);
            mUnk_10.func_02016d6c(0, 0x16, 0);
            mUnk_10.func_02017c64(1);
            v2 = mUnk_23cc;
            if (v2 == 3) {
                ((CMultiPlayQuestDictionaryScene *) this)->func_ov026_020d2ddc(0, 1);
                func_v24();
            } else {
                mUnk_23cc = 3;
                ((CMultiPlayQuestDictionaryScene *) this)->func_ov026_020d2ddc(v2, 1);
                mUnk_10.func_02017f4c(0x1000);
                func_ov026_020d3334();
            }
            mUnk_2400 = 0;
            func_ov026_020d3d3c();
            break;
        case 1:
            mUnk_10.func_02016d6c(0, 1, 0);
            mUnk_10.func_02016d6c(0, 2, 0);
            mUnk_10.func_02016d6c(0, 3, 0);
            mUnk_10.func_02016d6c(0, 4, 0);
            mUnk_10.func_02016d6c(0, 0x17, 0);
            mUnk_10.func_02016d6c(0, 0x18, 0);
            mUnk_10.func_02017c64(0);
            mUnk_23ec = mUnk_10.func_02017d1c();
            mUnk_23f0 = mUnk_10.func_02017d3c();
            v3 = mUnk_23cc;
            mUnk_23f4 = mUnk_23d8[v3][mUnk_23d0[v3]];
            func_ov026_020d38ac();
            if (mUnk_23cc == 0) {
                data_020bd32c.func_0205d660(mUnk_23f4, 2);
                return;
            }
            data_020bd32c.func_0205d58c(mUnk_23f4, 2);
            break;
    }
}

// non-matching: regs, sched
void CMultiPlayQuestDictionaryScene::func_ov026_020d38ac() {
    s32 v1;
    s32 *v3;

    v1 = mUnk_23f4;
    if (mUnk_23cc == 0) {
        v3 = (s32 *) data_ov026_020e5d00;
    } else {
        v3 = (s32 *) data_ov026_020e5db0;
    }
    s32 a = v3[v1 * 2];
    s32 b = v3[v1 * 2 + 1];
    mUnk_23f8 = a;
    mUnk_23fc = b;
    mUnk_2400 = mUnk_23f8;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d38f4() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u8 sp14[24];
    s32 v4;

    mUnk_10.func_02016878(0, 0x10, 0);
    mUnk_10.func_02016750(0, 0x10, (char *) (s32) mUnk_2398->func_0200918c(0x10000ec, mUnk_2400), 0, 0, 0xb, 0, 0);
    if (func_ov026_020d3b5c() != 0) {
        mUnk_10.func_02016d6c(0, 0x15, 1);
    } else {
        mUnk_10.func_02016d6c(0, 0x15, 0);
    }
    if (func_ov026_020d3b78() != 0) {
        mUnk_10.func_02016d6c(0, 0x16, 1);
    } else {
        mUnk_10.func_02016d6c(0, 0x16, 0);
    }
    v1 = mUnk_23f8;
    v2 = mUnk_2400 - v1;
    v3 = mUnk_23fc - v1 + 1;
    v4 = v2 + 1;
    OS_SPrintf((char *) sp14, (const char *) data_ov026_020e6480, v4, (s32) mUnk_2398->func_0200918c(0x10000ed, 4), v3);
    mUnk_10.func_02016878(0, 0x11, 0);
    mUnk_10.func_02016750(0, 0x11, (char *) sp14, 0x10, 0, 1, 1, 0);
    func_ov026_020d3d3c();
    mUnk_2410 = 1;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3a6c() {
    if (func_ov026_020d3b5c() != 0) {
        mUnk_10.func_02016750(0, 0xe, (void *) mUnk_2398->func_0200918c(0x10000ed, 2), 0x34, 0, 1, 1, 0);
    } else {
        mUnk_10.func_02016878(0, 0xe, 0);
    }
    if (func_ov026_020d3b78() != 0) {
        mUnk_10.func_02016750(0, 0xf, (void *) mUnk_2398->func_0200918c(0x10000ed, 3), 0x34, 0, 1, 1, 0);
        return;
    }
    mUnk_10.func_02016878(0, 0xf, 0);
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d3b5c() {
    return mUnk_2400 > mUnk_23f8;
}

s32 CMultiPlayQuestDictionaryScene::func_ov026_020d3b78() {
    return mUnk_2400 < mUnk_23fc;
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3b94() {
    if (func_ov026_020d3b5c() == 0) {
        return;
    }
    func_020624f8(0xf1);
    mUnk_10.func_02016c84(0, 0x15, 3);
    mUnk_10.func_0201734c(0, 0xe, 0, 0xa7);
    mUnk_2404 = 5;
    mUnk_2400--;
    func_ov026_020d38f4();
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3c14() {
    if (func_ov026_020d3b78() == 0) {
        return;
    }
    func_020624f8(0xf1);
    mUnk_10.func_02016c84(0, 0x16, 1);
    mUnk_10.func_0201734c(0, 0xf, 0x98, 0xa7);
    mUnk_2408 = 5;
    mUnk_2400++;
    func_ov026_020d38f4();
}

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

void CMultiPlayQuestDictionaryScene::func_ov026_020d3c94() {
    s32 v1;
    s32 v2;

    v1 = mUnk_2404;
    if (v1 > 0) {
        mUnk_2404 = v1 - 1;
    } else {
        mUnk_10.func_02016c84(0, 0x15, 2);
        mUnk_10.func_0201734c(0, 0xe, 0, 0xa6);
    }
    v2 = mUnk_2408;
    if (v2 > 0) {
        mUnk_2408 = v2 - 1;
        return;
    }
    mUnk_10.func_02016c84(0, 0x16, 0);
    mUnk_10.func_0201734c(0, 0xf, 0x98, 0xa6);
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3d3c() {
    s32 v1;

    v1 = data_ov026_020e5e78[mUnk_2400];
    if (mUnk_2470 == v1) {
        return;
    }
    mUnk_2418.mUnk_00 = 7;
    mUnk_2418.func_0200a8b8(&mUnk_2418.mUnk_04, v1, 0);
    DC_StoreAll();
    mUnk_2418.func_0200a910(0, 0x6200000, 0);
    mUnk_2418.func_0200a8e0();
    mUnk_2470 = v1;
    func_ov026_020d3dc4();
}

void CMultiPlayQuestDictionaryScene::func_ov026_020d3dc4() {
    s32 v1;
    s32 v2;

    mUnk_2478 = 0x7000400;
    v1 = 0;
    mUnk_247c = v1;
    mUnk_2480 = v1;
    for (;;) {
        v2 = data_ov026_020e5c6c[v1];
        if (v2 == 0) {
            break;
        }
        if (v2 == mUnk_2470) {
            func_ov026_020d3e60(data_ov026_020e5c6c[v1 + 1], data_ov026_020e5c6c[v1 + 2],
                                (s32) mUnk_2398->func_0200918c(0x10000ed, data_ov026_020e5c6c[v1 + 3]),
                                data_ov026_020e5c6c[v1 + 4], data_ov026_020e5c6c[v1 + 5]);
        }
        v1 += 6;
    }
}

const s32 data_ov026_020e5c6c[37] = {
    0x100015e, 0x2c, 0x16, 6,   0xd,       1,         0x1435, 0x54, 0x2c, 7,   0xd, 1,      0x100014c,
    0x42,      0x2a, 8,    0xd, 1,         0x100014d, 0x50,   0x82, 9,    0xd, 1,   0x142c, 0x20,
    0x62,      0x10, 0xd,  1,   0x1000151, 0x56,      0x42,   0x11, 0xd,  1,   0,
};
