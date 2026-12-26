#include "ov003/code_02102428.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201d73c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_0202815c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02105720.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_02114dc4.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020d18d8.h"
#include "main/code_0205167c.h"

struct Unkov003_02102428Z {
    /* 00 */ s32 pad_00[3];
};

struct Unkov003_02102428Y {
    /* 00 */ struct Unkov003_02102428Z mUnk_00;
};

s32 data_ov003_0211c9c0[2] = {0xf3, 0xf4};

s32 func_ov003_02102428(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unkov003_02102428Y sp0;

    v2 = a0[0];
    v1 = (s32) data_ov003_02123148;
    ((CSkyContext *) v1)->mUnk_e50 = 0x18;
    sp0.mUnk_00 = ((Unkov003_02102428Y *) data_ov003_02122cd8[0].mUnk_104)->mUnk_00;
    v4 = *(s32 *) ((u8 *) &sp0) + 0x1100000;
    v3 = *(s32 *) ((u8 *) &sp0 + 8) + 0xcc0000;
    v5 = data_020bd508.mUnk_02;
    data_020bd508.mUnk_00 = v2;
    data_020bd508.mUnk_02 = v5;
    data_020bd508.mUnk_04 = v4 / 0x2200 << 8 >> 0xc;
    *(s32 *) ((u8 *) &sp0) = v4;
    *(s32 *) ((u8 *) &sp0 + 8) = v3;
    data_020bd508.mUnk_08 = v3 / 0x1980 * 0xc0 >> 0xc;
    data_020bd508.mUnk_0c = 1;
    ((CSkyContext *) v1)->mUnk_e44 = 6;
    return 0;
}

s32 func_ov003_021024f0(s32 *a0) {
    s32 v1;
    CSkyContext *v2;

    v1 = *a0;
    v2 = (CSkyContext *) (data_ov003_02123148);
    v2->mUnk_e50 = 0x1a;
    data_020bd518 = v1;
    v2->mUnk_e44 = 6;
    return 0;
}

struct Unk020bd32c_32 {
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

s32 func_ov003_02102524(void) {
    return (u32) ((*(Unk020bd32c_32 *) &data_020bd32c).mUnk_00->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f & 0xff;
}

s32 func_ov003_02102548(Unkov003_02102e28 *a0) {
    func_ov003_0210579c((s32) &data_ov003_02123148->mUnk_1fd0, (s8 *) a0->mUnk_00);
    return 0;
}

s32 func_ov003_02102570(Unkov003_02102e28 *a0) {
    func_ov003_021057f0((s32) &data_ov003_02123148->mUnk_1fd0, (s8 *) a0->mUnk_00);
    return 0;
}

s32 func_ov003_02102598(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_08;
    v2 = FX_SinCosTable_[((u16) ((v1 << 0x10) / 0x168) >> 4) * 2];
    v3 = a0->mUnk_04;
    return a0->mUnk_00 + (s32) (((s64) v2 * v3 + 0x800) >> 12);
}

s32 func_ov003_021025fc(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_08;
    v2 = FX_SinCosTable_[((u16) ((v1 << 0x10) / 0x168) >> 4 << 1) + 1];
    v3 = a0->mUnk_04;
    return a0->mUnk_00 + (s32) (((s64) v2 * v3 + 0x800) >> 12);
}

s32 func_ov003_02102668(Unkov003_02102e28 *a0) {
    func_0200e724((Unk0200e724Z *) &data_ov003_02123148->mUnk_e08, a0->mUnk_00, -1, 5, 0, 0, 0, 0, 0, 0);
    return 0;
}

s32 func_ov003_021026bc(void) {
    data_ov003_02123148->mUnk_e44 = 3;
    return 0;
}

s32 func_ov003_021026d8(void) {
    return data_ov003_02123148->mUnk_e44 == 3;
}

struct Unkov003_021026f8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_ov003_021026f8(Unkov003_021026f8 *a0) {
    Unk020031ac p;

    p.mUnk_00 = a0->mUnk_0c << 0xc;
    p.mUnk_04 = a0->mUnk_10 << 0xc;
    func_ov003_02116774(&data_ov003_02126550, (u16) a0->mUnk_00, -1, (u16) a0->mUnk_04, a0->mUnk_08, p);
    return 0;
}

s32 func_ov003_02102758(Unkov003_02102e28 *a0) {
    struct Unk02026704Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_02115828Y *v5;

    v1 = (Unk02026704Y *) a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    v5 = (Unkov003_02115828Y *) &data_ov003_02123148->mUnk_1f70;
    if (v5 != 0) {
        func_ov003_02115828(v5, v1, v2, v3, v4);
    }
    return 0;
}

s32 func_ov003_02102794(void) {
    if (&data_ov003_02123148->mUnk_1f70 != 0) {
        func_ov003_02115914();
    }
    return 0;
}

s32 func_ov003_021027bc(void) {
    if (&data_ov003_02123148->mUnk_1f70 != 0) {
        func_ov003_02115958();
    }
    return 0;
}

s32 func_ov003_021027e4(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_02115754 *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = (Unkov003_02115754 *) &data_ov003_02123148->mUnk_1f70;
    if (v3 != 0) {
        func_ov003_02115754(v3, v1, v2);
    }
    return 0;
}

s32 func_ov003_02102814(s32 *a0) {
    if (*a0 != 0) {
        data_020b6468.func_020266bc(0xef, -1);
    } else {
        data_020b6468.func_020266dc(0xef, -1);
    }
    return 0;
}

s32 func_ov003_02102850(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_0210f194 *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = data_ov003_02123148->mUnk_e54;
    if (v4 != 0) {
        func_ov003_0210f194(v4, v1, v2, v3);
    }
    return 0;
}

s32 func_ov003_0210287c(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210f194 *v2;

    v1 = a0->mUnk_00 << 0xc;
    v2 = data_ov003_02123148->mUnk_e54;
    if (v2 != 0) {
        v2->mUnk_28 = v1;
    }
    return 0;
}

s32 func_ov003_021028a4(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210f194 *v2;

    v1 = a0->mUnk_00 << 0xc;
    v2 = data_ov003_02123148->mUnk_e54;
    if (v2 != 0) {
        v2->mUnk_2c = v1;
    }
    return 0;
}

s32 func_ov003_021028cc(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210f194 *v2;

    v1 = a0->mUnk_00 << 0xc;
    v2 = data_ov003_02123148->mUnk_e54;
    if (v2 != 0) {
        v2->mUnk_30 = v1;
    }
    return 0;
}

s32 func_ov003_021028f4(void) {
    struct Unkov003_0210f194 *v1;

    v1 = data_ov003_02123148->mUnk_e54;
    if (v1 != 0) {
        v1->mUnk_48 |= 1;
    }
    return 0;
}

s32 func_ov003_0210291c(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_0210291cZ b0;

    v1 = data_ov003_0211c9c0[a0->mUnk_00];
    v2 = data_020b6468.func_02023648(v1);
    v3 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v3;
    data_020b6468.func_02025dfc(v1, v2, (void *) &b0);
    data_020b6468.func_02025e2c(v1, v2, 0xb01);
    return 0;
}

s32 func_ov003_02102998(s32 *a0) {
    CSkyContext *v1;
    s32 v3;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v3 = *a0 != 0 ? v1->mUnk_e48 | 4 : v1->mUnk_e48 & ~4;
    v1->mUnk_e48 = v3;
    return 0;
}

s32 func_ov003_021029c4(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    if (v1 < 0xa) {
        data_ov003_02126550.mUnk_14[v1].mUnk_04 = v2;
    }
    return 0;
}

static inline void func_ov003_021029f0_inline(Unkov003_02122cd8 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 &= ~0xe;
    a0->mUnk_58 = a1;
    a0->mUnk_5c = a2;
    a0->mUnk_60 = a3;
}

static inline void func_ov003_021029f0_inline_j(Unkov003_02122cd8 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 &= ~0xe;
    a0->mUnk_58 = a1;
    a0->mUnk_5c = a2;
    a0->mUnk_60 = a3;
}

// These two entries of data_ov003_02122cd8 are loaded as addresses of their own.
extern struct Unkov003_02122cd8 data_ov003_02122df4;
extern struct Unkov003_02122cd8 data_ov003_0212302c;

// non-matching: regs, order
s32 func_ov003_021029f0(s32 *a0) {
    s32 v1 = (a0[0] << 0x10) / 0x168;
    s32 v2 = (a0[1] << 0x10) / 0x168;
    s32 v3 = (a0[2] << 0x10) / 0x168;

    func_ov003_021029f0_inline_j(&data_ov003_02122df4, v1, v2, v3);
    func_ov003_021029f0_inline_j(&data_ov003_0212302c, v1, 0, v3);
    return 0;
}

s32 func_ov003_02102a88(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_02102a88Z b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    if (v1 == 0) {
        v4 = data_020b6468.func_02023648(0xf3);
        data_020b6468.func_02025dfc(0xf3, v4, (void *) &b0);
        data_020b6468.func_02025e2c(0xf3, v4, v3);
    }
    return 0;
}

s32 func_ov003_02102afc(s32 *a0) {
    data_020b4da4.func_0201df40(*a0);
    return 0;
}

void func_ov003_02102b18(void) {
    data_020b4da4.func_0201df68();
}

s32 func_ov003_02102b2c(void) {
    data_020b4da4.func_0201df70();
    return 0;
}

s32 func_ov003_02102b44(Unkov003_02102e28 *a0) {
    func_ov003_021009ec(data_ov003_02122cd8, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov003_02102b60(void) {
    return data_ov003_02122cd8[0].mUnk_20 != 0;
}

s32 func_ov003_02102b7c(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CSkyContext *v4;
    struct Unkov003_0210bcb4 *v5;
    struct Unkov003_0210f194 *v6;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = data_ov003_02123148;
    v5 = (Unkov003_0210bcb4 *) &v4->mUnk_d24;
    if (v5 != 0) {
        func_ov003_02102180(&v5->mUnk_5c, v1, v2, v3);
    }
    v6 = v4->mUnk_e54;
    if (v6 != 0) {
        func_ov003_02102180(&v6->mUnk_4c, v1, v2, v3);
    }
    data_020b6468.func_02028af4(v2, v3);
    return 0;
}

struct Unkov003_02102becZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02102becY {
    /* 00 */ s32 pad_00[12];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[30];
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
};

s32 func_ov003_02102bec(Unkov003_02102becZ *a0) {
    s32 to = a0->mUnk_00 << 0xc;
    s32 frames = a0->mUnk_04;
    struct Unkov003_02102becY *v1 = (Unkov003_02102becY *) (data_ov003_02123148->mUnk_e54);
    v1->mUnk_ac = 0;
    v1->mUnk_b0 = frames;
    v1->mUnk_b4 = v1->mUnk_30;
    v1->mUnk_b8 = to;
    return 0;
}

s32 func_ov003_02102c24(void) {
    return data_ov003_02123148->mUnk_e54->mUnk_b0;
}

s32 func_ov003_02102c3c(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~8;
    return 0;
}

s32 func_ov003_02102c5c(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x10;
    return 0;
}

s32 func_ov003_02102c7c(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x20;
    return 0;
}

s32 func_ov003_02102c9c(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 8;
    return 0;
}

s32 func_ov003_02102cbc(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 0x10;
    return 0;
}

s32 func_ov003_02102cdc(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 0x20;
    return 0;
}

s32 func_ov003_02102cfc(s32 *a0) {
    CSkyContext *v1;
    s32 v2;

    v2 = *a0;
    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 0x40;
    v1->mUnk_2280 = v2;
    return 0;
}

s32 func_ov003_02102d28(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x40;
    return 0;
}

s32 func_ov003_02102d48(Unkov003_02102becZ *a0) {
    s32 v1;
    s32 v2;
    CSkyContext *v7;

    struct R6Pair {
        s32 x;
        s32 y;
    };
    v1 = a0->mUnk_00 << 0xc;
    v2 = a0->mUnk_04 << 0xc;
    if (v1 < 0) {
        R6Pair rp = *(R6Pair *) &data_020bd508.mUnk_04;
        v1 = rp.x << 0xc;
        v2 = rp.y << 0xc;
    }
    v7 = data_ov003_02123148;
    v7->mUnk_2308.mUnk_00 = v1 - 0x8000;
    v7->mUnk_2308.mUnk_04 = v2 - 0x8000;
    return 0;
}

s32 func_ov003_02102dac(s32 *a0) {
    data_020bd32c.func_0205db50(*a0 & 0xff);
    return 0;
}

s32 func_ov003_02102dcc(s32 *a0) {
    s32 v1;
    Unk020bd32c *v2;
    s32 v3;

    v1 = *a0 & 0xff;
    v2 = &data_020bd32c;
    for (v3 = 0; v3 < ((Unk020bd32c *) v2)->func_0205dd9c(); v3++) {
        if (v1 == ((Unk020bd32c *) v2)->func_0205de10(v3)) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_02102e28(Unkov003_02102e28 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    data_ov003_02126550.mUnk_08 = a0->mUnk_00;
    data_ov003_02126550.mUnk_0c = v1;
    return 0;
}

s32 func_ov003_02102e44(s32 *a0) {
    CSkyContext *v1;

    data_020c15a8.func_02063814(*a0);
    v1 = data_ov003_02123148;
    v1->mUnk_e48 = v1->mUnk_e48 | 0x800;
    return 0;
}

s32 func_ov003_02102e78(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x400;
    return 0;
}

s32 func_ov003_02102e98(s32 *a0) {
    data_ov003_02126550.mUnk_10 = *a0;
    return 0;
}

s32 func_ov003_02102eb0(void) {
    return (data_ov003_02123148->mUnk_e48 & 0x2000) != 0;
}

s32 func_ov003_02102ed0(void) {
    Unkov003_020dd790 *v3;
    s32 v1;
    Unkov003_0211e230 *v2;

    v1 = 0;
    v2 = (Unkov003_0211e230 *) (data_ov003_0211e230);
    while (TRUE) {
        v3 = v2->mUnk_00[v1];
        if (!v3 || v3->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    return v3->mUnk_170.mUnk_08 != 0;
}

s32 func_ov003_02102f1c(Unkov003_02102e28 *a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    CSkyContext *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04 - 5 << 0xc;
    v3 = a0->mUnk_08 - 5 << 0xc;
    v4 = data_ov003_02123148;
    if (v1 < 4) {
        v4->mUnk_2310[v1].mUnk_00 = v2;
        v4->mUnk_2310[v1].mUnk_04 = v3;
    }
    return 0;
}

s32 func_ov003_02102f64(Unkov003_02102e28 *a0) {
    ((CSkyContext *) data_ov003_02123148)->func_ov003_02101d48(a0->mUnk_00);
    return 0;
}

s32 func_ov003_02102f88(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;
    struct Vec3 b0;

    v1 = a0->mUnk_0c;
    v2 = func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = v2->mUnk_1dc.z;
        func_ov003_02111408((CSkyEnemyObject *) v2, (Vec3 *) &b0, v1);
    }
    return 0;
}

struct Unkov003_02102fe0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_02102fe0(Unkov003_021026f8 *a0) {
    s32 v1;
    Unkov003_0210a16c *v2;
    struct Unkov003_02102fe0Z sp0;

    v1 = a0->mUnk_10;
    v2 = (Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        if ((v2->mUnk_1e8 & 1) != 0) {
            sp0.mUnk_00 = (a0->mUnk_04 << 0xc) - 0x80000;
            sp0.mUnk_04 = 0x60000 - (a0->mUnk_08 << 0xc);
        } else {
            sp0.mUnk_00 = (a0->mUnk_04 << 0xc);
            sp0.mUnk_04 = a0->mUnk_08 << 0xc;
        }
        sp0.mUnk_08 = -(a0->mUnk_0c << 0xc);
        func_ov003_02111408((CSkyEnemyObject *) v2, (Vec3 *) &sp0, v1);
    }
    return 0;
}

s32 func_ov003_02103068(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_0210a16c *v3;
    struct Vec3 b0;

    v1 = a0->mUnk_0c << 0xc;
    v2 = a0->mUnk_10;
    v3 = func_ov003_0210227c(a0->mUnk_00);
    if (v3) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = v3->mUnk_1dc.z;
        func_ov003_02111480(v3, &b0, v1, v2);
    }
    return 0;
}
