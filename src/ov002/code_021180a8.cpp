#include "ov002/code_021180a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02010000.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e2c94_ov002.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "main/code_02011414.h"
#include "main/code_0201071c.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0200ce30.h"
#include "ov002/code_0211bfe4.h"

// non-matching: size, frame: sub sp #36 vs #32; a0 and i in sl, r9 vs r6, r5; an add of mUnk_25fc before the loop vs
// none; 8 bytes larger (0x35c vs 0x354)
void UnkStruct_02116418::func_ov002_021180a8() {
    s32 i;
    struct Unk020031ac pos = *(struct Unk020031ac *) data_020ab4a0.mUnk_14;

    mUnk_2574 = pos;
    for (i = 0; i < mUnk_18; i++) {
        if (mUnk_24[i] <= 0) {
            continue;
        }
        if (mUnk_2554[i] != 0) {
            if (--mUnk_2554[i] == 0) {
                s32 d = mUnk_25fc[i].mUnk_00->func_v11()->mUnk_00 - pos.mUnk_00;
                s32 r;

                if (func_02003228(d) < 0x1000) {
                    r = func_02003234(2);
                } else {
                    r = d > 0 ? 0 : 1;
                }
                if (r == 0) {
                    struct Unk020031ac t;

                    t.mUnk_04 = mUnk_25fc[i].mUnk_00->func_v11()->mUnk_04;
                    t.mUnk_00 = pos.mUnk_00 - 0xc0000;
                    mUnk_25fc[i].mUnk_00->func_v12(&t, 0x3000);
                    func_02010968((void *) mUnk_25fc[i].mUnk_00, 0x6000);
                    mUnk_25fc[i].mUnk_00->func_v5(2, 0);
                } else {
                    struct Unk020031ac t;

                    t.mUnk_04 = mUnk_25fc[i].mUnk_00->func_v11()->mUnk_04;
                    t.mUnk_00 = pos.mUnk_00 + 0xc0000;
                    mUnk_25fc[i].mUnk_00->func_v12(&t, 0x3000);
                    func_02010968((void *) mUnk_25fc[i].mUnk_00, 0x2000);
                    mUnk_25fc[i].mUnk_00->func_v5(2, 0);
                }
                func_020114d4((struct Unk020114d4_48 *) &mUnk_25fc[i].mUnk_00->mUnk_148, 3, 8, 0x7fff, 0);
                mUnk_25fc[i].mUnk_00->mUnk_128 = 1;
                mUnk_25fc[i].mUnk_00->mUnk_130 = i + 1 + 0x4000;
                data_020b617c.func_020220cc(mUnk_25fc[i].mUnk_0e, 0x40);
            }
        } else {
            switch (mUnk_2534[i]) {
                case 1: {
                    UnkStruct_020103f4 **p = &mUnk_25fc[i].mUnk_00;

                    if (((*p)->mUnk_134 > 0 && (*p)->func_v11()->mUnk_00 - mUnk_2574.mUnk_00 >= 0x60000) ||
                        ((*p)->mUnk_134 < 0 && mUnk_2574.mUnk_00 - (*p)->func_v11()->mUnk_00 >= 0x60000)) {
                        func_02013d90((struct Unk02013d90_24 *) &(*p)->mUnk_f0, 0x40000, 0x20, 0x40000);
                        mUnk_2534[i] = 2;
                    }
                    break;
                }
                case 2:
                    if (mUnk_25fc[i].mUnk_00->func_v13() == 0) {
                        func_02011514((struct Unk020114d4 *) &mUnk_25fc[i].mUnk_00->mUnk_148, 1);
                        mUnk_25fc[i].mUnk_00->mUnk_f0.mUnk_08 = 0;
                        mUnk_25fc[i].mUnk_00->mUnk_f0.mUnk_00 &= ~0x80000000;
                        mUnk_25fc[i].mUnk_00->mUnk_130 = 0;
                        mUnk_25fc[i].mUnk_00->mUnk_128 = 0;
                        mUnk_2534[i] = 0;
                        mUnk_14--;
                    }
                    break;
            }
        }
    }
}

UnkStruct_020103f4 *func_ov002_021183fc(struct Unk02026704Y *a0) {
    return (UnkStruct_020103f4 *) func_02012dd0((struct Unk02012dd0Z *) (&data_ov002_02126138), (u32) a0);
}

UnkStruct_020f63c8 *func_ov002_02118414(u32 a0, s32 a1) {
    UnkStruct_020d3fe4 *p = data_ov002_021260e0;
    s32 v = 0;

    switch ((s32) a0) {
        case -1:
            v = (s32) p->func_v11(v - 1);
            break;
        case -3:
            v = p->func_v12(v);
            break;
        case -4:
            v = p->func_v12(1);
            break;
        case -5:
            v = p->func_v12(2);
            break;
        case -6:
            v = p->func_v12(3);
            break;
        case -2:
            v = (s32) p->mUnk_12c;
            break;
        case -7:
            v = p->func_v32(v);
            break;
        case -8:
            v = p->func_v32(1);
            break;
        case -9:
            v = p->func_v32(2);
            break;
        case -10:
            v = p->func_v32(3);
            break;
        default:
            switch ((a0 >> 0x1c) & 0xf) {
                case 1:
                    if (a1 != 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_0212981c,
                                                                        (s32(*)()) a0);
                    }
                    if (v == 0 && p->mUnk_1f38 != 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) p->mUnk_1f38,
                                                                        (s32(*)()) a0);
                    }
                    break;
                case 2:
                    if (p->mUnk_1f3c != 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) p->mUnk_1f3c,
                                                                        (s32(*)()) a0);
                    }
                    break;
                case 3:
                    if (p->mUnk_1f44 != 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) p->mUnk_1f44,
                                                                        (s32(*)()) a0);
                    }
                    break;
                case 6:
                    v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_02129858,
                                                                    (s32(*)()) a0);
                    break;
                case 5:
                    v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_0212981c,
                                                                    (s32(*)()) a0);
                    if (v == 0) {
                        v = (s32) (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) &data_ov002_0212981c,
                                                                        (s32(*)()) a0);
                    }
                    break;
                default:
                    v = (s32) ((struct Unk02012e2cZ * (*) (...))
                                   func_02012e2c)((UnkStruct_020eb9ec *) &data_ov002_02126138, (u16) a0 | 0x40000000);
                    break;
            }
            break;
    }
    return (UnkStruct_020f63c8 *) v;
}

s32 func_ov002_02118680(struct Unkov002_02119644 *a0) {
    func_ov002_020e2ec8((UnkStruct_02121170 *) (&data_ov002_02128c10), (s32) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov002_0211869c(void) {
    return func_ov002_020e2eb4((UnkStruct_02121170 *) (&data_ov002_02128c10)) == 0;
}

s32 func_ov002_021186bc(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_021183fc((struct Unk02026704Y *) (*a0));
    if (v1) {
        v1->func_v6();
    }
    return 0;
}

s32 func_ov002_021186e4(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_021183fc((struct Unk02026704Y *) (*a0));
    if (v1) {
        v1->func_v7();
    }
    return 0;
}

struct Unkov002_0211870c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_021186bcB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_ov002_0211870c(struct Unkov002_0211870c *a0) {
    s32 v1;
    s32 v2;
    struct Unkov002_021186bcB **v3;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (struct Unkov002_021186bcB **) func_ov002_021183fc((struct Unk02026704Y *) a0->mUnk_00);
    if (v3) {
        ((UnkVirtuals *) v3)->func_v9(v1, v2);
    }
    return 0;
}

s32 func_ov002_0211874c(struct Unkov002_02119644 *a0) {
    s32 v2;
    s32 v3;
    UnkStruct_020103f4 *v4;
    s32 v1;
    struct Unkov002_0211874cZ b0;

    v1 = a0->mUnk_0c;
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    v4 = func_ov002_021183fc(a0->mUnk_00);
    if (v4) {
        b0.mUnk_00 = v2;
        b0.mUnk_04 = v3;
        func_020139a0((struct Unk020139a0 *) (&v4->mUnk_b0), (struct Unk020139a0B *) (&b0), v1);
    }
    return 0;
}

struct Unkov002_0211879c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211879c(struct Unkov002_0211879c *a0) {
    s32 v1;
    struct Unkov002_021186bcB **v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov002_021186bcB **) func_ov002_021183fc((struct Unk02026704Y *) a0->mUnk_00);
    if (v2) {
        ((UnkVirtuals *) v2)->func_v5(v1, 1);
    }
    return 0;
}

s32 func_ov002_021187d0(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_021183fc((struct Unk02026704Y *) (*a0));
    if (!v1) {
        return 0;
    }
    return v1->func_v11()->mUnk_00 >> 0xc;
}

s32 func_ov002_02118800(s32 *a0) {
    UnkStruct_020103f4 *v1;

    v1 = func_ov002_021183fc((struct Unk02026704Y *) (*a0));
    if (!v1) {
        return 0;
    }
    return v1->func_v11()->mUnk_04 >> 0xc;
}

struct Unkov002_02118830Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_02118830Y {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_02118830X {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

s32 func_ov002_02118830(struct Unkov002_02118830Z *a0) {
    struct Unkov002_02118830Y **v1;
    s32 v2;
    s32 v3;
    struct Unkov002_02118830X **v4;

    v1 = (Unkov002_02118830Y **) (data_ov002_021260e0);
    v2 = a0->mUnk_00 << 0xc;
    v3 = a0->mUnk_04 << 0xc;
    v4 = (Unkov002_02118830X **) (((UnkVirtuals *) v1)->func_v11(-1));
    ((UnkVirtuals *) v4)->func_v9(v2, v3);
    return 0;
}

struct Unkov002_0211887cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211887cY {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_0211887cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov002_0211887c(struct Unkov002_0211887cZ *a0) {
    struct Unkov002_0211887cY **v1;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov002_0211887cX sp0;

    v1 = (*(struct Unkov002_0211887cY ***) &data_ov002_021260e0);
    s32 v2 = a0->mUnk_08;
    v3 = a0->mUnk_00 << 0xc;
    v4 = a0->mUnk_04 << 0xc;
    v5 = ((UnkVirtuals *) v1)->func_v11(-1) + 0xb0;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v4;
    func_020139a0((struct Unk020139a0 *) v5, (struct Unk020139a0B *) &sp0, v2);
    return 0;
}

struct Unkov002_021188d4Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_021188d4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

s32 func_ov002_021188d4(s32 *a0) {
    struct Unkov002_021188d4Z **v1;
    s32 v2;
    struct Unkov002_021188d4Y **v3;

    v1 = (Unkov002_021188d4Z **) (data_ov002_021260e0);
    v2 = *a0;
    v3 = (Unkov002_021188d4Y **) (((UnkVirtuals *) v1)->func_v11(-1));
    ((UnkVirtuals *) v3)->func_v5(v2, 1);
    return 0;
}

s32 func_ov002_02118914(void) {
    UnkStruct_020d3fe4 *v1;
    UnkStruct_020ffee4 *v2;

    v1 = (UnkStruct_020d3fe4 *) *(s32 *) ((u8 *) &data_ov002_021260e0);
    v2 = v1->func_v11(-1);
    return v2->func_v11()->mUnk_00 >> 0xc;
}

s32 func_ov002_0211894c(void) {
    UnkStruct_020d3fe4 *v1;
    UnkStruct_020ffee4 *v2;

    v1 = (UnkStruct_020d3fe4 *) *(s32 *) ((u8 *) &data_ov002_021260e0);
    v2 = v1->func_v11(-1);
    return v2->func_v11()->mUnk_04 >> 0xc;
}

s32 func_ov002_02118984(void) {
    data_020b617c.func_020218b4();
    return 0;
}

s32 func_ov002_0211899c(s32 *a0) {
    data_020b617c.func_02021900(a0[0]);
    return 0;
}

s32 func_ov002_021189b8(void) {
    data_020b617c.func_02021b2c();
    return 0;
}

s32 func_ov002_021189d0(void) {
    data_020b617c.func_02021b7c();
    return 0;
}

s32 func_ov002_021189e8(s32 *a0) {
    data_020b617c.func_02021968(a0[0]);
    return 0;
}

s32 func_ov002_02118a04(s32 *a0) {
    data_020b617c.func_02021b1c(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118a20(s32 *a0) {
    data_020b617c.func_02021c30(a0[0]);
    return 0;
}

void func_ov002_02118a3c(s32 *a0) {
    data_020b617c.func_02021c7c(a0[0]);
}

s32 func_ov002_02118a54(s32 *a0) {
    data_020b617c.func_02021c40(a0[0]);
    return 0;
}

s32 func_ov002_02118a70(s32 *a0) {
    data_020b617c.func_02021c50(a0[0]);
    return 0;
}

s32 func_ov002_02118a8c(s32 *a0) {
    data_020b617c.func_02021d6c(a0[0]);
    return 0;
}

s32 func_ov002_02118aa8(s32 *a0) {
    data_020b617c.func_0202208c(a0[0]);
    return 0;
}

s32 func_ov002_02118ac4(s32 *a0) {
    data_020b617c.func_0202209c(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118ae0(s32 *a0) {
    data_020b617c.func_020220ac(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118afc(s32 *a0) {
    data_020b617c.func_020220cc(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118b18(s32 *a0) {
    data_020b617c.func_020220dc(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118b34(s32 *a0) {
    data_020b617c.func_020220ec(a0[0]);
    return 0;
}

s32 func_ov002_02118b50(s32 *a0) {
    data_020b617c.func_02021d0c(a0[0]);
    return 0;
}

s32 func_ov002_02118b6c(s32 *a0) {
    data_020b617c.func_0202208c(a0[0]);
    return 0;
}

s32 func_ov002_02118b88(s32 *a0) {
    data_020b617c.func_020220ac(a0[0], a0[1]);
    return 0;
}

s32 func_ov002_02118ba4(void) {
    data_020b617c.func_02021998();
    return 0;
}

struct Unkov002_0210b5bc_18 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_19 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_22 {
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

struct Unk02057ec8E_19 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_19 *mUnk_0c;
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

struct Unk02057ec8C_19 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_19 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_22 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_19 mUnk_148;
};

struct Unk02057ec8F_19 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_19 *mUnk_0c;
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

struct Unk02057ec8D_19 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_22 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_19 mUnk_148;
};

struct Unkov003_020e3874B_19 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_18 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_19 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_19 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_19 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_22 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_19 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_19 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_22 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_23 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02058a20G_18 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_19 {
    /* 000 */ struct Unkov002_020ec5d8_19 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_18 *mUnk_108;
    /* 10c */ struct Unk020b617c_18 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_19 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_19 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_18 *mUnk_08;
    /* 0c */ struct Unk020b617c_18 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_22 mUnk_58[1];
};

struct Unk02013d90_22 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_44 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02052a1c_24 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_24 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_24 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_44 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_44 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_22 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_22 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_22 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_22 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_22 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_24 mUnk_1f8;
};

struct Unk020b617c_18 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_44 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_22 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_21 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_22 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_23 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_22 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_19 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_19 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_18 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_19 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_19 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_19 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_19 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_19 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_18 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

s32 func_ov002_02118bbc(s32 *a0) {
    data_020b617c.func_02021a14();
    data_020b617c.func_02021a48(*a0);
    return 0;
}

s32 func_ov002_02118be4(void) {
    return 0;
}

s32 func_ov002_02118bec(void) {
    return 0;
}

s32 func_ov002_02118bf4(void) {
    data_020b617c.func_02021a8c();
    return 0;
}

s32 func_ov002_02118c0c(s32 *a0) {
    data_020b617c.func_02021ac8(a0[0]);
    return 0;
}

void func_ov002_02118c28(void) {
    data_020b617c.func_02021af8();
}

s32 func_ov002_02118c3c(s32 *a0) {
    if (data_020b617c.func_02021c0c() == 1) {
        data_020b617c.func_02021bd0(0);
    } else if (data_020b617c.func_02021af8() == 1) {
        data_020b617c.func_02021a8c();
        data_020b617c.func_02021ac8(*a0);
    } else {
        data_020b617c.func_020218b4();
        data_020b617c.func_02021900(*a0);
    }
    return 0;
}

s32 func_ov002_02118cac(struct Unkov002_02118cacZ *a0) {
    func_0201ccb8((struct Unk0201ccb8Z *) &data_020b4da4, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_02118cc8(struct Unkov002_02119644 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_ov002_02118d04(struct Unkov002_02119644 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_ov002_02118d44(struct Unkov002_02119644 *a0) {
    func_0201cccc(&data_020b4da4, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}
