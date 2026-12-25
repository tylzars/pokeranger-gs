#include "ov030/code_020d0b7c_ov030.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02074110.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012fe8.h"
#include "main/code_0201ab68.h"
#include "main/code_02020bd4.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov003/code_02108580.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5294_ov030.h"
#include "registers.h"
#include "main/code_020218b4.h"

// non-matching: size, frame: 8 bytes smaller (0x3d8 vs 0x3e0); 72 words differ (first +0x0)
void UnkStruct_ov030_020d0a8c::func_v0(s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk0200e724Z *v3;
    s32 v4;
    s32 v5;
    struct Unk02010668 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;

    v1 = a1;
    func_02074110();
    func_02074124();
    GX_SetBankForBG(2);
    func_02073708(0x10);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
    func_ov030_020d08a8((struct Unkov030_020d08a8Z *) (*(s32 *) ((u8 *) &data_ov030_020d5e20)), 0x100010c);
    v2 = v1;
    *(s32 *) ((u8 *) this + 8) = 0;
    *(s32 *) ((u8 *) this + 0x1b1f0) = *(s32 *) ((u8 *) v2 + 0x94);
    *(s32 *) ((u8 *) this + 0x1b1fc) = *(s32 *) ((u8 *) v1 + 0x98);
    *(s32 *) ((u8 *) this + 0x1b1f4) = *(s32 *) ((u8 *) this + 0x1b1f0) & 3;
    v3 = (struct Unk0200e724Z *) (v1 + 0x18);
    *(s32 *) ((u8 *) this + 0x1b1f8) = *(s32 *) ((u8 *) this + 0x1b1f0) - (*(s32 *) ((u8 *) this + 0x1b1fc) << 2) >> 2;
    *(s32 *) ((u8 *) this + 0x1b204) = -1;
    v4 = *(s32 *) ((u8 *) this + 0x1b1fc);
    *(s32 *) ((u8 *) this + 0x1b1ac) = 0;
    *(s32 *) ((u8 *) this + 0x1b1b0) = 0;
    *(s32 *) ((u8 *) this + 0x1b1b4) = v4 * -0x38000;
    *(s32 *) ((u8 *) this + 0x1b1e8) = 0;
    v5 = v1;
    *(s32 *) ((u8 *) this + 0x1b1e4) = 0;
    *(s32 *) ((u8 *) v1 + 0x58) = *(s32 *) ((u8 *) v5 + 0x58) | 4;
    v6 = func_0200e724(v3, 0x1900, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    v7 = 0;
    *(s32 *) ((u8 *) this + 0x1b1ec) = v7;
    v8 = 3;
    v9 = 0x2000;
    v10 = (s32) this + 0xc50;
    v11 = (s32) this + 0x1b1ec;
    do {
        v12 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) + v7 +
                       0x5d0c) != 0;
        if (v12 == 1 && func_ov030_020d0968((u8 *) ((s32) data_ov030_020d5ed0), v7) >= 0) {
            func_ov030_020d51a8((struct Unkov030_020d4fa0Z *) (v10 + *(s32 *) ((u8 *) this + 0x1b1ec) * 0xd50));
            ((UnkStruct_020b6d20 *) (v10 + *(s32 *) ((u8 *) this + 0x1b1ec) * 0xd50))->func_0203ead4(v6);
            *(s32 *) ((u8 *) this + *(s32 *) ((u8 *) this + 0x1b1ec) * 0xd50 + 0x1878) = 0x2aa;
            v13 = *(s32 *) ((u8 *) this + 0x1b1ec);
            v14 = v13 & 3;
            v15 = v10 + v13 * 0xd50;
            *(s32 *) ((u8 *) v15 + 0xccc) = (v14 + (v14 << 1) << 0x10) + 0x18000;
            *(s32 *) ((u8 *) v15 + 0xcd0) = (v13 >> 2) * 0x38000 + 0x28000;
            v16 = *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2);
            func_ov030_020d5038((struct Unkov030_020d5038 *) (v10 + *(s32 *) ((u8 *) this + 0x1b1ec) * 0xd50),
                                (struct Unkov030_020d5038B *) (v16 + 0x1f0c + v7 * 0x200),
                                *(u8 *) ((u8 *) v16 + v7 + 0x5d0c));
            ((UnkStruct_020d4054 *) (v10 + *(s32 *) ((u8 *) this + 0x1b1ec) * 0xd50))->func_ov030_020d5088();
            *(s32 *) ((u8 *) this + *(s32 *) ((u8 *) this + 0x1b1ec) * 0xd50 + 0x1918) = v8;
            func_ov030_020d5294((struct Unkov030_020d5294Y *) (v10 + *(s32 *) ((u8 *) this + 0x1b1ec) * 0xd50), v9, v8,
                                v7);
            v8++;
            *(s32 *) ((u8 *) this + *(s32 *) ((u8 *) this + 0x1b1ec) * 0xd50 + 0x1874) = 8;
            v9 += 0xc0;
            v17 = *(s32 *) ((u8 *) v11) + 1;
            if (v8 >= 0xf) {
                v8 = 3;
            }
            *(s32 *) ((u8 *) v11) = v17;
        }
        v7++;
    } while (v7 < 0x1f);
    v18 = (*(s32 *) ((u8 *) v1 + 0x58) & 8) != 0;
    v19 = v18 == 1 ? *(s32 *) ((u8 *) this + 0x1b1ec) - 4 : *(s32 *) ((u8 *) this + 0x1b1ec) - 5;
    *(s32 *) ((u8 *) this + 0x1b200) = v19;
    v20 = *(s32 *) ((u8 *) this + 0x1b200);
    v21 = v20 > 0 ? v20 >> 2 : 0;
    *(s32 *) ((u8 *) this + 0x1b200) = v21;
    func_ov030_020d1564(this);
    func_ov030_020d1864(this);
    func_ov030_020d1ad0(this);
    func_ov030_020d1ecc((struct Unkov030_020d1ecc *) this, *(s32 *) ((u8 *) this + 0x1b1fc) << 2);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) ((s32) this + 0x10));
    ((UnkStruct_020b6d20 *) ((s32) this + 0x10))->func_0203ead4(v6);
    *(s32 *) ((u8 *) this + 0xc38) = 0x1000;
    if (*(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_020bd32c) + (*(s32 *) ((u8 *) &data_020bd32c + 4) << 2) +
                 *(s32 *) ((u8 *) this + *(s32 *) ((u8 *) this + 0x1b1f0) * 0xd50 + 0x188c) + 0x5d0c) != 0) {
        func_ov030_020d21e8(this);
    }
    func_ov030_020d1f18((struct Unkov030_020d1f18W *) this, *(s32 *) ((u8 *) this + 0x1b1f0));
    *(s32 *) ((u8 *) this + 4) = 0;
}

void UnkStruct_ov030_020d0a8c::func_v1(struct Unkov030_020d226cX *a1, s32 a2) {
    Unk020b61b0 *v1 = &data_020b61b0;
    s32 v3;
    u32 v4;

    switch (mUnk_04) {
        case 0:
            v1->func_020224f0(0, 0x1e, 1);
            v1->func_020224f0(1, 0x1e, 1);
            mUnk_04 = 1;
            break;
        case 1:
            if (v1->func_02022664(0) == 0) {
                mUnk_0c = 0;
                mUnk_04 = 2;
            }
            break;
        case 2:
            v3 = func_ov030_020d226c(this, a1);
            if (v3 < 0) {
                func_0200b888((struct Unk0200b888 *) &mUnk_1adb0[3].mUnk_04, 1, 0x1000, 0);
                data_020b617c.func_0202208c(0xe7);
                s32 v5 = (a1->mUnk_58 & 8) != 0;
                if (v5 == 1) {
                    v1->func_02022538(0, 0x1e, 1);
                    v1->func_02022538(1, 0x1e, 1);
                } else {
                    v1->func_02022538(0, 0x1e, 2);
                    v1->func_02022538(1, 0x1e, 2);
                }
                mUnk_04 = 4;
            } else if (v3 > 0) {
                data_020b617c.func_0202208c(0xe6);
                mUnk_1ad0c.func_v7(0, 0);
                void *v7 = &data_020aa770;
                if (mUnk_1b1f0 < mUnk_1b1ec) {
                    mUnk_1ad0c.func_v3(0, 0x28, 7, 1, func_0200918c(v7, (struct Unk02026704Y *) 0x1000104, 0x26), 1);
                } else {
                    mUnk_1ad0c.func_v3(0, 0x28, 7, 1, func_0200918c(v7, (struct Unk02026704Y *) 0x1000104, 0x29), 1);
                }
                s32 v8 = 3;
                func_ov030_020d2ad0((s32) this, 0xb, 0xc, 0x18, 0xa, 0x14, 0xc, v8);
                v1->func_02022538(0, 0xf, 1);
                v1->func_02022538(1, 0xf, 1);
                mUnk_04 = v8;
            }
            break;
        case 3:
            if (v1->func_02022664(0) == 0) {
                if (mUnk_1b1f0 < mUnk_1b1ec) {
                    a1->mUnk_54 = 2;
                } else {
                    a1->mUnk_54 = 3;
                }
            }
            break;
        case 4:
            if (v1->func_02022664(0) == 0) {
                s32 v6 = (a1->mUnk_58 & 8) != 0;
                if (v6 == 1) {
                    func_0205c4b0(&data_020bd32c, 0, 3);
                    if (a1->mUnk_60 < 0) {
                        a1->mUnk_60 = 0x14;
                    }
                } else if (a1->mUnk_60 < 0) {
                    a1->mUnk_60 = 7;
                }
            }
            break;
    }
    if (mUnk_1b1ac != 0) {
        func_02013794((struct Unk02013730 *) &mUnk_1b1ac, a2);
    }
    for (v4 = 0; v4 < 5; v4++) {
        if (mUnk_1adb0[v4].mUnk_00 == 1) {
            func_0200b2c0(&mUnk_1adb0[v4].mUnk_04);
            if (mUnk_1adb0[v4].mUnk_8c.mUnk_00 != 0) {
                func_02013794(&mUnk_1adb0[v4].mUnk_8c, a2);
            }
        }
    }
}

typedef s32 (*FN)(...);
s32 func_0202208c(...);

void UnkStruct_ov030_020d0a8c::func_v5() {
    u32 v4;
    s32 v3;
    u32 v2;
    s32 v1;

    v1 = ((s32) this) + 0x1a900;
    v2 = 0;
    do {
        func_0200abfc(v1);
        func_0200ac0c(v1);
        v2++;
        v1 += 0x78;
    } while (v2 < 8);
    v3 = ((s32) this) + 0xc50;
    v4 = 0;
    do {
        func_ov030_020d51b4(v3);
        v4++;
        v3 += 0xd50;
    } while (v4 < 0x1f);
    func_0200650c((struct Unk0200650cZ *) (((s32) this) + 0x1acc0));
    func_0200650c((struct Unk0200650cZ *) (((s32) this) + 0x1ad0c));
    func_ov030_020d1840(this, (struct Unk0200a910 *) (((s32) this) + 0x1ad58));
    *(volatile s32 *) 0x4000014 = 0;
    *(volatile s32 *) 0x4000018 = 0;
}

s32 func_ov030_020d51f0(...);

// non-matching: pool, regs, order: 32 words differ (first +0x18)
void func_ov030_020d1378(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    u32 v7;
    s32 v8;
    s32 v9;
    u8 sp0[8];

    v1 = a0;
    if (*(s32 *) ((u8 *) ((u8 *) &data_ov030_020d5e30) + 0x90) != 0) {
        if (*(s32 *) ((u8 *) v1 + 0x1b1f0) >= *(s32 *) ((u8 *) v1 + 0x1b1ec)) {
            return;
        }
        ((s32(*)(...)) func_0203ed2c)(v1 + 0x10);
        return;
    }
    v2 = 0;
    if (*(s32 *) ((u8 *) v1 + 0x1b1ec) > 0) {
        v3 = v1 + 0xc50;
        v4 = v1 + 0x1b0;
        do {
            func_ov030_020d51f0(v3, v4 + 0x1b000);
            v2++;
            v3 += 0xd50;
        } while (v2 < *(s32 *) ((u8 *) v1 + 0x1b1ec));
    }
    s32 v5 = v1 + 0x1ae3c;
    v6 = v1 + 0x1adb4;
    v7 = 0;
    v8 = (s32) sp0;
    for (; v7 < 5; v7++) {
        if (*(s32 *) ((u8 *) v1 + 0x1adb0) == 1) {
            v9 = *(s32 *) ((u8 *) v5 + 8);
            *(s32 *) ((u8 *) sp0) = *(s32 *) ((u8 *) v5 + 4);
            *(s32 *) ((u8 *) sp0 + 4) = v9;
            ((s32(*)(...)) func_0200b91c)(v6, *(volatile s32 *) 0x4000000 & 0x300010, (s32) ((u8 *) &data_020aa7d4),
                                          v8);
        }
        v1 += 0xcc;
        v5 += 0xcc;
        v6 += 0xcc;
    }
}

// non-matching: size: 24 bytes smaller (0xcc vs 0xe4); 15 words differ (first +0x0)
void UnkStruct_ov030_020d0a8c::func_v4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
    if (data_ov030_020d5e30.mUnk_90 != 0) {
        v2 = v1 & ~0x18;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208 | 0x8000;
        if (mUnk_1b1f0 < mUnk_1b1ec) {
            *(volatile s32 *) 0x4000014 = 0;
        } else {
            *(volatile s32 *) 0x4000014 = 0x1000000;
        }
        *(volatile s32 *) 0x4000018 = 0;
    } else {
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4 | 0x8000;
        v3 = mUnk_1b1b4;
        v4 = mUnk_1b1b0;
        *(volatile s32 *) 0x4000014 = 0x1ff0000 & (-v3 >> 0xc) - 0x28 << 0x10;
        v5 = v4;
        v6 = v3;
        *(volatile s32 *) 0x4000018 = 0x100;
        v2 = v1 | 0x18;
    }
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (v2 << 8);
}

struct Unkov030_020d1564Z {
    /* 00000 */ s32 pad_00[27478];
    /* 1ad58 */ s32 mUnk_1ad58;
    /* 1ad5c */ s32 pad_1ad5c[292];
    /* 1b1ec */ s32 mUnk_1b1ec;
};

struct Unkov030_020d1564Y_2 {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 mUnk_58;
};

s32 func_ov030_020d2b4c(...);

void func_ov030_020d1564(struct Unkov030_020d1564Z *a0) {
    struct {
        s32 sp10;
        u8 pad30[0x1c];
        u8 sp30[56];
    } st;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 t0;
    s32 t1;

    ((s32(*)(...)) func_0200a82c)(&st.sp10);
    t1 = 3;
    t0 = (*(vu16 *) 0x400000e & 0x43) | 0x204 | 0x400;
    *(vu16 *) 0x400000e = t0;
    a0->mUnk_1ad58 = t1;
    ((s32(*)(...)) func_ov030_020d17ac)(a0, &a0->mUnk_1ad58, 0x2595, 0x2596, 0x2597);
    ((s32(*)(...)) func_ov030_020d17f8)(a0, &a0->mUnk_1ad58);
    v1 = ((*(struct Unkov030_020d1564Y_2 **) &data_ov030_020d5e20)->mUnk_58 & 8) != 0;
    if (v1 == 0) {
        ((s32(*)(...)) func_ov030_020d2ad0)(a0, 0xb, 0, 0x1b, 0xa, 0x14, 0xc, 3);
    }
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 4 | 0x8000;
    st.sp10 = 1;
    ((s32(*)(...)) func_0200a8b8)(&st.sp10, st.sp30, 0x2598, 0);
    ((s32(*)(...)) DC_StoreAll)();
    v2 = ((*(struct Unkov030_020d1564Y_2 **) &data_ov030_020d5e20)->mUnk_58 & 8) != 0;
    if (v2 == 1) {
        v3 = a0->mUnk_1b1ec;
        v4 = (s16) (v3 & 3) * 6 + 3;
        v5 = v3 >> 2;
        func_ov030_020d2b4c(a0, &st.sp10, 0x15, 0x38, v4, v5 * 7, 6, 7);
    }
    ((s32(*)(...)) DC_StoreAll)();
    ((s32(*)(...)) func_0200a988)(&st.sp10, 0, 0, 0);
    ((s32(*)(...)) func_0200a8f0)(&st.sp10);
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x208;
    st.sp10 = 1;
    ((s32(*)(...)) func_ov030_020d17ac)(a0, &st.sp10, 0x2599, 0x259a, 0x259b);
    ((s32(*)(...)) func_0200a910)(&st.sp10, 0, 0, 0);
    ((s32(*)(...)) func_0200a988)(&st.sp10, 0, 0, 0);
    ((s32(*)(...)) func_ov030_020d1840)(a0, &st.sp10);
    ((s32(*)(...)) func_0200a8b8)(&st.sp10, st.sp30, 0x259d, 0);
    ((s32(*)(...)) DC_StoreAll)();
    ((s32(*)(...)) func_0200a988)(&st.sp10, 0, 0x800, 0);
    ((s32(*)(...)) func_0200a8f0)(&st.sp10);
    ((s32(*)(...)) func_0200a854)(&st.sp10);
}

void func_ov030_020d17ac(UnkStruct_ov030_020d0a8c *a0, struct Unk0200a910 *a1, s32 a2, s32 a3, s32 a4) {
    a1->func_0200a8b8(a1->mUnk_04, a2, 0);
    a1->func_0200a8b8(&a1->mUnk_3c, a3, 0);
    a1->func_0200a8b8(a1->mUnk_20, a4, 0);
    DC_StoreAll();
}

void func_ov030_020d17f8(UnkStruct_ov030_020d0a8c *a0, struct Unk0200a910 *a1) {
    a1->func_0200a910(0, 0, 0);
    a1->func_0200a988(0, 0, 0);
    a1->func_0200aa00(0, 0, 0);
}
