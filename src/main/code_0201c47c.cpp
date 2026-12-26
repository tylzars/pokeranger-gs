#include "main/code_0201c47c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020179ac.h"
#include "main/code_0201b7f8.h"
#include "main/code_0201e2f0.h"
#include "main/code_02016094.h"
#include "main/code_0201ab68.h"
#include "code_020744a4.h"
#include "main/code_02006cf8.h"
#include "main/code_02022000.h"
#include "registers.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c000.h"
#include "main/code_02062d28.h"
#include "main/code_0201cfa4.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200b4c0.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200910c.h"
#include "code_02069274.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0201ef60.h"
#include "main/code_0201f1a8.h"
#include "main/code_0201f814.h"
#include "main/code_020096fc.h"

u8 data_020a2e70[5] = "Init";
u8 data_020a2e84[13] = "InitGraphics";

void func_0201c47c(struct Unk0201b7f8Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    a0->mUnk_78 = v1;
    if (a1 > 0) {
        do {
            func_0201bfb8(a0, 2, 1, 0);
            func_02017fe0((struct Unk02017fe0Y *) a0->mUnk_00);
            v1++;
        } while (v1 < a1);
    }
    for (v2 = 0; v2 < a2; v2++) {
        func_0201bfb8(a0, 2, 1, 1);
    }
    a0->mUnk_78 = 1;
}

s32 func_0201c510(struct Unk0201b7f8Y *a0) {
    return a0->mUnk_04;
}

s32 func_0201c518(struct Unk0201b7f8Y *a0) {
    return a0->mUnk_08;
}

UnkStruct_0201c520::UnkStruct_0201c520() {}

UnkStruct_0201c520::~UnkStruct_0201c520() {}

extern u8 data_020a2e70[];

static inline s32 func_0201c65c_area(struct Unk0200696cB *p) {
    return p->mUnk_30 * p->mUnk_34;
}

void UnkStruct_0201c520::func_0201c65c(s32 a1, s32 a2, s32 a3) {
    UnkStruct_0201c520 *a0 = this;
    COBJText *v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 i;
    s32 j;

    v2 = data_020aa2d4->mUnk_08;
    func_02008e30((Unk02008e30 *) &data_020aa714, (s32) 1, (s32) 0, (s32) 0xe, (s32) 0x1000117);
    func_02008e30((Unk02008e30 *) &data_020aa714, (s32) 1, (s32) 0, (s32) 0xf, (s32) 0x1000116);
    data_020aa2d4->func_02002960(v2, "MessageWindow.cpp", 0x5a, (const char *) data_020a2e70);
    v1 = &a0->mUnk_50;
    v1->func_v2(3);
    func_02006de4(&a0->mUnk_50, 0, 0, -0xf8fffd00, 0x1e, 4, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0, 0);
    func_02006de4(&a0->mUnk_50, 1, 0, -0xf8fffd00, 0x1e, 2, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0, 0);
    func_02006de4(&a0->mUnk_50, 2, 0, -0xf8fffd00, 0xf, 2, 8, 0xc0, 0x300, 0, 4, 0xf, 0x1000113, 0, 0);
    v4 = 0;
    a0->mUnk_3d8 = a2;
    v5 = 0;
    for (i = 0; i < 3; i++) {
        if (v4 < a0->mUnk_50.mUnk_0c[i].mUnk_0c) {
            v4 = a0->mUnk_50.mUnk_0c[i].mUnk_0c;
        }
        if (v5 < func_0201c65c_area(&a0->mUnk_50.mUnk_08[i])) {
            v5 = func_0201c65c_area(&a0->mUnk_50.mUnk_08[i]);
        }
        for (j = 0; j < a0->mUnk_50.mUnk_0c[i].mUnk_0c; j++) {
            a0->mUnk_98[i].mUnk_24[j] = a0->mUnk_50.mUnk_0c[i].mUnk_00[j].mUnk_00_14;
            a0->mUnk_98[i].mUnk_4c[j] = a0->mUnk_50.mUnk_0c[i].mUnk_00[j].mUnk_00_30;
        }
        func_02007b08(&a0->mUnk_98[i], &a0->mUnk_50.mUnk_08[i], a0->mUnk_50.mUnk_0c[i].mUnk_0c,
                      a0->mUnk_50.mUnk_0c[i].mUnk_18);
    }
    v1 = &a0->mUnk_00;
    v1->func_v2(1);
    func_02006de4(a0, 0, 0, (v4 << 3) + 0x7000300, 9, 2, 8, 0xc0, v5 + 0x300, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_3d4 = 0;
    func_0201d7e4((s32) a0);
    func_0201e4ec((s32) &a0->mUnk_8bc);
    if (a1 < 0) {
        return;
    }
    a0->func_0201c9b0((s32) a1, (s32) a3);
}

extern u8 data_020a2e84[];

void UnkStruct_0201c520::func_0201c9b0(s32 a1, s32 a2) {
    s32 v1;

    mUnk_434 = a1;
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0xa2, (const char *) data_020a2e84);
    mUnk_3dc.mUnk_00 = mUnk_434;
    mUnk_3dc.func_0200a8b8(&mUnk_3dc.mUnk_04, 0x1902, 0);
    mUnk_3dc.func_0200a8b8(&mUnk_3dc.mUnk_20, 0x1904, 0);
    mUnk_3dc.func_0200a8b8((u8 *) &mUnk_3dc.mUnk_3c, 0x1903, 0);
    DC_StoreAll();
    mUnk_3dc.func_0200a910(0, 0, 0);
    mUnk_3dc.func_0200a988(0, 0, 0);
    mUnk_3dc.func_0200aa00(0, 0x1a0, 0x20);
    mUnk_3dc.func_0200a8e0();
    mUnk_3dc.func_0200a8f0();
    mUnk_3dc.func_0200a900();
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0xb3, (const char *) data_020a2e84);
    if (a2 != 0) {
        switch (mUnk_434) {
            case 0:
                reg_G2_BG0CNT = reg_G2_BG0CNT & ~3;
                reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 2, 0x1d, 2);
                break;
            case 1:
                reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 1, 0x1d, 2);
                break;
            case 2:
                reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 0x1d, 2);
                break;
            case 3:
                reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
                reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 1, 0x1d, 2);
                break;
        }
    } else {
        switch (mUnk_434) {
            case 0:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 2, 0x1d, 2);
                break;
            case 1:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 1, 0x1d, 2);
                break;
            case 2:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 0x1d, 2);
                break;
            case 3:
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 1, 0x1d, 2);
                break;
        }
    }
}

void UnkStruct_0201c520::func_0201ccb8(s32 a1, s32 a2) {
    mUnk_3c4 = 1;
    mUnk_48 = a1;
    mUnk_4c = a2;
}

struct Unk0201ccccZ {
    /* 00 */ s32 mUnk_00[2][3];
};

void UnkStruct_0201c520::func_0201cccc(u32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) this;
    COBJText *v1;
    s32 v3;
    s32 v5;
    s32 v6;

    a0->mUnk_3d0 = 0;
    a0->mUnk_3cc = 0;
    a0->mUnk_3d4 = 1;
    a0->mUnk_3b0 = a3;
    a0->mUnk_3b4 = a4;
    a0->mUnk_3b8 = a5;
    a0->mUnk_3bc = a6;
    a0->mUnk_3c0 = a7;
    a0->mUnk_3c8 = a8;
    a0->mUnk_8a8 = 0;
    a0->mUnk_8ac = 0;
    a0->mUnk_8b0 = 0;
    a0->mUnk_8b4 = 0;
    a0->mUnk_8b8 = 0;
    if (a0->mUnk_3c0 == 1) {
        UnkStruct_020b617c &p = data_020b617c;
        switch (a0->mUnk_3d8) {
            case 0:
                p.func_0202208c(1);
                break;
            case 1:
                p.func_0202208c(0xe6);
                break;
            case 2:
                p.func_0202208c(1);
                break;
        }
    }
    v3 = (s32) data_020aa770.func_0200918c(a1, a2);
    struct Unk0201ccccZ spc = {4, 4, 4, 156, 172, 156};
    a0->mUnk_50.func_02007228(a0->mUnk_3b0, 8, spc.mUnk_00[a0->mUnk_3b4][a0->mUnk_3b0]);
    if (a0->mUnk_3c4 == 1) {
        v1 = &a0->mUnk_00;
        v1->func_v7(0, 0);
        a0->mUnk_00.func_02007228(0, 8, 0x8a);
        v5 = (s32) data_020aa770.func_0200918c(a0->mUnk_48, a0->mUnk_4c);
        v1->func_v3(0, 0x24, 0, 1, (const void *) v5, 1);
    } else {
        a0->mUnk_00.func_02007228(0, 8, 0xc0);
    }
    func_02007ba8(&a0->mUnk_98[a0->mUnk_3b0], 2, 0, 1, (void *) v3);
    v6 = a0->mUnk_3b0;
    if (v6 == 2) {
        a0->mUnk_50.func_0200724c(v6, 1);
    }
    func_0201dad8((s32) a0);
    a0->mUnk_3c4 = 0;
}

s32 UnkStruct_0201c520::func_0201ceac() {
    return func_02008b64(&mUnk_98[mUnk_3b0]);
}

void UnkStruct_0201c520::func_0201cec8() {
    s32 v1;
    UnkStruct_020b617c *v2;

    mUnk_3d4 = 0;
    func_02007c28(&mUnk_98[mUnk_3b0]);
    func_0201de40(this, 0, 5, 0x20, 5, 0, 0);
    func_0201de40(this, 0, 5, 0x20, 7, 0, 0x11);
    if (mUnk_3c0 != 1) {
        return;
    }
    v1 = mUnk_3d8;
    v2 = &data_020b617c;
    switch (v1) {
        case 0:
            v2->func_0202208c(3);
            break;
        case 1:
            v2->func_0202208c(0xe7);
            break;
        case 2:
            v2->func_0202208c(3);
            break;
    }
}

UnkStruct_0201c520 data_020b4da4;

static inline void func_0201cfa4_se(UnkStruct_020b617c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    UnkStruct_020b617c *p = a0;

    switch (a1) {
        case 0:
            p->func_0202208c(a2);
            break;
        case 1:
            p->func_0202208c(a3);
            break;
        case 2:
            p->func_0202208c(a4);
            break;
    }
}

s32 UnkStruct_0201c520::func_0201cfa4() {
    UnkStruct_020aa0f4 *v1;
    CTouchPanel *v2;
    s32 v3;
    s32 v4;
    s32 v8;
    s32 v9;
    u32 v10;
    u32 v11;
    u32 v13;
    u32 v15;
    u32 v16;
    u32 v17;
    s32 v20;

    v1 = gChapterProgress.func_0200148c();
    v2 = gGameData.func_02001d9c();
    v3 = mUnk_8a8;
    if (v3 == 1) {
        v4 = mUnk_8b8 - 1;
        mUnk_8b8 = v4;
        if (v4 == 0) {
            mUnk_8b8 = 0xf;
            mUnk_8a0 = 0;
            mUnk_8a4 = 0x98000;
            mUnk_8a8 = 5;
        } else {
            mUnk_8a0 += 0x14000;
            mUnk_8a4 -= 0x14000;
        }
        mUnk_890 = mUnk_8a0;
        mUnk_894 = 0x40000;
        mUnk_898 = mUnk_8a4;
        mUnk_89c = 0x40000;
        return mUnk_8a8;
    }
    if (v3 == 5) {
        v20 = mUnk_8b8 - 1;
        mUnk_8b8 = v20;
        if (v20 == 0) {
            func_0201cfa4_se(&data_020b617c, mUnk_3d8, 0x24, 0xf5, 0x14f);
            func_0200b874(&mUnk_780[0], 0);
            func_0200b874(&mUnk_780[1], 2);
            mUnk_8a8 = 2;
        }
    } else if (v3 == 2) {
        v8 = mUnk_8b4;
        if (v8 == 0 && (u16) (v1->mUnk_06 & 1) != 0) {
            if (mUnk_3c0 == 1) {
                func_0201cfa4_se(&data_020b617c, mUnk_3d8, 5, 0xe3, 0x16f);
            }
            mUnk_8a8 = 3;
            mUnk_8b0 = 1;
            mUnk_8b8 = 5;
            mUnk_8ac = 0x14;
            func_0200b874(&mUnk_780[0], 1);
        } else if (v8 == 0 && (u16) (v1->mUnk_06 & 2) != 0) {
            if (mUnk_3c0 == 1) {
                func_0201cfa4_se(&data_020b617c, mUnk_3d8, 6, 0xe4, 0x173);
            }
            mUnk_8a8 = 3;
            mUnk_8b0 = 2;
            mUnk_8b8 = 5;
            mUnk_8ac = 0x14;
            func_0200b874(&mUnk_780[1], 3);
        } else if (v2->mUnk_0c != 0) {
            v15 = v2->mUnk_04;
            if (v15 < 0x68 && (u32) (v17 = v2->mUnk_06) >= 0x40 && v17 < 0x80) {
                mUnk_8b4 = 1;
                func_0200b874(&mUnk_780[0], 1);
            } else if (v15 >= 0x98 && v15 < 0x100 && (u32) (v16 = v2->mUnk_06) >= 0x40 && v16 < 0x80) {
                mUnk_8b4 = 2;
                func_0200b874(&mUnk_780[1], 3);
            }
        } else if (v8 != 0) {
            v9 = v2->mUnk_0e;
            if (v9 != 0) {
                if (v8 == 1 && (u32) v2->mUnk_04 < 0x68 && (u32) (v13 = v2->mUnk_06) >= 0x40 && v13 < 0x80) {
                    if (mUnk_3c0 == 1) {
                        func_0201cfa4_se(&data_020b617c, mUnk_3d8, 5, 0xe3, 0x16f);
                    }
                    mUnk_8a8 = 3;
                    mUnk_8b0 = 1;
                    mUnk_8b8 = 5;
                    mUnk_8ac = 0x14;
                    mUnk_8b4 = 0;
                } else if (v8 == 2 && (u32) (v10 = v2->mUnk_04) >= 0x98 && v10 < 0x100 &&
                           (u32) (v11 = v2->mUnk_06) >= 0x40 && v11 < 0x80) {
                    if (mUnk_3c0 == 1) {
                        func_0201cfa4_se(&data_020b617c, mUnk_3d8, 6, 0xe4, 0x173);
                    }
                    mUnk_8a8 = 3;
                    mUnk_8b0 = 2;
                    mUnk_8b8 = 5;
                    mUnk_8ac = 0x14;
                    mUnk_8b4 = 0;
                } else {
                    mUnk_8b4 = 0;
                    func_0200b874(&mUnk_780[0], 0);
                    func_0200b874(&mUnk_780[1], 2);
                }
            }
        }
    } else if (v3 == 3) {
        mUnk_8b8--;
        if (mUnk_8b0 == 1) {
            if (mUnk_8b8 == 0) {
                mUnk_8a4 = 0x100000;
                mUnk_8a8 = 4;
                mUnk_8b8 = 5;
            } else {
                mUnk_8a4 += 0x14000;
            }
            mUnk_898 = mUnk_8a4;
            mUnk_89c = 0x40000;
        } else {
            if (mUnk_8b8 == 0) {
                mUnk_8a0 = -0x68000;
                mUnk_8a8 = 4;
                mUnk_8b8 = 5;
            } else {
                mUnk_8a0 -= 0x14000;
            }
            mUnk_890 = mUnk_8a0;
            mUnk_894 = 0x40000;
        }
    } else if (v3 == 4) {
        if (mUnk_8ac != 0) {
            mUnk_8ac--;
        } else {
            mUnk_8b8--;
            if (mUnk_8b0 == 1) {
                if (mUnk_8b8 == 0) {
                    mUnk_8a0 = -0x68000;
                    mUnk_8a8 = 0;
                    func_0200b874(&mUnk_780[0], 1);
                    func_0200b874(&mUnk_780[1], 3);
                } else {
                    mUnk_8a0 -= 0x14000;
                }
                mUnk_890 = mUnk_8a0;
                mUnk_894 = 0x40000;
            } else {
                if (mUnk_8b8 == 0) {
                    mUnk_8a4 = 0x100000;
                    mUnk_8a8 = 0;
                    func_0200b874(&mUnk_780[0], 1);
                    func_0200b874(&mUnk_780[1], 3);
                } else {
                    mUnk_8a4 += 0x14000;
                }
                mUnk_898 = mUnk_8a4;
                mUnk_89c = 0x40000;
            }
        }
    }
    return mUnk_8a8;
}

s32 UnkStruct_0201c520::func_0201d5ac() {
    return mUnk_8b0;
}

void UnkStruct_0201c520::func_0201d5b4() {
    UnkStruct_0201c520 *v0 = this;
    s32 v1;
    s32 v2;
    UnkStruct_020b617c *v3;

    if (v0->mUnk_8bc.mUnk_04 != 0) {
        func_0201e4f0(&v0->mUnk_8bc);
        return;
    }
    if (v0->mUnk_3d4 == 0) {
        return;
    }
    v0->mUnk_3d0 = v0->mUnk_3cc;
    v1 = func_02007c64(&v0->mUnk_98[v0->mUnk_3b0]);
    v0->mUnk_3cc = v1;
    if (v1 == 6 && v0->mUnk_3d0 != 6) {
        v0->mUnk_8a8 = 1;
        v0->mUnk_8ac = 0;
        v0->mUnk_8b0 = 0;
        v0->mUnk_8b4 = 0;
        v0->mUnk_8b8 = 5;
    }
    if (v0->mUnk_3cc == 4 && v0->mUnk_3d0 != 4 && v0->mUnk_3c0 == 1) {
        v2 = v0->mUnk_3d8;
        v3 = &data_020b617c;
        switch (v2) {
            case 0:
                v3->func_0202208c(4);
                break;
            case 1:
                v3->func_0202208c(0xe5);
                break;
            case 2:
                v3->func_0202208c(0x172);
                break;
        }
    }
    func_0201dcc0(v0);
}

void UnkStruct_0201c520::func_0201d6b4() {
    UnkStruct_0201c520 *v0 = this;
    COBJText *v1;

    if (v0->mUnk_3d4 == 0) {
        return;
    }
    v1 = &v0->mUnk_50;
    v1->func_v10(v0->mUnk_3b0);
    v1 = &v0->mUnk_00;
    v1->func_v10(0);
}

void UnkStruct_0201c520::func_0201d6f4() {
    func_020089d8((struct Unk02007b08 *) &mUnk_98[0]);
    func_020089d8((struct Unk02007b08 *) &mUnk_98[1]);
    func_020089d8((struct Unk02007b08 *) &mUnk_98[2]);
}

void UnkStruct_0201c520::func_0201d718() {
    func_020089e4(&mUnk_98[0]);
    func_020089e4(&mUnk_98[1]);
    func_020089e4(&mUnk_98[2]);
}

u8 data_020a2e78[11] = "WindowInit";
u8 data_020a2eb4[16] = "LoadYesNoButton";
u8 data_020a2ec4[18] = "LoadReleaseButton";
u8 data_020a2e94[15] = "WindowCharInit";

void UnkStruct_0201c520::func_0201d73c(s32 a1) {
    func_020089f0(&mUnk_98[0], a1);
    func_020089f0(&mUnk_98[1], a1);
    func_020089f0(&mUnk_98[2], a1);
}

void UnkStruct_0201c520::func_0201d76c() {
    func_02008a08(&mUnk_98[0]);
    func_02008a08(&mUnk_98[1]);
    func_02008a08(&mUnk_98[2]);
}

void UnkStruct_0201c520::func_0201d790(s32 a1) {
    func_02008a1c(&mUnk_98[0], a1);
    func_02008a1c(&mUnk_98[1], a1);
    func_02008a1c(&mUnk_98[2], a1);
}

void UnkStruct_0201c520::func_0201d7c0() {
    func_02008a34(&mUnk_98[0]);
    func_02008a34(&mUnk_98[1]);
    func_02008a34(&mUnk_98[2]);
}

extern u8 data_020a2e78[];

void func_0201d7e4(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v1;
    struct UnkStruct_0200ab40 *v2;
    s32 v4;
    struct UnkStruct_0200ab40 *v5;

    func_0201d94c((s32) a0);
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x34c, (const char *) data_020a2e78);
    func_0200b0dc(&a0->mUnk_438.mUnk_38, 0x1000167);
    func_0200b0dc(&a0->mUnk_438.mUnk_54, 0x1000168);
    DC_StoreAll();
    v2 = &a0->mUnk_438;
    a0->mUnk_4b0.mUnk_00 = v2;
    for (v4 = 0; v4 < 4; v4++) {
        a0->mUnk_540[v4].mUnk_00 = v2;
    }
    func_02007b9c(&a0->mUnk_98[0], a0->mUnk_540, a0->mUnk_760);
    func_02007b9c(&a0->mUnk_98[1], a0->mUnk_540, a0->mUnk_760);
    func_02007b9c(&a0->mUnk_98[2], a0->mUnk_540, a0->mUnk_760);
    v5 = &a0->mUnk_438;
    a0->mUnk_780[0].mUnk_00 = v5;
    a0->mUnk_780[1].mUnk_00 = v5;
    data_020aa770.func_0200910c(0x100010b);
    data_020aa770.func_0200910c(0x100010c);
    data_020aa770.func_0200910c(0x100010a);
    data_020aa770.func_0200910c(0x100010d);
    data_020aa770.func_0200910c(0x1000108);
    data_020aa770.func_0200910c(0x1000107);
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x36b, (const char *) data_020a2e78);
    a0->mUnk_13b0 = 0;
}

extern u8 data_020a2e94[];

void func_0201d94c(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v1;

    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x37a, (const char *) data_020a2e94);
    func_0200b0dc(&a0->mUnk_438.mUnk_00, 0x1000165);
    func_0200b0dc(&a0->mUnk_438.mUnk_1c, 0x1000166);
    DC_StoreAll();
    func_0200ac1c(&a0->mUnk_438, 0, 0, 0, 0);
    func_0200aca8(&a0->mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&a0->mUnk_438);
    func_0200abec((s32) &a0->mUnk_438);
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x38a, (const char *) data_020a2e94);
}

void func_0201da34(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    func_0200abfc(obj + 0x438);
    func_0200ac0c((s32) &a0->mUnk_438);
    func_0201e620(&a0->mUnk_8bc);
    func_02006d98(&a0->mUnk_50);
    func_02006d98(&a0->mUnk_00);
    data_020aa770.func_020091b0(0x100010b);
    data_020aa770.func_020091b0(0x100010c);
    data_020aa770.func_020091b0(0x100010a);
    data_020aa770.func_020091b0(0x100010d);
    data_020aa770.func_020091b0(0x1000108);
    data_020aa770.func_020091b0(0x1000107);
}

struct Unk0201dad8E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk0201dad8T {
    /* 00 */ struct Unk0201dad8E mUnk_00[2];
};

void func_0201dad8(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v2;
    s32 v3;

    struct Unk0201dad8T spc = {4, 4, 4, 156, 172, 156};
    v2 = spc.mUnk_00[a0->mUnk_3b4].mUnk_00 + 0x14;
    a0->mUnk_538 = 0xf1000;
    a0->mUnk_53c = v2 << 0xc;
    if (a0->mUnk_13b0 == 0) {
        func_0200b888(&a0->mUnk_4b0, 4, 0x1000, 0);
    }
    a0->mUnk_8a0 = -0x68000;
    a0->mUnk_8a4 = 0x100000;
    a0->mUnk_890 = a0->mUnk_8a0;
    a0->mUnk_894 = 0x40000;
    func_0200b874(&a0->mUnk_780[0], 1);
    a0->mUnk_898 = a0->mUnk_8a4;
    a0->mUnk_89c = 0x40000;
    func_0200b874(&a0->mUnk_780[1], 3);
    v3 = a0->mUnk_3b0;
    if (v3 != 1 && a0->mUnk_3b4 == 0) {
        func_0201de40(a0, 0, 0x1b, 0x20, 5, 0, 0);
        return;
    }
    if (v3 != 1) {
        if (a0->mUnk_3b4 == 1) {
            func_0201de40(a0, 0, 0x1b, 0x20, 5, 0, 0x13);
            if (a0->mUnk_3c4 != 1) {
                return;
            }
            func_0201de40(a0, 0, 0x18, 0xb, 3, 0, 0x11);
            return;
        }
    }
    if (v3 != 1) {
        return;
    }
    func_0201de40(a0, 0, 0x1b, 0x20, 2, 0, 0x15);
    func_0201de40(a0, 0, 0x1f, 0x20, 1, 0, 0x17);
}

void func_0201dcc0(UnkStruct_0201c520 *a0) {
    s32 v2;
    CG2DCell *v1;

    if (a0->mUnk_13b0 == 0) {
        func_0200b2c0(&a0->mUnk_4b0);
    }
    v1 = &a0->mUnk_540[0];
    v2 = 0;
    do {
        func_0200b2c0(v1);
        v2++;
        v1++;
    } while (v2 < 4);
    func_0200b2c0(&a0->mUnk_780[0]);
    func_0200b2c0(&a0->mUnk_780[1]);
}

static inline s32 GetObjCharVramMode() {
    return (s32) (reg_GX_DISPCNT & 0x300010);
}
void UnkStruct_0201c520::func_0201dd18() {
    Unk0200b91c *v1;
    s32 v4;
    s32 v5;

    if (mUnk_8bc.mUnk_04 != 0) {
        func_0201e56c(&mUnk_8bc);
        return;
    }
    if (mUnk_3d4 == 0) {
        return;
    }
    v1 = ((Unk0200b91c *) &data_020aa7d4);
    if (mUnk_8a8 != 0) {
        func_0200b95c(&mUnk_780[0], GetObjCharVramMode(), v1, (void *) &mUnk_890);
        func_0200b95c(&mUnk_780[1], GetObjCharVramMode(), v1, (void *) &mUnk_898);
    }
    struct Unk02007b08D *v2 = &mUnk_760[0];
    CG2DCell *v3 = &mUnk_540[0];
    v4 = 0;
    for (; v4 < 4; v4++) {
        func_0200b95c(v3, GetObjCharVramMode(), v1, (void *) v2);
        v2++;
        v3++;
    }
    if (mUnk_3bc == 0) {
        return;
    }
    v5 = mUnk_3cc;
    if (v5 != 3 && v5 != 7) {
        if (mUnk_3c8 == 0) {
            return;
        }
        if (v5 != 5) {
            return;
        }
    }
    func_0200b95c(&mUnk_4b0, GetObjCharVramMode(), v1, (void *) &mUnk_538);
}

void func_0201de40(UnkStruct_0201c520 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 type;
    s32 base;
    s32 h = a4;
    s32 x = a5;
    s32 y = a6;
    s32 i;

    switch (a0->mUnk_434) {
        case 0:
            type = 8;
            base = (s32) G2_GetBG0ScrPtr();
            break;
        case 1:
            type = 9;
            base = (s32) G2_GetBG1ScrPtr();
            break;
        case 2:
            type = 0xa;
            base = G2_GetBG2ScrPtr();
            break;
        case 3:
            type = 0xb;
            base = G2_GetBG3ScrPtr();
            break;
    }
    for (i = 0; i < h; i++) {
        NNS_GfdRegisterNewVramTransferTask(type, (y + i << 6) + (x << 1),
                                           (void *) (base + ((a2 + i << 6) + (a1 * 0x2))), a3 * 2);
    }
}

void UnkStruct_0201c520::func_0201df04(u32 a1, s32 a2) {
    UnkStruct_0201c520 *a0 = this;
    func_02008c84(&a0->mUnk_98[0], (s32) a1, a2);
    func_02008c84(&a0->mUnk_98[1], (s32) a1, a2);
    func_02008c84(&a0->mUnk_98[2], (s32) a1, a2);
}

void UnkStruct_0201c520::func_0201df40(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_3d4;
    if (v1 != 0 || (v2 = mUnk_8bc.mUnk_04) != 0) {
        return;
    }
    func_0201e5cc(&mUnk_8bc, a1);
}

s32 UnkStruct_0201c520::func_0201df68() {
    return mUnk_8bc.mUnk_08;
}

void UnkStruct_0201c520::func_0201df70() {
    s32 v1;

    func_0201e620(&mUnk_8bc);
    v1 = mUnk_434;
    switch (v1) {
        case 0:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 2, 0x1d, 2);
            break;
        case 1:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 2, 1, 0x1d, 2);
            break;
        case 2:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 4, 1, 0x1d, 2);
            break;
        case 3:
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 1, 0x1d, 2);
            break;
    }
    func_0201d94c((s32) this);
}

extern u8 data_020a2eb4[];

void func_0201e030(s32 obj) {
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v1;
    struct UnkStruct_0200ab40 *v2;
    s32 v3;

    func_0200abfc(obj + 0x438);
    func_0200ac0c(obj + 0x438);
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x4a8, (const char *) data_020a2eb4);
    func_0200b0dc(&a0->mUnk_438.mUnk_00, 0x1000165);
    func_0200b0dc(&a0->mUnk_438.mUnk_1c, 0x1000166);
    DC_StoreAll();
    func_0200ac1c(&a0->mUnk_438, 0, 0, 0, 0);
    func_0200aca8(&a0->mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&a0->mUnk_438);
    func_0200abec(obj + 0x438);
    func_0200b0dc(&a0->mUnk_438.mUnk_38, 0x1000167);
    func_0200b0dc(&a0->mUnk_438.mUnk_54, 0x1000168);
    v2 = &a0->mUnk_438;
    a0->mUnk_4b0.mUnk_00 = v2;
    for (v3 = 0; v3 < 4; v3++) {
        a0->mUnk_540[v3].mUnk_00 = v2;
    }
    a0->mUnk_780[0].mUnk_00 = v2;
    a0->mUnk_780[1].mUnk_00 = v2;
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x4c5, (const char *) data_020a2eb4);
    a0->mUnk_13b0 = 0;
}

extern u8 data_020a2ec4[];

void func_0201e190(u8 *raw) {
    s32 obj = (s32) raw;
    UnkStruct_0201c520 *a0 = (UnkStruct_0201c520 *) obj;
    s32 v1;
    struct UnkStruct_0200ab40 *v2;
    s32 v3;

    func_0200abfc(obj + 0x438);
    func_0200ac0c(obj + 0x438);
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x4d6, (const char *) data_020a2ec4);
    func_0200b0dc(&a0->mUnk_438.mUnk_00, 0x1000169);
    func_0200b0dc(&a0->mUnk_438.mUnk_1c, 0x100016a);
    DC_StoreAll();
    func_0200ac1c(&a0->mUnk_438, 0, 0, 0, 0);
    func_0200aca8(&a0->mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&a0->mUnk_438);
    func_0200abec(obj + 0x438);
    func_0200b0dc(&a0->mUnk_438.mUnk_38, 0x100016b);
    func_0200b0dc(&a0->mUnk_438.mUnk_54, 0x100016c);
    v2 = &a0->mUnk_438;
    a0->mUnk_4b0.mUnk_00 = v2;
    for (v3 = 0; v3 < 4; v3++) {
        a0->mUnk_540[v3].mUnk_00 = v2;
    }
    a0->mUnk_780[0].mUnk_00 = v2;
    a0->mUnk_780[1].mUnk_00 = v2;
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x4f2, (const char *) data_020a2ec4);
    a0->mUnk_13b0 = 1;
}

extern u8 data_020a2ea4[];

u8 data_020a2ea4[15] = "LoadSaveButton";

void UnkStruct_0201c520::func_0201e2f0() {
    s32 v1 __attribute__((aligned(4)));
    struct UnkStruct_0200ab40 *v2;
    s32 v3;
    UnkStruct_0201c520 *v4;

    func_0200abfc((s32) &mUnk_438);
    func_0200ac0c((s32) &mUnk_438);
    v1 = data_020aa2d4->mUnk_08;
    data_020aa2d4->func_02002960(0, "MessageWindow.cpp", 0x503, (const char *) data_020a2ea4);
    func_0200b0dc(&mUnk_438, 0x1905);
    func_0200b0dc(&mUnk_438.mUnk_1c, 0x1906);
    DC_StoreAll();
    func_0200ac1c(&mUnk_438, 0, 0, 0, 0);
    func_0200aca8(&mUnk_438, 0, 0, 0, 0x60);
    func_0200abe0(&mUnk_438);
    func_0200abec((s32) &mUnk_438);
    func_0200b0dc(&mUnk_438.mUnk_38, 0x1907);
    func_0200b0dc(&mUnk_438.mUnk_54, 0x1908);
    v2 = &mUnk_438;
    mUnk_4b0.mUnk_00 = v2;
    v3 = 0;
    v4 = this;
    do {
        v3++;
        v4->mUnk_540[0].mUnk_00 = v2;
        v4 = (UnkStruct_0201c520 *) ((struct CG2DCell *) v4 + 1);
    } while (v3 < 4);
    mUnk_780[0].mUnk_00 = v2;
    mUnk_780[1].mUnk_00 = v2;
    data_020aa2d4->func_02002960(v1, "MessageWindow.cpp", 0x520, (const char *) data_020a2ea4);
    mUnk_13b0 = 1;
}
