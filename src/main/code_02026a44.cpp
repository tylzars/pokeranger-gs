#include "main/code_02026a44.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0203271c.h"
#include "main/code_02036460.h"
#include "main/code_0203c224.h"
#include "main/code_02029ac4.h"
#include "main/code_02024b24.h"
#include "main/code_02023108.h"
#include "main/code_020023ac.h"
#include "main/code_0200191c.h"

UnkStruct_0203329c *func_02026a44(UnkStruct_020287f4 *a0, struct Unk02026a44 *a1) {
    struct Unk02029a60 *v1;
    UnkStruct_0203329c *v2;
    UnkStruct_0203329c *v3;
    UnkStruct_0203329c *v4;
    u32 v5;
    UnkStruct_0203329c *v6;
    UnkStruct_0203329c *v7;
    UnkStruct_0203329c *v8;
    UnkStruct_0203329c *v9;
    struct Unk02029a60 *v10;
    struct Unk02029a60 *v11;
    s32 v12;
    struct Unk02029a60 *v13;
    UnkStruct_0203329c *v14;
    UnkStruct_0203329c *v15;
    struct Unk02026a44Z b0;

    b0.mUnk_08 = a0->mUnk_4e8.func_02029a60(a1->mUnk_04);
    b0.mUnk_00 = a0->mUnk_4e8.func_02029a00(a1->mUnk_0c);
    b0.mUnk_04 = a0->mUnk_4e8.func_02029a30(a1->mUnk_0c + 1);
    v1 = b0.mUnk_08;
    b0.mUnk_18 = a1->mUnk_10;
    v2 = 0;
    b0.mUnk_1c = a1->mUnk_00->mUnk_11;
    b0.mUnk_20 = a1->mUnk_14;
    b0.mUnk_24 = a1->mUnk_18;
    b0.mUnk_28 = a1->mUnk_1c;
    b0.mUnk_2c = a1->mUnk_00->mUnk_00 << 1;
    b0.mUnk_30 = a1->mUnk_00->mUnk_02 << 1;
    b0.mUnk_38 = a1->mUnk_00->mUnk_04;
    b0.mUnk_3a = a1->mUnk_00->mUnk_06;
    b0.mUnk_40 = a1->mUnk_00->mUnk_16;
    b0.mUnk_41 = a1->mUnk_00->mUnk_17;
    b0.mUnk_42 = a1->mUnk_00->mUnk_18;
    b0.mUnk_44 = a1->mUnk_24;
    b0.mUnk_0c = v1->mUnk_08;
    if (a1->mUnk_26 == 0) {
        v3 = (UnkStruct_0203329c *) func_02001164(0x154);
        v2 = v3;
        if (v2) {
            v2 = func_020332cc(v3);
        }
        v4 = v2;
        v4->func_v6();
    }
    v5 = a1->mUnk_26;
    if (v5 >= 3) {
        v8 = (UnkStruct_0203329c *) func_02001164(0x1f4);
        v2 = v8;
        if (v2) {
            v2 = func_0203c7f8((UnkStruct_0203c7f8 *) v8);
        }
        v9 = v2;
        v9->func_v6();
        v10 = a0->mUnk_4e8.func_02029a60(a1->mUnk_08);
        b0.mUnk_48 = v10;
        b0.mUnk_4c = v10->mUnk_08;
        b0.mUnk_60 = a1->mUnk_30;
        b0.mUnk_62 = a1->mUnk_32;
        b0.mUnk_64 = a1->mUnk_34;
        v11 = a0->mUnk_4e8.func_02029a60(a1->mUnk_28);
        b0.mUnk_50 = v11;
        b0.mUnk_54 = v11->mUnk_08;
        v12 = a1->mUnk_2c;
        if (v12 == 0) {
            b0.mUnk_68 = 0;
        } else {
            v13 = a0->mUnk_4e8.func_02029a60(v12);
            b0.mUnk_58 = v13;
            b0.mUnk_5c = v13->mUnk_08;
            b0.mUnk_68 = 1;
        }
        if (a1->mUnk_26 == 3) {
            b0.mUnk_6c = 1;
        } else {
            b0.mUnk_6c = 0;
        }
    } else if (v5 == 2) {
        v6 = (UnkStruct_0203329c *) func_02001164(0x164);
        v2 = v6;
        if (v2) {
            v2 = (UnkStruct_0203329c *) func_02036a40((void **) v6);
        }
        v7 = v2;
        v7->func_v6();
    }
    v14 = v2;
    v14->func_v7((struct Unk02033348B *) (&b0));
    v15 = v2;
    v2->mUnk_04 = a1->mUnk_20;
    v15->func_v18(1, -1);
    return v2;
}

struct Unk02023088_5 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x10];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x4];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x2];
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u8 pad_6e[0x8];
    /* 76 */ u16 mUnk_76;
    /* 78 */ s32 mUnk_78;
};

struct Unk02026cacZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0xe];
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 pad_14[7];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[18];
};

struct Unk02023088_5 *func_02023088(...);

// non-matching: size: 4 bytes larger (0x238 vs 0x234); 29 words differ (first +0x1fc)
void func_02026cac(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02026cacZ sp0;

    func_02023088(&sp0);
    switch (a1) {
        case 3:
        case 0xa:
        case 0xb:
        case 0xf:
            ((s32(*)(...)) func_02029ac4)(a0 + 0x4e8, 0x2115);
            ((s32(*)(...)) func_02029d8c)(a0 + 0x4e8, 0x2116);
            ((s32(*)(...)) func_02024bb0)(a0, 0x106, -1);
            if (a1 == 3) {
                sp0.mUnk_02 = 0x14;
            } else if (a1 == 0xf) {
                sp0.mUnk_02 = 0x1a;
            } else if (a1 == 0xa) {
                sp0.mUnk_02 = 0x1b;
            } else if (a1 == 0xb) {
                sp0.mUnk_02 = 0x1c;
            }
            break;
        case 9:
            sp0.mUnk_02 = 0x17;
            break;
        case 0xe:
            sp0.mUnk_02 = 0x19;
            break;
        case 2:
            sp0.mUnk_02 = 0x13;
            break;
        case 8:
            ((s32(*)(...)) func_02029ac4)(a0 + 0x4e8, 0x201b);
            ((s32(*)(...)) func_02029d8c)(a0 + 0x4e8, 0x201c);
            ((s32(*)(...)) func_02029ac4)(a0 + 0x4e8, 0x201d);
            ((s32(*)(...)) func_02029d8c)(a0 + 0x4e8, 0x201e);
            sp0.mUnk_02 = 0x108;
            break;
        case 4:
            sp0.mUnk_02 = 0x12;
            break;
        case 5:
        case 0xc:
            ((s32(*)(...)) func_02029ac4)(a0 + 0x4e8, 0x2115);
            ((s32(*)(...)) func_02029d8c)(a0 + 0x4e8, 0x2116);
            if (a1 == 0xc) {
                ((s32(*)(...)) func_02024bb0)(a0, 0x105, -1);
            }
            sp0.mUnk_02 = 0x15;
            sp0.mUnk_12 = a1;
            break;
        case 0xd:
            ((s32(*)(...)) func_02029ac4)(a0 + 0x4e8, 0x2115);
            ((s32(*)(...)) func_02029d8c)(a0 + 0x4e8, 0x2116);
            sp0.mUnk_02 = 0x15;
            ((s32(*)(...)) func_02024bb0)(a0, 0x104, -1);
            break;
        case 6:
            sp0.mUnk_02 = 0x16;
            break;
        case 7:
            sp0.mUnk_02 = 0x16;
            break;
    }
    if (a2 == 0) {
        sp0.mUnk_30 = 0x809;
    }
    if (a2 != 0) {
        sp0.mUnk_30 = a2;
    }
    ((s32(*)(...)) func_020237f0)(a0, &sp0);
}

extern struct Unk0209745cA data_0209745c[];

// non-matching: pool, regs, order: the pointer read from data_020aa2d4: r5 vs r4; its mUnk_668 and mUnk_66a: r4, r3 vs
// r3, r1; mov r6, r0 at +0x28 vs at +0xc; data_020a3038 passed through r1 vs r4
s32 func_02026ee0(UnkStruct_020287f4 *p, s32 a1, s32 a2) {
    UnkStruct_02002190 *d __attribute__((aligned(4)));
    struct Unk0209745cA *e;
    s32 i;
    s32 v;
    s32 u;

    d = data_020aa2d4;
    v = d->mUnk_08;
    u = d->mUnk_668 != d->mUnk_66a;
    if (v == 1 && u == 1) {
        return;
    }
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, data_020a3270, 0xf1d, data_020a3038);
    for (e = data_0209745c, i = 0; i < 0x81; e++, i++) {
        if (e->mUnk_00 == a1) {
            Unk020268d4 f;
            u16 j;
            f.mUnk_10 = &p->mUnk_874->mUnk_10[e->mUnk_04];
            f.mUnk_14 = &p->mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            for (j = 0; j < (u32) e->mUnk_06; j++) {
                f.mUnk_2c[j] = &p->mUnk_874->mUnk_10[e->mUnk_04 + j];
                f.mUnk_3c[j] = &p->mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            }
            if (a2 == 1) {
                func_020268d4((s32) p, &f, 1, 1);
            } else {
                func_020268d4((s32) p, &f, 1, 0);
            }
        }
    }
    func_02002960((struct Unk02002960Z *) data_020aa2d4, v, data_020a3270, 0xf3b, data_020a3038);
}

void UnkStruct_020287f4::func_020270cc(s32 a, struct Unk020270cc *b) {
    struct Unk0209745cA *e __attribute__((aligned(4)));
    s32 i;
    e = data_0209745c;
    Unk020268d4 f;

    for (i = 0; i < 0x81; e++, i++) {
        if (e->mUnk_00 == a) {
            u16 j;
            f.mUnk_80 = e->mUnk_08;
            f.mUnk_10 = &mUnk_874->mUnk_10[e->mUnk_04];
            f.mUnk_14 = &mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            f.mUnk_82 = e->mUnk_07;
            f.mUnk_80 = e->mUnk_08;
            for (j = 0; j < (u32) e->mUnk_06; j++) {
                f.mUnk_2c[j] = &mUnk_874->mUnk_10[e->mUnk_04 + j];
                f.mUnk_3c[j] = &mUnk_87c->mUnk_10[f.mUnk_2c[j]->mUnk_11];
            }
            func_020268d4((s32) this, &f, 1, 0);
            break;
        }
    }
    *b = f;
}

extern u8 data_0209704c[];
s32 func_020238cc(...);

// non-matching: size, frame: 168 bytes larger (0x2a0 vs 0x1f8); 154 words differ (first +0x0)
s32 func_0202730c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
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
    u8 sp0[52];
    u8 sp34[8];
    u8 sp3c[8];
    u8 sp44[8];
    u8 sp4c[48];

    v1 = 0;
    v2 = (s32) sp34;
    *(u16 *) ((u8 *) sp0) = *(u16 *) ((u8 *) a2);
    v4 = (s32) sp44;
    *(u16 *) ((u8 *) sp0 + 2) = *(u16 *) ((u8 *) a2 + 2);
    v5 = (s32) sp4c;
    s32 v6 = (s32) data_0209704c;
    *(u16 *) ((u8 *) sp0 + 4) = *(u16 *) ((u8 *) a2 + 4);
    v7 = v1 - 1;
    *(u16 *) ((u8 *) sp0 + 6) = *(u16 *) ((u8 *) a2 + 6);
    *(u16 *) ((u8 *) sp0 + 8) = *(u16 *) ((u8 *) a2 + 8);
    *(u16 *) ((u8 *) sp0 + 0xa) = *(u16 *) ((u8 *) a2 + 0xa);
    *(u16 *) ((u8 *) sp0 + 0xc) = *(u16 *) ((u8 *) a2 + 0xc);
    *(u16 *) ((u8 *) sp0 + 0xe) = *(u16 *) ((u8 *) a2 + 0xe);
    *(u16 *) ((u8 *) sp0 + 0x10) = *(u16 *) ((u8 *) a2 + 0x10);
    *(u16 *) ((u8 *) sp0 + 0x12) = *(u16 *) ((u8 *) a2 + 0x12);
    *(u16 *) ((u8 *) sp0 + 0x14) = *(u16 *) ((u8 *) a2 + 0x14);
    *(s32 *) ((u8 *) sp0 + 0x18) = *(s32 *) ((u8 *) a2 + 0x18);
    *(s32 *) ((u8 *) sp0 + 0x1c) = *(s32 *) ((u8 *) a2 + 0x1c);
    *(s32 *) ((u8 *) sp0 + 0x20) = *(s32 *) ((u8 *) a2 + 0x20);
    *(s32 *) ((u8 *) sp0 + 0x24) = *(s32 *) ((u8 *) a2 + 0x24);
    *(s32 *) ((u8 *) sp0 + 0x28) = *(s32 *) ((u8 *) a2 + 0x28);
    *(s32 *) ((u8 *) sp0 + 0x2c) = *(s32 *) ((u8 *) a2 + 0x2c);
    *(s32 *) ((u8 *) sp0 + 0x30) = *(s32 *) ((u8 *) a2 + 0x30);
    v8 = *(s32 *) ((u8 *) a2 + 0x38);
    *(s32 *) ((u8 *) v2) = *(s32 *) ((u8 *) a2 + 0x34);
    *(s32 *) ((u8 *) v2 + 4) = v8;
    v9 = *(s32 *) ((u8 *) a2 + 0x40);
    *(s32 *) ((u8 *) ((s32) sp3c)) = *(s32 *) ((u8 *) a2 + 0x3c);
    *(s32 *) ((u8 *) ((s32) sp3c) + 4) = v9;
    v10 = *(s32 *) ((u8 *) a2 + 0x48);
    *(s32 *) ((u8 *) v4) = *(s32 *) ((u8 *) a2 + 0x44);
    *(s32 *) ((u8 *) v4 + 4) = v10;
    v11 = *(s32 *) ((u8 *) a2 + 0x50);
    *(s32 *) ((u8 *) v5) = *(s32 *) ((u8 *) a2 + 0x4c);
    *(s32 *) ((u8 *) v5 + 4) = v11;
    *(s32 *) ((u8 *) sp4c + 8) = *(s32 *) ((u8 *) a2 + 0x54);
    *(s32 *) ((u8 *) sp4c + 0xc) = *(s32 *) ((u8 *) a2 + 0x58);
    *(s32 *) ((u8 *) sp4c + 0x10) = *(s32 *) ((u8 *) a2 + 0x5c);
    *(s32 *) ((u8 *) sp4c + 0x14) = *(s32 *) ((u8 *) a2 + 0x60);
    *(u16 *) ((u8 *) sp4c + 0x18) = *(u16 *) ((u8 *) a2 + 0x64);
    *(u16 *) ((u8 *) sp4c + 0x1a) = *(u16 *) ((u8 *) a2 + 0x66);
    *(u16 *) ((u8 *) sp4c + 0x1c) = *(u16 *) ((u8 *) a2 + 0x68);
    *(u16 *) ((u8 *) sp4c + 0x1e) = *(u16 *) ((u8 *) a2 + 0x6a);
    v12 = 0;
    *(u16 *) ((u8 *) sp4c + 0x20) = *(u16 *) ((u8 *) a2 + 0x6c);
    *(u16 *) ((u8 *) sp4c + 0x22) = *(u16 *) ((u8 *) a2 + 0x6e);
    *(u16 *) ((u8 *) sp4c + 0x24) = *(u16 *) ((u8 *) a2 + 0x70);
    *(u16 *) ((u8 *) sp4c + 0x26) = *(u16 *) ((u8 *) a2 + 0x72);
    *(u16 *) ((u8 *) sp4c + 0x28) = *(u16 *) ((u8 *) a2 + 0x74);
    *(u16 *) ((u8 *) sp4c + 0x2a) = *(u16 *) ((u8 *) a2 + 0x76);
    *(s32 *) ((u8 *) sp4c + 0x2c) = *(s32 *) ((u8 *) a2 + 0x78);
    while (v12 < 0x82) {
        if (*(u16 *) ((u8 *) v6) == a1) {
            if (v1 == a3) {
                v13 = *(u8 *) ((u8 *) v6 + 4);
                v14 = *(u16 *) ((u8 *) v6 + 2);
                *(u16 *) ((u8 *) sp0 + 2) = a1;
                if (v13 != 0) {
                    *(s32 *) ((u8 *) sp4c + 0x10) = v13;
                    v15 = *(u16 *) ((u8 *) v6 + 6);
                    *(u16 *) ((u8 *) sp0) = v14;
                    if (v15 != 0) {
                        *(s32 *) ((u8 *) sp0 + 0x2c) = 0;
                        *(s32 *) ((u8 *) sp0 + 0x30) = v15;
                        v16 = *(u8 *) ((u8 *) v6 + 5);
                        v17 = a4;
                        if (v16 != 0) {
                            *(u16 *) ((u8 *) sp0 + 0xe) = v16;
                            v7 = func_020238cc(a0, (s32) sp0, v17);
                            break;
                        }
                        v7 = func_020238cc(a0, (s32) sp0, v17);
                        break;
                    }
                    v16 = *(u8 *) ((u8 *) v6 + 5);
                    v17 = a4;
                    if (v16 != 0) {
                        *(u16 *) ((u8 *) sp0 + 0xe) = v16;
                        v7 = func_020238cc(a0, (s32) sp0, v17);
                        break;
                    }
                    v7 = func_020238cc(a0, (s32) sp0, v17);
                    break;
                }
                v15 = *(u16 *) ((u8 *) v6 + 6);
                *(u16 *) ((u8 *) sp0) = v14;
                if (v15 != 0) {
                    *(s32 *) ((u8 *) sp0 + 0x2c) = 0;
                    *(s32 *) ((u8 *) sp0 + 0x30) = v15;
                    v16 = *(u8 *) ((u8 *) v6 + 5);
                    v17 = a4;
                    if (v16 != 0) {
                        *(u16 *) ((u8 *) sp0 + 0xe) = v16;
                        v7 = func_020238cc(a0, (s32) sp0, v17);
                        break;
                    }
                    v7 = func_020238cc(a0, (s32) sp0, v17);
                    break;
                }
                v16 = *(u8 *) ((u8 *) v6 + 5);
                v17 = a4;
                if (v16 != 0) {
                    *(u16 *) ((u8 *) sp0 + 0xe) = v16;
                    v7 = func_020238cc(a0, (s32) sp0, v17);
                    break;
                }
                v7 = func_020238cc(a0, (s32) sp0, v17);
                break;
            }
            v1++;
        }
        v6 += 8;
        v12++;
    }
    return v7;
}
