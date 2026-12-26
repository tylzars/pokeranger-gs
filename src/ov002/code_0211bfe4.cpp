#include "ov002/code_0211bfe4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025fc4.h"
#include "main/code_02026a44.h"
#include "main/code_0202815c.h"
#include "main/code_02028e3c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020e2c94_ov002.h"
#include "ov002/code_020e2f54.h"
#include "ov002/code_021180a8.h"
#include "main/code_0205c43c.h"
#include "main/code_0200e724.h"
#include "main/code_02023108.h"
#include "unk_virtuals.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov002/code_020e9be0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "main/code_0205c000.h"
#include "ov002/code_02118d84.h"

struct Unkov002_0211bfe4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_0211bfe4W {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_0211bfe4V {
    /* 00 */ s32 pad_00[13];
    /* 34 */ s32 (*mUnk_34)(...);
};

s32 func_ov002_0211bfe4(struct Unkov002_0211bfe4Z *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov002_0211bfe4W *v5;
    struct Unkov002_0211bfe4V **v6;
    s32 v7;
    s32 v8;

    CFieldPartyManage *v1 = &data_ov002_0212981c;
    v2 = a0->mUnk_00;
    v3 = a0->mUnk_04;
    if (v1->mUnk_0c != 0) {
        v4 = func_ov002_020ea8c0(v1, (s32) v2, (s32) v3);
        if (v4 != -1 &&
            (v5 = (struct Unkov002_0211bfe4W *) func_02012e2c((struct Unk020c15a8_4 *) v1, (s32(*)()) v4))) {
            v6 = (*(struct Unkov002_0211bfe4V ***) &data_ov002_021260e0);
            v7 = v5->mUnk_1c;
            ((CFieldContext *) v6)->func_v13(-1)->func_ov002_020ea54c((CActor *) v5);
            func_0205ca38(&data_020bd32c, v4);
            ((CActorManage *) v1)->func_v5((struct Unk01ff8050B **) v5);
            func_0200e920((struct Unk0200e724Z *) &data_ov002_021260e0->mUnk_1e34, (struct Unk0200e61cZ *) v7);
            return 1;
        }
    } else {
        for (v8 = 0; v8 < data_020bd32c.func_0205cbb4(-1); v8++) {
            if (v2 == data_020bd32c.func_0205cc5c(v8, -1)) {
                if (v3 <= 0) {
                    func_0205c90c(&data_020bd32c, v8, -1);
                    return 1;
                }
                v3--;
            }
        }
    }
    return 0;
}

s32 func_ov002_0211c11c(s32 *a0) {
    CFieldPartyManage *v2;
    struct Unkov002_0211bfe4W *v3;
    struct Unkov002_0211bfe4V **v4;
    s32 v5;

    s32 v1 = *a0;
    v2 = &data_ov002_0212981c;
    if (v1 != 0) {
        if (v2->mUnk_0c != 0) {
            v3 = (struct Unkov002_0211bfe4W *) func_02012e2c((struct Unk020c15a8_4 *) v2, (s32(*)()) v1);
            if (v3) {
                v4 = (*(struct Unkov002_0211bfe4V ***) &data_ov002_021260e0);
                v5 = v3->mUnk_1c;
                ((CFieldContext *) v4)->func_v13(-1)->func_ov002_020ea54c((CActor *) v3);
                func_0205ca38(&data_020bd32c, v1);
                ((CActorManage *) v2)->func_v5((struct Unk01ff8050B **) v3);
                func_0200e920((struct Unk0200e724Z *) &data_ov002_021260e0->mUnk_1e34, (struct Unk0200e61cZ *) v5);
                return 1;
            }
        } else if (data_020bd32c.func_0205cbb4(-1) != 0) {
            return func_0205ca38(&data_020bd32c, v1);
        }
    }
    return 0;
}

struct Unk020bd32c_14 {
    /* 00 */ Unkov026_020df464 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
};

s32 func_ov002_0211c1ec(void) {
    return (u32) (((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0x17) >> 0x1f;
}

s32 func_ov002_0211c20c(void) {
    s32 v1;
    Unkov026_020df464 *v2;
    s32 v3;

    v1 = ((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04];
    if (((struct {
             u32 p : 8;
             u32 f : 1;
         } *) &(*(struct Unk020bd32c_14 *) &data_020bd32c)
             .mUnk_00->mUnk_00[data_020bd32c.mUnk_04])
            ->f != 0) {
        if (((struct {
                 u32 p : 9;
                 u32 f : 1;
             } *) &(*(struct Unk020bd32c_14 *) &data_020bd32c)
                 .mUnk_00->mUnk_00[data_020bd32c.mUnk_04])
                ->f == 0) {
            func_ov002_020eb058(&data_ov002_0212981c, 0, 1);
        }
        v2 = ((Unkov026_020df464 *) data_020bd32c.mUnk_00);
        v3 = data_020bd32c.mUnk_04;
        v2->mUnk_00[v3] = v2->mUnk_00[v3] & ~0x100;
    }
    return 0;
}

s32 func_ov002_0211c270(void) {
    data_020b6468.func_020266bc(0x32, -1);
    return 0;
}

s32 func_ov002_0211c290(void) {
    data_020b6468.func_020266dc(0x32, -1);
    return 0;
}

s32 func_ov002_0211c2b0(struct Unkov002_02119644 *a0) {
    struct Unk02026704Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    v5 = a0->mUnk_10;
    UnkStruct_02023088 b0;
    b0.mUnk_34.mUnk_00 = v2 << 0xc;
    b0.mUnk_34.mUnk_04 = v3 << 0xc;
    data_020b6468.func_02026704((struct Unk02026704Y_2 *) 0x2f, v1, (void *) &b0);
    b0.mUnk_08 = v5;
    b0.mUnk_0a = v4 + 0x4000;
    data_020b6468.func_02026704((struct Unk02026704Y_2 *) 0x2e, v1, (void *) &b0);
    return 0;
}

s32 func_ov002_0211c31c(struct Unkov002_02119644 *a0) {
    struct Unk02026704Y *v1;

    v1 = a0->mUnk_00;
    if (a0->mUnk_04 == 0) {
        data_020b6468.func_020266bc(0x2e, (s32) v1);
        data_020b6468.func_020266bc(0x2f, (s32) v1);
    } else {
        data_020b6468.func_020266dc(0x2e, (s32) v1);
        data_020b6468.func_020266dc(0x2f, (s32) v1);
    }
    return 0;
}

struct Unkov002_0211c37c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov002_0211c37cZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 pad_0c[0x2];
    /* 0e */ u16 mUnk_0e;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[9];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 pad_64[6];
};

s32 func_ov002_0211c37c(struct Unkov002_0211c37c *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v9;
    struct Unkov002_0211c37cZ sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    sp0.mUnk_02 = 0x33;
    sp0.mUnk_34 = (v1 << 0xc);
    sp0.mUnk_38 = v2 - 0xff << 0xc;
    sp0.mUnk_0e = v3;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = v2 + 8;
    data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp0);
    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    sp0.mUnk_34 = (v1 << 0xc);
    sp0.mUnk_02 = 0x34;
    sp0.mUnk_38 = v2 + 4 << 0xc;
    sp0.mUnk_0e = v3 + 5;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = v2 + 0xc;
    data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp0);
    v5 = 0;
    while (v5 < 3) {
        sp0.mUnk_02 = 0x35;
        sp0.mUnk_34 = (v1 << 0xc);
        sp0.mUnk_38 = v2 - 7 << 0xc;
        sp0.mUnk_0e = v3 + 7 + (v5 << 3);
        sp0.mUnk_2c = 0;
        sp0.mUnk_30 = -0x100;
        data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp0);
        v5++;
    }
    v9 = data_020c20bc_inline(8) + 4;
    sp0.mUnk_02 = 0x36;
    sp0.mUnk_34 = v1 + 4 + v9 << 0xc;
    sp0.mUnk_38 = v2 + 1 << 0xc;
    sp0.mUnk_0e = v3 + v9;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = v2 + 0xa;
    sp0.mUnk_0a = 0xce00;
    sp0.mUnk_18 = 0x2000;
    data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp0);
    s32 v11 = data_020c20bc_inline(8) + 4;
    sp0.mUnk_02 = 0x36;
    sp0.mUnk_34 = v1 - 4 - v11 << 0xc;
    sp0.mUnk_38 = v2 + 1 << 0xc;
    sp0.mUnk_0e = v3 + v11;
    sp0.mUnk_2c = 0;
    sp0.mUnk_30 = v2 + 0xa;
    sp0.mUnk_60 = 2;
    sp0.mUnk_0a = 0xb400;
    sp0.mUnk_18 = 0x1800;
    data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp0);
    return 0;
}

s32 func_ov002_0211c58c(void) {
    data_020b6468.func_020266bc(0x33, -1);
    data_020b6468.func_020266bc(0x34, -1);
    data_020b6468.func_020266bc(0x35, -1);
    return 0;
}

s32 func_ov002_0211c5cc(struct Unkov002_02119644 *a0) {
    data_020b6468.func_02028b70((s32) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 0, -1);
    return 0;
}

s32 func_ov002_0211c600(struct Unkov002_02119068 *a0) {
    struct Unkov003_020f2674 *v1;
    UnkStruct_020287f4 *v2;

    v1 = a0->mUnk_04;
    v2 = &data_020b6468;
    if (a0->mUnk_00 == 0) {
        v2->mUnk_7ee = 1;
    } else {
        v2->mUnk_7ef = 1;
    }
    v2->mUnk_7f0 = v1;
    return 0;
}

s32 func_ov002_0211c628(s32 *a0) {
    data_020b6468.func_020266dc(*a0, -1);
    return 0;
}

s32 func_ov002_0211c648(struct Unkov002_02119644 *a0) {
    struct Unk02026704Y *v1;
    struct Unk02026704Y *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00;
    v2 = (struct Unk02026704Y *) a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    UnkStruct_02023088 b0;
    b0.mUnk_34.mUnk_00 = v3 << 0xc;
    b0.mUnk_34.mUnk_04 = v4 - 0x1c << 0xc;
    data_020b6468.func_02026704((struct Unk02026704Y_2 *) v1, v2, (void *) &b0);
    return 0;
}

s32 func_ov002_0211c694(struct Unkov002_02119644 *a0) {
    struct Unk02026704Y *v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (a0->mUnk_08 == 0) {
        data_020b6468.func_020266bc((s32) v1, v2);
    } else {
        data_020b6468.func_020266dc((s32) v1, v2);
    }
    return 0;
}

s32 func_ov002_0211c6cc(s32 *a0) {
    data_020b6468.func_02026ee0(*a0, 0);
    return 0;
}

s32 func_ov002_0211c6ec(s32 a0) {
    struct Unk020031ac start;
    struct Unk020031ac end;

    start.mUnk_00 = ((s32 *) a0)[1] << 0xc;
    start.mUnk_04 = ((s32 *) a0)[2] << 0xc;
    end.mUnk_00 = ((s32 *) a0)[3] << 0xc;
    end.mUnk_04 = ((s32 *) a0)[4] << 0xc;
    data_020b6468.func_02028880(((s32 *) a0)[0], start, end, ((s32 *) a0)[5]);
    return 0;
}

struct Unk0201046c {
    /* 000 */ struct Unkov002_02119120B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x8];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x8];
    /* 020 */ Unk02012214 mUnk_20;
    /* 064 */ u8 pad_64[0x4c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ struct Unk02013b3c mUnk_f0;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0xe];
    /* 134 */ s32 mUnk_134;
    /* 138 */ s32 mUnk_138;
    /* 13c */ u8 pad_13c[0x4];
    /* 140 */ struct Unk0201046cC **mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x8a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x40d];
    /* 5e0 */ struct Unkov002_02119ce4C *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x1e0];
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x8];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ u8 pad_7e4[0x7c];
    /* 860 */ s32 mUnk_860;
    /* 864 */ u8 pad_864[0xc];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 pad_874[0x1];
    /* 875 */ u8 mUnk_875;
    /* 876 */ u8 pad_876[0xaa];
    /* 920 */ struct Unk0205f2b4 *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_0211c754 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

s32 func_ov002_0211c754(struct Unkov002_0211c754 *a0) {
    s32 v1 = a0->mUnk_04;
    s32 v2 = a0->mUnk_08;
    s32 v3 = a0->mUnk_0c;
    s32 v4 = a0->mUnk_10;
    s32 v5 = a0->mUnk_14;
    s32 v6 = a0->mUnk_18;
    struct Unk0201046c *v7 = (struct Unk0201046c *) func_ov002_02118414(a0->mUnk_00, 1);
    if (v7) {
        struct Unk020031ac *pos = (struct Unk020031ac *) v7->mUnk_00->mUnk_2c(v7);
        struct Unk020031ac start = *pos;
        struct Unk020031ac end;
        start.mUnk_00 += v2 << 0xc;
        start.mUnk_04 += v3 << 0xc;
        end.mUnk_00 = start.mUnk_00 + (v4 << 0xc);
        end.mUnk_04 = start.mUnk_04 + (v5 << 0xc);
        data_020b6468.func_02028880(v1, start, end, v6);
    }
    return 0;
}

s32 func_ov002_0211c7d4(void) {
    func_0202878c((s32) (&data_020b6468));
    return 0;
}

s32 func_ov002_0211c7ec(struct Unkov002_02119644 *a0) {
    data_020b6468.func_020287a0((s32) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211c808(s32 a0) {
    struct Unk020031ac start;
    struct Unk020031ac end;

    start.mUnk_00 = ((s32 *) a0)[0] << 0xc;
    start.mUnk_04 = ((s32 *) a0)[1] << 0xc;
    end.mUnk_00 = ((s32 *) a0)[2] << 0xc;
    end.mUnk_04 = ((s32 *) a0)[3] << 0xc;
    data_020b6468.func_020287f4(start, end);
    return 0;
}

struct Unkov002_0211c870 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_ov002_0211c870(struct Unkov002_0211c870 *a0) {
    s32 v1 = a0->mUnk_04;
    s32 v2 = a0->mUnk_08;
    s32 v3 = a0->mUnk_0c;
    s32 v4 = a0->mUnk_10;
    CActor *v5 = func_ov002_021183fc((struct Unk02026704Y *) a0->mUnk_00);
    if (v5) {
        Unk020031ac pos = *v5->func_v11();
        Unk020031ac start;
        Unk020031ac end;
        start.mUnk_00 = pos.mUnk_00 + (v1 << 0xc);
        start.mUnk_04 = pos.mUnk_04 + (v2 << 0xc);
        end.mUnk_00 = start.mUnk_00 + (v3 << 0xc);
        end.mUnk_04 = start.mUnk_04 + (v4 << 0xc);
        data_020b6468.func_020287f4(start, end);
    }
    return 0;
}

s32 func_ov002_0211c904(struct Unkov002_02119644 *a0) {
    data_020b6468.func_02028820((s32) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211c920(struct Unkov002_02119644 *a0) {
    data_020b6468.func_020288e4(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211c93c(struct Unkov002_0211c870 *a0) {
    s32 v1 = a0->mUnk_04;
    s32 v2 = a0->mUnk_08;
    s32 v3 = a0->mUnk_0c;
    s32 v4 = a0->mUnk_10;
    UnkStruct_020287f4 *d = &data_020b6468;
    struct Unk0201046c *v5 = (Unk0201046c *) (func_ov002_02118414(a0->mUnk_00, 1));
    if (v5) {
        func_020288f8((struct Unk020288f8 *) d, (s32) v5, (s32) v1, (u16) (u16) v2, (u16) (u16) v3, (s32) v4);
    }
    return 0;
}

s32 func_ov002_0211c998(s32 *a0) {
    struct Unk0201046c *v1;
    UnkStruct_020287f4 *pD = &data_020b6468;

    v1 = (Unk0201046c *) (func_ov002_02118414(*a0, 1));
    if (v1) {
        func_02028980((struct Unk020232c8 *) pD, (struct Unk020289b8B *) v1);
    }
    return 0;
}

s32 func_ov002_0211c9c8(struct Unkov002_02119644 *a0) {
    data_020b6468.func_02028cec((s32) a0->mUnk_00, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211c9f8(struct Unkov002_02119644 *a0) {
    data_020b6468.func_020266dc((s32) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov002_0211ca14(struct Unkov002_02119644 *a0) {
    data_020b6468.func_020260d0((s32) a0->mUnk_00, a0->mUnk_08, a0->mUnk_04);
    return 0;
}

struct Unkov002_0211ca34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov002_0211ca34(struct Unkov002_0211ca34 *a0) {
    Unk020031ac p;
    p.mUnk_00 = a0->mUnk_04 << 0xc;
    p.mUnk_04 = a0->mUnk_08 << 0xc;
    s32 v3 = a0->mUnk_00;
    s32 v4 = a0->mUnk_0c;
    UnkStruct_02023088 sp8;

    sp8.mUnk_02 = v3;
    sp8.mUnk_34 = *(Unk02023f64 *) &p;
    sp8.mUnk_0a = v4;
    sp8.mUnk_24 = 0x3400;
    data_020b6468.func_020237f0(&sp8);
    return 0;
}

s32 func_ov002_0211caa0(struct Unkov002_02119644 *a0) {
    ((UnkStruct_020287f4 *) &data_020b6468)
        ->func_02028d10(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10);
    return 0;
}

s32 func_ov002_0211cad8(s32 *a0) {
    data_020b6468.func_02026ee0(*a0, 1);
    return 0;
}

s32 func_ov002_0211caf8(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    v2 = data_020b6468.func_02028e3c(*a0);
    if (func_02029d1c(&data_020b6468.mUnk_4e8, v2) == 1 && func_02029f84(&data_020b6468.mUnk_4e8, v2 + 1) == 1) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v3 == 1) {
        v1 = 0;
    }
    return v1;
}

void func_ov002_0211cb58(void) {
    data_020bd32c.func_0205dd38();
}

s32 func_ov002_0211cb6c(struct Unkov002_02119644 *a0) {
    ((CFieldAuthoringEventState *) ((&data_ov002_02128c10)))->func_ov002_020e2f54(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

extern u8 data_ov002_02125844[];
extern u8 data_ov002_02125d1c[];

void func_ov002_0211cb88(s32 *a0) {
    s32 v1;
    s32 v2;

    v1 = *a0;
    v2 = (data_020aa2d4)->mUnk_08;
    ((CBinaryFileLoadManage *) ((data_020aa2d4)))
        ->func_02002960(0, "syscallFieldAuthoringEvent.cpp", 0x10f5, "_syscall_debug_message_load");
    func_0200910c(&data_020aa770, v1);
    ((CBinaryFileLoadManage *) ((data_020aa2d4)))
        ->func_02002960(v2, "syscallFieldAuthoringEvent.cpp", 0x10f9, "_syscall_debug_message_load");
    func_02009200(&data_020aa770, v1);
}

s32 func_ov002_0211cc0c(s32 *a0) {
    func_020091b0(&data_020aa770, *a0);
    return 0;
}

s32 func_ov002_0211cc28(s32 a0) {
    u8 *v1;
    struct Unkov002_020d8568Z *v2;

    v1 = (u8 *) (*(s32 *) a0);
    v2 = (struct Unkov002_020d8568Z *) data_ov002_021260e0;
    if (v2 != 0) {
        func_ov002_020d8568(v2, v1, 1, 0);
        ((CFieldContext *) v2)->mUnk_1f18 = 7;
        ((CFieldContext *) v2)->mUnk_1f1c = 0;
    }
    return 0;
}

s32 func_ov002_0211cc70(s32 a0) {
    u8 *v1;
    struct Unkov002_020d8568Z *v2;

    v1 = (u8 *) (*(s32 *) a0);
    v2 = (struct Unkov002_020d8568Z *) data_ov002_021260e0;
    if (v2 != 0) {
        func_ov002_020d8568(v2, v1, 0, 0);
        ((CFieldContext *) v2)->mUnk_1f18 = 7;
        ((CFieldContext *) v2)->mUnk_1f1c = 0;
    }
    return 0;
}
