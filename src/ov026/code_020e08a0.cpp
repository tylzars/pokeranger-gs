#include "ov026/code_020e08a0.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "code_020744a4.h"
#include "main/code_02000b98.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02010000.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov016/code_020d0b0c.h"
#include "ov026/code_020dd72c.h"
#include "ov026/code_020de3ec.h"
#include "ov026/code_020df074.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "code_02074f54.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "code_02079d64.h"

s32 func_ov026_020defc4(...);

s32 func_ov026_020df794(...);

void UnkStruct_020dfbb0::func_v24() {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (mUnk_24f0[i]) {
            mUnk_24f0[i]->func_v2(1);
        }
    }
    if (mUnk_2504 != 0) {
        UnkStruct_020aa0f4 *v1 = data_020aa0f4.func_0200148c();
        struct Unk02001d9c *v2 = data_020aa19c.func_02001d9c();

        if (v1->func_ov016_020d0b0c_inline(1) || v2->mUnk_0c) {
            ((UnkStruct_020e0d54 *) &mUnk_23c8)->func_ov026_020df208();
            func_ov026_020e0d40(2);
            mUnk_2504 = 0;
        }
    }
    switch (mUnk_244c) {
        case 0:
            mUnk_2504 = 1;
            func_ov026_020e0d40(1);
            break;
        case 1:
            if (((UnkStruct_020e0d54 *) &mUnk_23c8)->func_ov026_020df074() != 0) {
                func_ov026_020e0d40(2);
                mUnk_2504 = 0;
            }
            break;
        case 2:
            mUnk_23c8.func_ov026_020df794(1, 0);
            func_ov026_020e0d40(3);
            break;
        case 3: {
            BOOL v3 = FALSE;

            if (data_020aa0f4.func_0200148c()->func_ov016_020d0b0c_inline(1)) {
                ((UnkStruct_020e0d54 *) &mUnk_23c8)->func_ov026_020df740();
                v3 = TRUE;
            } else if (((UnkStruct_020e0d54 *) &mUnk_23c8)->func_ov026_020df6a0() != 0) {
                v3 = TRUE;
            }
            if (v3) {
                data_020b61b0.func_02022538(0, 0x1e, 1);
                func_ov026_020e0d40(4);
            }
            break;
        }
        case 4:
            if (data_020b61b0.func_02022664(0) == 0) {
                mUnk_23c8.func_ov026_020defc4();
                func_ov026_020e0330();
                data_020b61b0.func_020224f0(0, 0x1e, 1);
                func_ov026_020e0d40(5);
            }
            break;
        case 5:
            if (data_020b61b0.func_02022664(0) == 0) {
                func_ov026_020e0d40(6);
            }
            break;
        case 6:
            mUnk_2500 = 0;
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0x18, 0, 0);
            func_ov026_020e0d40(7);
            break;
        case 7:
            if (mUnk_2450 >= 0x78) {
                mUnk_2500 = 0x1f;
                func_ov026_020e0d40(8);
            } else {
                mUnk_2500 = mUnk_2450 * 0x1f / 0x78;
                mUnk_2450++;
            }
            break;
        case 8:
            func_02016d6c((struct Unk02016c84Y *) mUnk_23c4, 0, 0, 1);
            func_02016750((struct Unk02016750 *) mUnk_23c4, 0, 1,
                          func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f6, 7), 0x38, 0, 1, 1, 0);
            func_ov026_020e0d40(9);
            break;
        case 9:
            if (data_020aa0f4.func_0200148c()->func_ov016_020d0b0c_inline(1) ||
                func_0201692c((struct Unk020169a8Z *) mUnk_23c4, 1) == 0) {
                func_020624f8((struct Unk020624bcZ *) this, 0x16f);
                func_02016c84((struct Unk02016c84Y *) mUnk_23c4, 0, 0, 1);
                func_0201734c((struct Unk02016c84Y *) mUnk_23c4, 0, 1, 0x48, 0xaa);
                func_v27(-3);
            }
            break;
    }
}

struct Unkov026_020e08a0Z {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 (*mUnk_6c)(...);
};

struct Unkov026_020e08a0Y {
    /* 00 */ s32 pad_00[1];
};

struct Unkov026_020e08a0X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov026_020e08a0W {
    /* 0000 */ struct Unkov026_020e08a0Z *mUnk_00;
    /* 0004 */ s32 pad_04[2277];
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 pad_239c[10];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ struct Unkov026_020e08a0Y mUnk_23c8;
    /* 23cc */ s32 pad_23cc[32];
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 pad_2454[39];
    /* 24f0 */ struct Unkov026_020e08a0X **mUnk_24f0[4];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 mUnk_2504;
};

struct Unkov026_020e08a0V_2 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

struct Unkov026_020e08a0U {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov026_020e08a0U *func_02001d9c(...);
s32 func_ov026_020df208(...);
s32 func_ov026_020e0d40(...);
s32 func_ov026_020df074(...);
s32 func_ov026_020df6a0(...);
s32 func_ov026_020df740(...);
s32 func_02022538(...);
s32 func_02022664(...);
s32 func_ov026_020e0330(...);
s32 func_020224f0(...);
s32 G2x_SetBlendAlpha_(...);
s32 func_02016d6c(...);
s32 func_02016750(...);
s32 func_0201692c(...);
s32 func_020624f8(...);
s32 func_02016c84(...);
s32 func_0201734c(...);

struct Unkov026_020e0c98Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
};

struct Unkov026_020e0c98Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov026_020e0c98X {
    /* 0000 */ struct Unkov026_020e0c98Y **mUnk_00[2289];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 pad_23c8[78];
    /* 2500 */ s32 mUnk_2500;
    /* 2504 */ s32 pad_2504[1];
    /* 2508 */ s32 mUnk_2508;
};

s32 func_0206254c(...);

// non-matching: size: 4 bytes larger (0xac vs 0xa8); 16 words differ (first +0x48)
void func_ov026_020e0c98(struct Unkov026_020e0c98X *a0) {
    void *v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unkov026_020e0c98Z *v3;
    struct Unkov026_020e0c98Y ***v4;
    struct Unkov026_020e0c98Y **v5;

    func_0206254c(a0);
    ((s32(*)(...)) func_020182e8)(a0->mUnk_23c4);
    if (a0->mUnk_2508 == 0) {
        return;
    }
    ((s32(*)(...)) G3X_Reset)();
    v1 = ((u8 *) &data_020ab4a0);
    ((s32(*)(...)) func_0200ce88)(v1);
    ((s32(*)(...)) func_0200cf88)(v1);
    for (v2 = 0; v2 < 4; v2++) {
        v3 = *(struct Unkov026_020e0c98Z **) ((u8 *) a0 + (v2 << 2) + 0x24f0);
        v4 = &a0->mUnk_00[v2 + 2364];
        if (v3) {
            v3->mUnk_13c = a0->mUnk_2500;
            v5 = *v4;
            (*v5)->mUnk_0c(v5);
        }
    }
    ((s32(*)(...)) func_0200cef8)(v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void UnkStruct_020dfbb0::func_ov026_020e0d40(s32 a1) {
    mUnk_244c = a1;
    mUnk_2450 = 0;
}

// non-matching: sched: 2 words differ (first +0x12c)
UnkStruct_020e0d54::UnkStruct_020e0d54()
    : UnkStruct_02061d18(1), mUnk_23c4(0), mUnk_23c8(0), mUnk_23dc(0), mUnk_23e0(0), mUnk_23e4(0), mUnk_23e8(1),
      mUnk_23ec(6), mUnk_23f0(0), mUnk_242c(0) {
    mUnk_25c0 = 0x19;
    mUnk_25c4 = 0x19;
    mUnk_25c8 = 0;
    mUnk_25cc = 0;
    mUnk_25d0 = 0;
    mUnk_25d4 = 0;
    mUnk_25d8 = 0;
    mUnk_25dc = 0;
    mUnk_25e0 = 0;
    MI_CpuFill8(mUnk_2430, 0, 0x10);
    MI_CpuFill8(mUnk_2440, 0, 0x20);
    MI_CpuFill8(mUnk_2460, 0, 0x10);
    mUnk_2440[0] = -0x28;
    mUnk_2440[1] = -0xa;
    mUnk_2440[2] = 0x28;
    mUnk_2440[3] = -0xa;
    mUnk_2440[4] = -0x48;
    mUnk_2440[5] = -0x1a;
    mUnk_2440[6] = 0x48;
    mUnk_2440[7] = -0x1a;
}

UnkStruct_020e0d54::~UnkStruct_020e0d54() {}

void func_ov026_020e0f3c(struct Unkov026_020e0f3c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = 0;
    for (v2 = 0; v2 < 4; v2++) {
        if ((a1 & (1 << v2)) != 0) {
            a0->mUnk_2460[v1] = v2;
            v1++;
        }
    }
    a0->mUnk_23c8 = v1;
    func_ov026_020de3ac(&a0->mUnk_2484, a2);
}

void func_ov026_020e0f8c(UnkStruct_020e0d54 *a0, struct Unkov026_020d201c a1) {
    a0->mUnk_23cc.mUnk_00 = a1.mUnk_00;
}

void func_ov026_020e0fac(UnkStruct_020e0d54 *a0, s32 a1) {
    a0->mUnk_23dc = a1;
    if (a1 < 0) {
        a0->mUnk_23dc = 0;
    }
}

void func_ov026_020e0fc4(UnkStruct_020e0d54 *a0, s32 a1) {
    a0->mUnk_23e0 = a1;
    if (a1 < 0) {
        a0->mUnk_23e0 = 0;
    }
}

void func_ov026_020e0fdc(UnkStruct_020e0d54 *a0, s32 a1) {
    a0->mUnk_23e4 = a1;
    if (a1 < 0) {
        a0->mUnk_23e4 = 1;
    }
}

void func_ov026_020e0ff4(UnkStruct_020e0d54 *a0, s32 a1) {
    a0->mUnk_23ec = a1;
    if (a1 >= 3 && a1 <= 6) {
        return;
    }
    a0->mUnk_23ec = 3;
}

void func_ov026_020e101c(UnkStruct_020e0d54 *a0, s32 a1) {
    a0->mUnk_23e8 = a1;
    if (a1 < 0) {
        a0->mUnk_23e8 = 0x2a4;
    }
}

void func_ov026_020e1034(UnkStruct_020e0d54 *a0, s32 a1) {
    func_ov026_020de398((struct Unkov026_020de398 *) &a0->mUnk_2484, a1);
}

struct Unkov026_020e1048Z {
    /* 00 */ s32 pad_00[16];
};

struct Unkov026_020e1048Y {
    /* 00 */ struct Unkov026_020e1048Z mUnk_00;
};

void func_ov026_020e1048(s32 a0, struct Unkov026_020e1048Y a1) {
    ((s32(*)(...)) func_ov026_020de35c)(a0 + 0x2484, a1.mUnk_00);
}

void func_ov026_020e10a4(UnkStruct_020e0d54 *a0, s32 a1) {
    a0->mUnk_23f0 = a1;
    if (a1 < 0 || a1 >= 0x2710) {
        a0->mUnk_23f0 = 0;
    }
    func_ov026_020df85c((struct Unkov026_020df85c *) &a0->mUnk_253c, a0->mUnk_23f0);
}

// non-matching: size, frame: 12 bytes smaller (0x124 vs 0x130); 46 words differ
void UnkStruct_020e0d54::func_v18() {
    struct Unk02009e34 b28;
    struct Unk02009e6c b0;

    func_02009e34(&b28);
    func_02009e64(&b28, 4);
    b0.mUnk_14 = 0;
    b0.mUnk_18 = 0;
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0;
    b0.mUnk_0c = 3;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_02009e64(&b28, 5);
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 3;
    b0.mUnk_08 = 1;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_02009e64(&b28, 6);
    b0.mUnk_08 = 3;
    b0.mUnk_10 = 0;
    b0.mUnk_0c = 1;
    b0.mUnk_14 = 0;
    b0.mUnk_18 = 0;
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 3;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_02009e64(&b28, 7);
    b0.mUnk_14 = 0;
    b0.mUnk_18 = 0;
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 4;
    b0.mUnk_0c = 1;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_02009e60((u8 *) &b28);
}

void UnkStruct_020e0d54::func_v15() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void UnkStruct_020e0d54::func_v16() {
    func_02009dd0((s32 *) (&data_020aa7a0), 1);
    func_02009de4((s32 *) (&data_020aa7a0), 0x60);
    GX_SetBankForBG(2);
    func_02073708(0x10);
    GX_SetBankForLCDC(0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & 0xffcfffef) | 0x10;
    GX_SetBankForSubBG(0x180);
    func_02073f6c(8);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & 0xffcfffef) | 0x10;
}

void UnkStruct_020e0d54::func_v21() {
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1d00;
}

void UnkStruct_020e0d54::func_v19() {
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
}
