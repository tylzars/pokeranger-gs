#include "ov003/code_02117fcc.h"
#include "main/code_02023f64.h"
#include "ov003/code_02102428.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210c32c.h"
#include "ov003/code_02112084.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02001000.h"
#include "fixed_arctangent.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_02073ec4.h"
#include "code_02073fdc.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02118c30.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"

u8 data_ov003_0211dce4[16] = "LoadResource";
u8 data_ov003_0211dcf4[16] = "ReleaseResource";
u8 data_ov003_0211dd58[20] = {0x53, 0x74, 0x61, 0x66, 0x66, 0x72, 0x6f, 0x6c, 0x6c, 0x53, 0x63, 0x65, 0x6e, 0x65, 0x2e, 0x63, 0x70, 0x70, 0, 0};

void UnkStruct_021179f0::func_v7(s32 a1) {
    s32 v1;
    s32 v2;

    func_0201d6b4((struct Unk0201d6b4 *) ((s32) &data_020b4da4));
    v1 = *(s32 *) ((u8 *) this + 0x14);
    if (v1 != 0) {
        ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x10))(v1);
    }
    v2 = *(s32 *) ((u8 *) this + 0x10);
    if (v2 == 0) {
        return;
    }
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 0x10))(v2);
}

void UnkStruct_02107fec::func_ov003_02118014(struct Unkov003_0210a16c *a1, struct Unkov003_02122cd8 *a2) {
    s32 v1;

    *(s32 *) ((u8 *) this + 4) = (s32) a1;
    *(s32 *) ((u8 *) this + 8) = (s32) a2;
    *(s32 *) ((u8 *) this + 0x1c) = 0;
    *(s32 *) ((u8 *) this + 0x20) = 0;
    *(u16 *) ((u8 *) this + 0x2a) = 0;
    *(u16 *) ((u8 *) this + 0x2c) = 0;
    *(s32 *) ((u8 *) this + 0x24) = 0;
    v1 = *(s32 *) ((u8 *) this + 4);
    *(s32 *) ((u8 *) v1 + 0x1e8) |= 2;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 4) + 0x258) = 0;
    *(s32 *) ((u8 *) this + 0x30) = 0;
    *(s32 *) ((u8 *) this + 0x34) = 0x3999;
    func_ov003_0210c6e4((struct Unkov003_0210a16c *) (*(s32 *) ((u8 *) this + 4)), 1);
}

void UnkStruct_0211dcbc::func_v0(struct Unkov003_0211806cB *a1) {
    s32 v1;

    v1 = 0;
    if (a1->mUnk_270 == 0xc) {
        if ((mUnk_04->mUnk_1e8 & 0x4000000) == 0) {
            v1 = func_ov003_021184d4();
            if (v1 == 0) {
                v1 = func_ov003_02118410();
            }
        } else {
            mUnk_30 = v1;
        }
        func_ov003_021180d4(a1, v1);
        return;
    }
    mUnk_30 = v1;
    func_ov003_021181a0(a1, v1);
}

void UnkStruct_0211dcbc::func_ov003_021181a0(struct Unkov003_0211806cB *a1, s32 a2) {
    struct Unkov003_02122cd8 *p = data_ov003_02122cd8;
    s32 v1 = p->mUnk_58;
    s32 v2 = p->mUnk_5c;
    s32 v3 = p->mUnk_60;

    if (a2 != 0) {
        mUnk_1c++;
        if (mUnk_1c > mUnk_20) {
            mUnk_20 = data_020c20bc_inline(0x100);
            mUnk_1c = 0;
            mUnk_2a = data_020c20bc_inline(0x2001) - 0xaaa;
            mUnk_2c += data_020c20bc_inline(0x4001) - 0x2000;
        }
    } else {
        mUnk_2a = 0x38e;
        mUnk_2c = v2;
    }
    s32 v4 = a1->mUnk_e48;

    if (v4 & 0x10) {
        s16 v5 = mUnk_2c;
        s16 v6 = v5 - v2;

        if (v6 > 0xb6) {
            v2 += 0xb6;
            if (v4 & 0x20) {
                v3 += 36.408890f;
                if (v3 > 0x2000) {
                    v3 = 0x2000;
                }
            }
        } else if (v6 < -0xb6) {
            v2 -= 0xb6;
            if (v4 & 0x20) {
                v3 -= 36.408890f;
                if (v3 < -0x2000) {
                    v3 = -0x2000;
                }
            }
        } else {
            if (v4 & 0x20) {
                if ((float) v3 > 36.408890f) {
                    v3 -= 36.408890f;
                } else if ((float) v3 < -36.408890f) {
                    v3 += 36.408890f;
                } else {
                    v3 = 0;
                }
            }
            v2 = v5;
        }
    }
    if (v4 & 8) {
        s16 v7 = mUnk_2a;
        s32 v8 = v7 - v1;

        if ((float) v8 > 18.204445f) {
            v1 += 18.204445f;
        } else if ((float) v8 < -18.204445f) {
            v1 -= 18.204445f;
        } else {
            v1 = v7;
        }
    }
    p->mUnk_58 = v1;
    p->mUnk_5c = v2;
    p->mUnk_60 = v3;
}

struct Unkov003_0211806c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_0210cf10_2 *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x10];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s16 mUnk_28;
    /* 2a */ u8 pad_2a[0x6];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_0210cf10_2 {
    /* 000 */ struct Unkov003_0210cf10B *mUnk_00;
    /* 004 */ u8 pad_04[0x1e4];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ u8 pad_1ec[0x74];
    /* 260 */ u16 mUnk_260;
    /* 262 */ u8 pad_262[0x62e];
    /* 890 */ s32 mUnk_890;
    /* 894 */ u8 pad_894[0xc];
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
};

s32 func_ov003_0210cf10(...);

// non-matching: size: 4 bytes larger (0xd0 vs 0xcc); 7 words differ (first +0x74)
void func_ov003_021180d4(struct Unkov003_0211806c *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov003_0210cf10_2 *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (a0->mUnk_04->mUnk_890 != 0) {
        v1 = a0->mUnk_24 + 1;
        a0->mUnk_24 = v1;
        if (v1 >= 0xb4) {
            a0->mUnk_24 = 0;
        }
        v2 = a0->mUnk_04;
        if (a0->mUnk_24 >= 0x90) {
            if (v2->mUnk_8a0 != 0) {
                v2->mUnk_8a4 = 0;
            }
        } else if (v2->mUnk_8a0 != 1) {
            v2->mUnk_8a4 = 1;
        }
    }
    ((UnkStruct_0211dcbc *) a0)->func_ov003_021181a0((struct Unkov003_0211806cB *) a1, 1);
    v4 = a0->mUnk_30;
    if (a2 != 0) {
        v5 = v4 + 0x333;
        a0->mUnk_30 = v5;
        v6 = a0->mUnk_34;
        if (v5 > v6) {
            a0->mUnk_30 = v6;
        }
        a0->mUnk_04->mUnk_260 = a0->mUnk_28;
    } else {
        v7 = v4 - 0x333;
        a0->mUnk_30 = v7;
        if (v7 < 0) {
            a0->mUnk_30 = 0;
        }
    }
    func_ov003_0210cf10(a0->mUnk_04, a0->mUnk_30);
}

struct Unkov003_02118410Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_02118410Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov003_02118410Z **mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[5];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[0x6];
    /* 30 */ s32 mUnk_30;
};

struct Unkov003_02118410X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x5];
    /* 0d */ u8 mUnk_0d;
};

struct Unkov003_02118410W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02118410X *func_02001d9c(...);

// non-matching: size: 24 bytes smaller (0xac vs 0xc4); 22 words differ (first +0x4)
s32 func_ov003_02118410(struct Unkov003_02118410Y *a0) {
    struct Unkov003_02118410X *v1 __attribute__((aligned(4)));
    struct Unkov003_02118410Z **v2;
    struct Unkov003_02118410W *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = func_02001d9c(((u8 *) &data_020aa19c));
    if (v1->mUnk_0d != 0) {
        v2 = a0->mUnk_04;
        v3 = (Unkov003_02118410W *) ((*v2)->mUnk_2c(v2));
        v4 = v3->mUnk_00;
        v5 = v1->mUnk_06;
        v6 = v3->mUnk_04;
        v7 = v5 << 0xc;
        v8 = v1->mUnk_04 << 0xc;
        v9 = v6;
        v10 = v8 - v4;
        v11 = (v5 << 0xc) - v6;
        v12 = v10 < 0 ? -v10 : v10;
        v13 = v4;
        if (v12 < 0x8000) {
            v14 = v11 < 0 ? -v11 : v11;
            if (v14 < 0x8000) {
                v15 = v9;
                a0->mUnk_0c = v13;
                a0->mUnk_10 = v15;
                a0->mUnk_30 = 0;
                return 0;
            }
        }
        a0->mUnk_0c = v8;
        a0->mUnk_10 = v7;
        a0->mUnk_28 = ((s32(*)(...)) FX_Atan2Idx)(v11, v10);
        return 1;
    }
    return 0;
}

struct Unkov003_021184d4Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_021184d4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov003_021184d4Z **mUnk_04;
    /* 08 */ s32 pad_08[8];
    /* 28 */ u16 mUnk_28;
};

struct Unkov003_021184d4X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_021184d4W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size, frame: 72 bytes smaller (0x9c vs 0xe4); 35 words differ (first +0x0)
s32 func_ov003_021184d4(struct Unkov003_021184d4Y *a0) {
    u16 v1;
    struct Unkov003_021184d4Z **v2;
    struct Unkov003_021184d4X *v3;
    struct Unkov003_021184d4Z **v4;
    s32 v5;
    s32 v6;
    struct Unkov003_021184d4W *v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = data_020aa0f4.func_0200148c()->mUnk_04 & 0xf0;
    if (v1 != 0) {
        v2 = a0->mUnk_04;
        v3 = (Unkov003_021184d4X *) (((UnkVirtuals *) v2)->func_v11());
        v4 = a0->mUnk_04;
        v5 = v3->mUnk_00;
        v6 = v3->mUnk_04;
        v7 = (Unkov003_021184d4W *) (((UnkVirtuals *) v4)->func_v11());
        v8 = v7->mUnk_00;
        v9 = v8;
        v10 = v7->mUnk_04;
        if ((v1 & 0x10) != 0) {
            v9 = v8 + 0xa000;
        } else if ((v1 & 0x20) != 0) {
            v9 = v8 - 0xa000;
        }
        if ((v1 & 0x80) != 0) {
            v10 += 0xa000;
        } else if ((v1 & 0x40) != 0) {
            v10 -= 0xa000;
        }
        a0->mUnk_28 = ((s32(*)(...)) FX_Atan2Idx)(v10 - v6, v9 - v5);
        return 1;
    }
    return 0;
}

UnkStruct_021185b8::UnkStruct_021185b8() {}

UnkStruct_021185b8::~UnkStruct_021185b8() {}

// non-matching: regs, sched: 17 words differ (first +0xf4)
void func_ov003_021185e0(void) {
    ((s32(*)(...)) func_0206512c)();
    ((s32(*)(...)) func_02009aa0)(((s32 *) &data_020aa7a0));
    ((s32(*)(...)) GX_SetGraphicsMode)(1, 0, 1);
    ((s32(*)(...)) func_02009dd0)(((s32 *) &data_020aa7a0), 3);
    ((s32(*)(...)) func_02009de4)(((s32 *) &data_020aa7a0), 0x20);
    ((s32(*)(...)) GX_SetBankForBG)(8);
    ((s32(*)(...)) func_02073708)(0x10);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x4000008 = (*(vu16 *) 0x4000008 & ~3) | 2;
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & ~3) | 3;
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & ~3) | 1;
    *(vu16 *) 0x400000e = *(vu16 *) 0x400000e & ~3;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1500;
    ((s32(*)(...)) GXS_SetGraphicsMode)(0);
    ((s32(*)(...)) func_02073f6c)(0x100);
    ((s32(*)(...)) GX_SetBankForSubBG)(4);
    ((s32(*)(...)) GX_SetBankForSubBGExtPltt)(0x80);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & 0x43) | 0xc;
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & 0x43) | 0x294;
    *(vu16 *) 0x4001008 = (*(vu16 *) 0x4001008 & ~3) | 3;
    *(vu16 *) 0x400100a = (*(vu16 *) 0x400100a & ~3) | 2;
    *(vu16 *) 0x400100c = (*(vu16 *) 0x400100c & ~3) | 1;
    *(vu16 *) 0x400100e = *(vu16 *) 0x400100e & ~3;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 1, 0xf, 0, 0);
    ((s32(*)(...)) G3X_SetClearColor)(0, 0, 0x7fff, 0x3f, 0);
    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
}

struct Unkov003_02118794 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 **mUnk_10;
    /* 14 */ struct Unkov003_02118794B *mUnk_14;
};

struct Unk02002330_14 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002d14_13 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02002d14B *mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_13 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002d14_13 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002d14_13 mUnk_6400;
};

struct Unk020aa2d4_13 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_14 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_13 mUnk_26c;
};

struct Unk020a1e78_27 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov003_0211c94c {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov003_02114138B {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_66 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov003_02114138J {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138C *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_02114138C {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02114138J mUnk_148;
};

struct Unkov003_02114138K {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138D *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_02114138D {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02114138K mUnk_148;
};

struct Unkov003_02114138L {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138E *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_02114138E {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02114138L mUnk_148;
};

struct Unkov003_02114138M {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138F *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_02114138F {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02114138M mUnk_148;
};

struct Unkov003_02114138N {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138G *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_02114138G {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02114138N mUnk_148;
};

struct Unkov003_02114138O {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02114138H *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_02114138H {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02114138O mUnk_148;
};

struct Unkov003_02114138 {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02114138B mUnk_148;
    /* 1d4 */ struct Unkov003_02114138C mUnk_1d4;
    /* 3a8 */ struct Unkov003_02114138D mUnk_3a8;
    /* 57c */ struct Unkov003_02114138E mUnk_57c;
    /* 750 */ struct Unkov003_02114138F mUnk_750;
    /* 924 */ struct Unkov003_02114138G mUnk_924;
    /* af8 */ struct Unkov003_02114138H mUnk_af8;
    /* ccc */ u8 pad_ccc[0x4];
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ u8 pad_cd4[0x4];
    /* cd8 */ s32 mUnk_cd8;
    /* cdc */ s32 mUnk_cdc;
};

struct Unkov003_02101df4 {
    /* 00 */ struct Unk020a1e78_27 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_021128d0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov003_0210baec_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 mUnk_04[0x58];
    /* 5c */ u8 mUnk_5c[0x6c];
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
};

struct Unkov003_02109db8B_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02109db8_2 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_0210bee0C_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_0210bee0B_3 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_0210bee0B_3 {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_0210bee0C_3 mUnk_148;
};

struct Unkov003_0210bee0_2 {
    /* 000 */ u8 pad_00[0x35c];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ s32 mUnk_364;
    /* 368 */ s32 mUnk_368;
    /* 36c */ u8 pad_36c[0x4];
    /* 370 */ s32 mUnk_370;
    /* 374 */ u8 pad_374[0x8];
    /* 37c */ struct Unkov003_0210bee0B_3 mUnk_37c;
    /* 550 */ u8 pad_550[0xc];
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s32 mUnk_560;
    /* 564 */ u8 pad_564[0x4];
    /* 568 */ s32 mUnk_568;
    /* 56c */ u8 pad_56c[0xc];
    /* 578 */ u8 mUnk_578[0x288];
    /* 800 */ struct Unk020a1e78_27 *mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ struct Unkov003_02109db8_2 *mUnk_80c;
    /* 810 */ u8 mUnk_810[0x188];
    /* 998 */ s32 mUnk_998;
};

struct Unkov003_02109db8_2 {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02109db8B_3 mUnk_148;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ struct Unk020a1e78_27 *mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ struct Unkov003_02109db8_2 *mUnk_240;
    /* 244 */ u8 pad_244[0x14];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x14];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ u8 pad_28c[0x18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ s32 mUnk_2bc;
    /* 2c0 */ u8 mUnk_2c0[0x7c];
    /* 33c */ struct Unkov003_0210bee0_2 mUnk_33c;
};

struct Unkov003_02119264_2 {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ u8 mUnk_4c[0x50];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ u8 pad_a8[0x4];
    /* ac */ s32 mUnk_ac;
};

struct Unkov003_02118794C {
    /* 00 */ struct Unk020a1e78_27 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_02113da0B {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov003_02113da0 {
    /* 000 */ struct Unk020a1e78_27 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_66 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov003_02113da0B mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x24c];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unkov003_02115698_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u8 mUnk_10[0x4c];
    /* 5c */ s32 mUnk_5c;
};

struct Unk0200d080_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
};

struct Unkov003_02118794B {
    /* 0000 */ struct Unkov003_0211c94c *mUnk_00;
    /* 0004 */ struct Unk0200d080_2 mUnk_04;
    /* 0018 */ struct Unkov003_02109db8_2 mUnk_18;
    /* 0cf0 */ u8 pad_cf0[0xc];
    /* 0cfc */ struct Unkov003_02101df4 mUnk_cfc;
    /* 0d14 */ u8 pad_d14[0x10];
    /* 0d24 */ struct Unkov003_0210baec_2 mUnk_d24;
    /* 0df4 */ struct Unkov003_021128d0 mUnk_df4;
    /* 0e08 */ struct Unkov003_02118794C mUnk_e08;
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 mUnk_e48;
    /* 0e4c */ s32 mUnk_e4c;
    /* 0e50 */ s32 mUnk_e50;
    /* 0e54 */ u8 pad_e54[0xc];
    /* 0e60 */ struct Unkov003_02113da0 mUnk_e60;
    /* 128c */ struct Unkov003_02114138 mUnk_128c;
    /* 1f6c */ u8 pad_1f6c[0x4];
    /* 1f70 */ struct Unkov003_02115698_2 mUnk_1f70;
    /* 1fd0 */ u8 mUnk_1fd0[0x280];
    /* 2250 */ s32 mUnk_2250;
    /* 2254 */ u8 pad_2254[0x20];
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ u8 pad_2278[0xc0];
    /* 2338 */ u8 mUnk_2338[0x78];
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ u8 pad_23b4[0x1c];
    /* 23d0 */ struct Unkov003_02119264_2 mUnk_23d0;
};

extern struct Unkov003_0211c94c data_ov003_0211c94c;
extern u8 data_ov003_0211dce4[];
extern struct Unkov003_0211c94c data_ov003_0211dda0;
struct Unkov003_02118794B *_Znwm(...);
s32 func_ov003_02101df4(...);
s32 func_ov003_021128d0(...);
s32 func_ov003_0210bee0(...);
s32 func_ov003_02113da0(...);
s32 func_ov003_02114138(...);

void func_ov003_02118794(struct Unkov003_02118794 *a0) {
    struct Unkov003_02118794B *v1;
    struct Unkov003_02118794C *v2;

    func_02002960((*(struct Unk020aa2d4_13 **) &data_020aa2d4), 0, ((u8 *) &data_ov003_0211dd58), 0x94,
                  data_ov003_0211dce4);
    v1 = _Znwm(0x2480);
    if (v1) {
        v1->mUnk_00 = &data_ov003_0211c94c;
        func_0200d080((struct Unk0200d080 *) &v1->mUnk_04);
        func_ov003_0210bee0(&v1->mUnk_18);
        func_ov003_02101df4(&v1->mUnk_cfc);
        func_ov003_0210baec((struct Unkov003_0210baec *) &v1->mUnk_d24);
        func_ov003_021128d0(&v1->mUnk_df4);
        v2 = &v1->mUnk_e08;
        v1->mUnk_e08.mUnk_00 = ((struct Unk020a1e78_27 *) &data_020a27b4);
        v2->mUnk_04 = 0;
        v2->mUnk_08 = 0;
        v2->mUnk_0c = 0;
        v2->mUnk_18 = 0;
        func_020020a4((struct Unk020b7c7c *) v2->mUnk_1c);
        v2->mUnk_34 = 0;
        v1->mUnk_e40 = 0;
        v1->mUnk_e44 = 0;
        v1->mUnk_e48 = 0x4bd;
        v1->mUnk_e4c = -1;
        v1->mUnk_e50 = -1;
        func_ov003_02113da0(&v1->mUnk_e60);
        func_ov003_02114138(&v1->mUnk_128c);
        func_ov003_02115698((struct Unkov003_02115698 *) &v1->mUnk_1f70);
        func_ov003_0210566c((s32) v1->mUnk_1fd0);
        v1->mUnk_2274 = 0;
        func_0200ab40(v1->mUnk_2338);
        v1->mUnk_23b0 = 0;
        v1->mUnk_00 = &data_ov003_0211dda0;
        func_ov003_02119264((struct Unkov003_02119264 *) &v1->mUnk_23d0);
    }
    a0->mUnk_14 = v1;
    a0->mUnk_10 = (int **) (((UnkVirtuals *) v1)->func_v6(5));
    a0->mUnk_14->mUnk_e40 = 5;
    ((UnkStruct_021185b8 *) a0)->func_ov003_02118914();
}

void UnkStruct_021185b8::func_ov003_02118914() {
    s32 v1;
    s32 v2;

    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x14) + 0x2250) = 2;
    v1 = *(s32 *) ((u8 *) this + 0x14);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1)))(v1, this);
    v2 = *(s32 *) ((u8 *) this + 0x10);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2)))(v2, *(s32 *) ((u8 *) this + 0x14));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) this + 0x14) + 0xe44) = 5;
}

void UnkStruct_021185b8::func_v12() {
    s32 v1;
    s32 v2;

    func_020028bc((struct Unk020028bcY *) (*(s32 *) ((u8 *) &data_020aa2d4)));
    func_02002960((struct Unk02002960Z *) (*(s32 *) ((u8 *) &data_020aa2d4)), 0, (u8 *) ((s32) data_ov003_0211dd58),
                  0xc0, (u8 *) ((s32) data_ov003_0211dcf4));
    v1 = *(s32 *) ((u8 *) this + 0x14);
    ((s32(*)(...)) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v1) + 0x14))(v1);
    v2 = *(s32 *) ((u8 *) this + 0x14);
    if (v2 != 0) {
        if (v2 != 0) {
            func_0200ab6c(v2 + 0x2338);
            func_ov003_02105688(v2 + 0x1fd0);
            func_ov003_021156c0(v2 + 0x1f70);
            func_ov003_02114a34((struct Unk020a1e78 **) (v2 + 0x128c));
            func_ov003_02113f18((struct Unk020a1e78 **) (v2 + 0xe60));
            func_0200e470((void **) (v2 + 0xe08));
            func_ov003_021128f0(v2 + 0xdf4);
            func_ov003_0210bb1c(v2 + 0xd24);
            func_ov003_0210c1b4(v2 + 0x18);
            func_0200119c((void *) v2);
        }
        *(s32 *) ((u8 *) this + 0x14) = 0;
    }
    *(s32 *) ((u8 *) this + 0x14) = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
}

s32 UnkStruct_021185b8::func_v2() {
    func_ov003_02118a6c((struct Unkov003_02118a6cY *) this, mUnk_14, 0);
}

struct Unkov003_02118a58 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_02118a6cD **mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_02118a6cD {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

s32 func_ov003_02118a6c(struct Unkov003_02118a58 *a0, struct Unkov003_02118a6cW *a1, s32 a2) {
    struct Unkov003_02118a6cD **v1;
    s32 v2;
    struct Unkov003_02118a6cD **v3;
    struct Unkov003_02118a6cD **v4;
    struct Unkov003_02118a6cD **v6;
    struct Unkov003_02118a6cD **v7;
    struct Unkov003_02118a6cD **v8;
    s32 v9;

    v1 = a0->mUnk_10;
    v2 = -2;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v6(a1, 1);
    }
    v3 = a0->mUnk_10;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v1(a1, 1);
    }
    ((UnkVirtuals *) a1)->func_v1(1);
    v4 = a0->mUnk_10;
    if (v4) {
        ((UnkVirtuals *) v4)->func_v2(a1, 1);
    }
    s32 v5 = a1->mUnk_e44;
    if (v5 != 0) {
        v6 = (Unkov003_02118a6cD **) (((UnkVirtuals *) a1)->func_v6(v5));
        v7 = a0->mUnk_10;
        if (v6 != v7) {
            if (v7) {
                ((UnkVirtuals *) v7)->func_v5(a1);
            }
            a0->mUnk_10 = v6;
            a1->mUnk_e40 = v5;
            v8 = a0->mUnk_10;
            if (v8) {
                ((UnkVirtuals *) v8)->func_v0(a1);
            }
        }
        a1->mUnk_e44 = 0;
    }
    v9 = a1->mUnk_e4c;
    if (v9 >= 0) {
        v2 = v9;
    }
    return v2;
}

void UnkStruct_021185b8::func_v3() {
    func_ov003_02118b80(this);
}

struct Unkov003_02118b80 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unkov003_02118b80D **mUnk_10;
    /* 14 */ struct Unkov003_02118b80E **mUnk_14;
};

struct Unk020ab4a0_17 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

struct Unkov003_02118b80D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_02118b80E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov003_02118b80(struct Unkov003_02118b80 *a0) {
    struct Unk020ab4a0_17 *v1;
    struct Unkov003_02118b80E **v2;
    struct Unkov003_02118b80D **v3;

    v1 = ((struct Unk020ab4a0_17 *) &data_020ab4a0);
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) v1);
    func_0200cee4((struct Unk0200ce64 *) v1, (struct Unk0200d0a8 *) (a0->mUnk_14 + 1));
    v2 = a0->mUnk_14;
    (*v2)->mUnk_08(v2);
    v3 = a0->mUnk_10;
    if (v3) {
        (*v3)->mUnk_0c(v3);
    }
    func_0200cf88((struct Unk0200ce64 *) v1);
    func_0200cef8((struct Unk0200ce64 *) v1);
    *(volatile s32 *) 0x4000540 = 1;
}

void UnkStruct_021185b8::func_v4() {
    struct Unkov003_02118bf8Z **v1;

    v1 = (struct Unkov003_02118bf8Z **) mUnk_14;
    (*v1)->mUnk_0c(v1);
}

void UnkStruct_021185b8::func_v7(s32 a1) {
    struct Unkov003_02118c10Z **v1;

    v1 = (struct Unkov003_02118c10Z **) mUnk_14;
    if (!v1) {
        return;
    }
    (*v1)->mUnk_10(v1);
}
