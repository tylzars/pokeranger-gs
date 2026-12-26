#include "unk_plain_types.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02028e3c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_02105db8.h"
#include "main/code_0201071c.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_020d8404_ov002.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_021006d4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408_types.h"
#include "fx_mtx44.h"
#include "ov002/code_020e9044.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02041f14.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020f7514.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "ov002/code_020e8ff8.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211192c.h"
#include "ov002/code_020ee594.h"

struct Unkov002_020ec2b4_14 {
    /* 000 */ struct UnkS32x2 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020bd31c *mUnk_108;
    /* 10c */ struct Unk020bd31c *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

void CFieldCompanionState::func_v0() {
    mUnk_04 = mUnk_04 | 1;
}

struct Unkov002_020e946cZ {
    /* 000 */ s32 pad_00[77];
    /* 134 */ struct Unk020031ac mUnk_134;
};

struct Unkov002_020e946cY {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ u8 mUnk_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 pad_118[2];
    /* 120 */ struct Unkov002_020e946cZ *mUnk_120;
};

struct Unkov002_020e946cX {
    /* 00 */ s32 pad_00[44];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 pad_bc[2];
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
};

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;

struct Unkov002_020e9214 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ struct Unkov002_020ec2b4_14 mUnk_14;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unkov002_020e96ccZ;
struct Unkov002_020e96ccY;
void func_ov002_020e946c(struct Unkov002_020e946cY *a0, struct Unkov002_020e946cX *a1, s32 a2);
void func_ov002_020e96cc(struct Unkov002_020e96ccZ *a0, struct Unkov002_020e96ccY *a1, s32 a2);

void CFieldCompanionState::func_v1(s32 a1, void *a2) {
    struct Unkov002_020e9214 *v0 = (struct Unkov002_020e9214 *) this;
    struct Unk020bd31c *v1 = (struct Unk020bd31c *) a2;

    if (!(v0->mUnk_04 & 1)) {
        return;
    }
    v0->mUnk_130 &= ~3;
    if (v0->mUnk_12c == 1) {
        Unk020031ac *v2 = ((CActor *) v1)->func_v11();
        Unk020031ac *v3 = func_ov002_020ec5a4((s32) &v0->mUnk_14, (CFieldPartyNpc *) v0->mUnk_14.mUnk_108);
        s32 v4 = a1 * 3;
        s32 v5 = v2->mUnk_00 - v3->mUnk_00;
        s32 v6 = v2->mUnk_04 - v3->mUnk_04;

        if ((u32) func_02003228(v5) < v4 << 0xc && (u32) func_02003228(v6) < v4 << 0xc) {
            ((CActor *) v1)->func_v7();
            v0->mUnk_130 |= 2;
        } else {
            ((CActor *) v1)->func_v12(v3, 0x3000);
        }
        v0->mUnk_130 &= ~8;
        return;
    }
    if (v0->mUnk_130 & 8) {
        if (((CActor *) v1)->func_v13()) {
            return;
        }
        func_ov002_020e986c((s32) v0, v1, 1);
        v0->mUnk_130 &= ~8;
        return;
    }
    if (!func_ov002_020ec788((struct Unkov002_020ec788Y *) &v0->mUnk_14)) {
        if (func_ov002_020ec5d8((struct Unkov002_020ec5d8Z *) &v0->mUnk_14, (CFieldPartyNpc *) v1, 0x1ccc) == 1) {
            struct Unkov002_020e9214B *v8;
            s32 v7;

            v7 = v1->mUnk_0c;
            v8 = v1->mUnk_838;

            if (v7 != 0x80000 && (v8->mUnk_23 < 0 || 8 << v8->mUnk_23 != v7) &&
                (v8->mUnk_24 < 0 || 8 << v8->mUnk_24 != v7) && (v8->mUnk_25 < 0 || 8 << v8->mUnk_25 != v7)) {
                func_ov002_020e986c((s32) v0, v1, 1);
            }
            Unk020031ac *v9 = ((CActor *) v1)->func_v11();
            Unk020031ac *v10 = func_ov002_020ec5a4((s32) &v0->mUnk_14, (CFieldPartyNpc *) v0->mUnk_14.mUnk_108);
            s32 v11 = FX_Atan2Idx(v10->mUnk_04 - v9->mUnk_04, v10->mUnk_00 - v9->mUnk_00);

            if (!((u32) (v1->mUnk_860 << 0x1c) >> 0x1f)) {
                ((CActor *) v1)->func_02010968(v11);
            }
            v0->mUnk_130 |= 1;
            return;
        }
        func_ov002_020e986c((s32) v0, v1, 2);
        return;
    }
    if (v0->mUnk_14.mUnk_108 == v0->mUnk_14.mUnk_10c) {
        ::func_ov002_020e946c((struct Unkov002_020e946cY *) v0, (struct Unkov002_020e946cX *) v1, a1);
    } else {
        func_ov002_020e96cc((struct Unkov002_020e96ccZ *) v0, (struct Unkov002_020e96ccY *) v1, a1);
    }
}

void func_ov002_020e946c(struct Unkov002_020e946cY *a0, struct Unkov002_020e946cX *a1, s32 a2) {
    s32 v4;
    UnkS32x2 *v3;
    struct Unkov002_020e946cZ *v5;
    s32 v13;
    s32 v15;

    v3 = (UnkS32x2 *) func_ov002_020ec5a4((s32) a0->mUnk_14, (CFieldPartyNpc *) a0->mUnk_120);
    func_ov002_020ec2b4((struct Unkov002_020ec5d8Z *) a0->mUnk_14, v3);
    v4 = func_02003108(a0->mUnk_08, a0->mUnk_0c);
    if (func_02003108(v3->mUnk_00 - a1->mUnk_b4, v3->mUnk_04 - a1->mUnk_b8) > v4) {
        v5 = a0->mUnk_120;
        Unk020031ac dir = v5->mUnk_134;
        Unk020031ac sp10;
        s32 x = FX_Mul(a0->mUnk_08, dir.mUnk_00) - FX_Mul(a0->mUnk_0c, dir.mUnk_04);
        s32 y = FX_Mul(a0->mUnk_0c, dir.mUnk_00) + FX_Mul(a0->mUnk_08, dir.mUnk_04);
        sp10.mUnk_00 = v3->mUnk_00 + x;
        sp10.mUnk_04 = v3->mUnk_04 + y;
        v13 = 1;
        if (func_ov002_020eaec8(&data_ov002_0212981c, (Unk020031ac *) &a1->mUnk_b4, (Unk020031ac *) &sp10, 0x7000, 0,
                                v13) == 0 &&
            ((s32(*)(...)) func_ov002_020eaec8)(&data_ov002_0212981c, v3, &sp10, 0x7000, 0, v13) == 0) {
            a0->mUnk_114 = 0;
            func_ov002_020ec2b4((struct Unkov002_020ec5d8Z *) a0->mUnk_14, (struct UnkS32x2 *) &sp10);
            func_ov002_020ec2b4((struct Unkov002_020ec5d8Z *) a0->mUnk_14, v3);
            v13 = 0;
        }
        v15 = data_ov002_021260e0->func_v11(-1)->mUnk_7f8;
        if (v15 == 0) {
            v15 = 0x1ccc;
        }
        func_ov002_020ebfe0((void *) a0->mUnk_14, (struct UnkS32x4 *) &a1->mUnk_b4, v3,
                            (struct UnkS32x2 *) &sp10, v4, (v15 + 0x800) * a2, v13);
        s32 dx = (sp10.mUnk_00 >> 0xc) - (a1->mUnk_b4 >> 0xc);
        s32 dy = (sp10.mUnk_04 >> 0xc) - (a1->mUnk_b8 >> 0xc);
        if (dx != 0 || dy != 0) {
            const Unk020031ac &to = sp10;
            s32 y = to.mUnk_04;
            s32 x = to.mUnk_00;
            a1->mUnk_b0 = 1;
            a1->mUnk_c4 = x;
            a1->mUnk_c8 = y;
            func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 2);
            func_ov002_020e98a4((struct Unkov002_020e9214 *) a0, (struct Unk020bd31c *) a1,
                                (UnkS32x4 *) &a1->mUnk_b4, (UnkS32x4 *) &sp10);
            return;
        }
        func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
        return;
    }
    func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
}

struct Unkov002_020e96ccZ {
    /* 000 */ s32 pad_00[5];
    /* 014 */ u8 mUnk_14[0x108];
    /* 11c */ class CFieldPartyNpc *mUnk_11c;
    /* 120 */ class CFieldPartyNpc *mUnk_120;
};

struct Unkov002_020e96ccY {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[40];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ struct UnkS32x4 mUnk_b4;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
};

void func_ov002_020e96cc(struct Unkov002_020e96ccZ *a0, struct Unkov002_020e96ccY *a1, s32 a2) {
    s32 v2;
    UnkS32x2 *v3;
    CFieldContext **v4;
    s32 v5;
    UnkS32x2 *v6;
    s32 v7;
    s32 v8;
    UnkS32x2 spc;

    UnkS32x2 *v1 __attribute__((aligned(4))) =
        (UnkS32x2 *) func_ov002_020ec5a4((s32) a0->mUnk_14, a0->mUnk_120);
    func_ov002_020ec2b4((struct Unkov002_020ec5d8Z *) a0->mUnk_14, v1);
    v2 = func_02003108(v1->mUnk_00 - a1->mUnk_b4.mUnk_00, v1->mUnk_04 - a1->mUnk_b4.mUnk_04);
    if (a1->mUnk_0c == 1) {
        v3 = (UnkS32x2 *) func_ov002_020ec5a4((s32) a0->mUnk_14, a0->mUnk_11c);
        if (func_02003108(v3->mUnk_00 - a1->mUnk_b4.mUnk_00, v3->mUnk_04 - a1->mUnk_b4.mUnk_04) < v2) {
            func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
            return;
        }
    }
    if (v2 > 0x1c000) {
        v4 = (*(CFieldContext ***) &data_ov002_021260e0);
        v5 = ((CFieldContext *) v4)->func_v11(-1)->mUnk_7f8;
        v6 = &spc;
        if (v5 == 0) {
            v5 = 0x1ccc;
        }
        func_ov002_020ebfe0((void *) a0->mUnk_14, &a1->mUnk_b4,
                            (struct UnkS32x2 *) v1, v6, 0x1c000, (v5 + 0x800) * a2, 1);
        s32 dy = (spc.mUnk_04 >> 0xc) - (a1->mUnk_b4.mUnk_04 >> 0xc);
        s32 dx = (spc.mUnk_00 >> 0xc) - (a1->mUnk_b4.mUnk_00 >> 0xc);
        if (dx != 0 || dy != 0) {
            v7 = spc.mUnk_04;
            v8 = spc.mUnk_00;
            a1->mUnk_b0 = 1;
            a1->mUnk_c4 = v8;
            a1->mUnk_c8 = v7;
            func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 2);
            func_ov002_020e98a4((struct Unkov002_020e9214 *) a0, (struct Unk020bd31c *) a1,
                                &a1->mUnk_b4, (UnkS32x4 *) &spc);
            return;
        }
        func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
        return;
    }
    func_ov002_020e986c((s32) a0, (struct Unk020bd31c *) a1, (s32) 1);
}

void func_ov002_020e986c(s32 a0, struct Unk020bd31c *a1, s32 a2) {
    s32 v1;

    v1 = (a1->mUnk_7dc & 4) != 0;
    if (v1 != 0) {
        return;
    }
    ((CActor *) a1)->func_v5(a2, 0);
}

void func_ov002_020e98a4(struct Unkov002_020e9214 *a0, struct Unk020bd31c *a1, UnkS32x4 *a2, UnkS32x4 *a3) {
    s32 dx = a3->mUnk_00 - a2->mUnk_00;
    s32 dy = a3->mUnk_04 - a2->mUnk_04;
    a0->mUnk_130 |= 0x10;
    u16 h = (a1->mUnk_124 & ~0x3fff) + 0x2000;
    s32 ang = FX_Atan2Idx(dy, dx);
    s32 d = func_02003228(ang - h);
    if (d > 0x8000) {
        d = 0x10000 - d;
    }
    if (d <= 0x2800) {
        return;
    }
    ((CActor *) a1)->func_02010968(ang);
}

struct Unkov002_020e9918X {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u8 mUnk_30;
};

void CFieldCompanionState::func_v3(struct Unkov002_020db5b4Y *a1, struct Unkov002_020f7764Z *a2) {
    struct Unkov002_020db5b4Y *p1 = a1;
    struct Unkov002_020f7764Z *p2 = a2;
    struct Unkov002_020db5b4Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unkov002_020db5b4Y *v7;
    struct Unkov002_020db5b4Y *v8;
    struct Unkov002_020db5b4Y *v9;
    s32 v10;
    struct Unkov002_020db5b4Y *v11;
    struct Unkov002_020db5b4Y *v12;

    if (mUnk_12c == 1) {
        return;
    }
    v1 = p1;
    v2 = v1->mUnk_1f14;
    if (v2 == 1) {
        v3 = v1->mUnk_1f18;
        if (v3 == 0) {
            v4 = p1->mUnk_22b8;
            switch (v4) {
                case 1:
                    v5 = 1;
                    break;
                case 7:
                    v5 = 2;
                    break;
                case 0xa:
                    v5 = 3;
                    break;
                default:
                    v5 = 0;
                    break;
            }
            if (v5 != 3) {
                if (((CFieldContext *) p1)->func_v11(-1)->mUnk_7f4 != 0) {
                    if (((CFieldContext *) p1)->func_v11(-1)->mUnk_7f4 == 1) {
                        goto l57;
                    }
                    if (((CFieldContext *) p1)->func_v11(-1)->mUnk_7f4 == 2) {
                        goto l57;
                    }
                } else {
                l57:;
                    if (((CFieldContext *) p1)->func_v11(-1)->mUnk_83c >= 0) {
                        if (((CFieldContext *) p1)->func_v11(-1)->mUnk_870 == 0) {
                            goto l74;
                        }
                    } else {
                    l74:;
                        v6 = p2->mUnk_838->mUnk_30;
                        switch (v6) {
                            case 9:
                                v7 = p1;
                                v7->mUnk_2334 = v7->mUnk_2334 | 0x10;
                                v7->mUnk_2338 = p2;
                                break;
                            case 0xa:
                                v8 = p1;
                                v8->mUnk_2334 = v8->mUnk_2334 | 0x20;
                                v8->mUnk_233c = p2;
                                break;
                            case 0xb:
                                v9 = p1;
                                v10 = p2->mUnk_08;
                                v9->mUnk_2334 = v9->mUnk_2334 | 0x40;
                                v9->mUnk_2340 = v10;
                                break;
                            default:
                                v11 = p1;
                                v11->mUnk_2334 = v11->mUnk_2334 | 0x80;
                                v11->mUnk_2344 = p2;
                                break;
                        }
                    }
                }
            }
        }
    }
    v12 = p1;
    if (v12->mUnk_1f14 != 2) {
        return;
    }
    v12->mUnk_1f20 = p2;
    func_ov002_020dabcc((s32(****)(...)) p1->mUnk_1df8, 0, this);
}
