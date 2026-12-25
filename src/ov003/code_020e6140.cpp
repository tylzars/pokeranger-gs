#include "ov003/code_020e6140.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_0203e6e4.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "fixed_arctangent.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"

struct Unkov003_0211e230_10 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unkov003_020e6140 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ struct Unkov003_020e6200 *mUnk_20;
    /* 24 */ struct Unkov003_020e6200B *mUnk_24;
    /* 28 */ u8 pad_28[0x20];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 mUnk_49;
    /* 4a */ u8 pad_4a[0x2];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x4];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ struct Unkov003_020e6200C *mUnk_5c;
    /* 60 */ struct Unkov003_020e6200D *mUnk_60;
};

struct Unkov003_0211e224_10 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_10 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

typedef s32 (*FN)(...);
s32 func_ov003_020e6200(...);
s32 func_ov003_020e6550(...);
s32 func_ov003_020e6774(...);

const u8 data_ov003_02119654[24] = {0x1f, 0x42, 0x1f, 0x43, 0xff, 0x43, 0xf8, 0x43, 0xf0, 0x43, 0xf0, 0x63, 0xf0, 0x7f, 0x10, 0x7f, 0x10, 0x7e, 0x18, 0x7e, 0x1f, 0x7e, 0x1f, 0x62};
const s32 data_ov003_0211966c[7] = {0x2000, 0x1ccc, 0x1999, 0x1666, 0x1333, 0x1199, 0x1000};
const s32 data_ov003_02119688[7] = {0x4000, 0x3999, 0x3333, 0x2ccc, 0x2666, 0x2333, 0x2000};
u8 data_ov003_0211e57c[12];
u8 data_ov003_0211e5a0[28];
u8 data_ov003_0211e5bc[28];
u8 data_ov003_0211e5d8[128];

void UnkStruct_020e5298::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 v1;

    if (UnkStruct_020524c8::mUnk_08 < 2) {
        if (a1 != 0) {
            ((UnkVirtuals *) a1)->func_v0();
        }
        return;
    }
    v1 = mUnk_48;
    if (!(struct Unkov003_0211e230_10 *) func_ov003_020d40cc(
            (UnkStruct_ov003_0211aa30 *) (*(struct Unkov003_0211e224_10 *) &data_ov003_0211e224).mUnk_00)) {
        v1 = 0;
    }
    switch (v1) {
        case 0:
            func_ov003_020e6200();
            break;
        case 1:
            func_ov003_020e6550();
            break;
        case 2:
            func_ov003_020e6774();
            break;
        case 3:
            func_ov003_020e6774();
            break;
        default:
            func_ov003_020e6200();
            break;
    }
    if (a1 != 0) {
        ((UnkVirtuals *) a1)->func_v0();
    }
}

struct Quad6550 {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
};
struct Half6550 {
    s32 x;
    s32 y;
};
struct Trail6550 {
    u8 pad_00[4];
    u32 mUnk_04;
    s32 mUnk_08;
    u32 mUnk_0c;
    u8 pad_10[0x10];
    Quad6550 *mUnk_20;
    Half6550 *mUnk_24;
    u8 pad_28[0x21];
    u8 mUnk_49;
    u8 pad_4a[2];
    s32 mUnk_4c;
    u8 pad_50[8];
    s32 mUnk_58;
};
static inline void Vtx16_6550(s16 x, s16 y, s16 z) {
    *(volatile u32 *) 0x400048c = (u16) x | (u16) y << 16;
    *(volatile u32 *) 0x400048c = (u16) z;
}
static inline void VtxXY_6550(s16 x, s16 y) {
    *(volatile u32 *) 0x4000494 = (u16) x | (u16) y << 16;
}
struct Img6200 { u8 pad_00[4]; s32 mUnk_04; u8 pad_08[4]; s32 mUnk_0c; };
struct Pltt6200 { s32 mUnk_00; s32 mUnk_04; };
struct Tex6200 { u8 pad_00[0xc]; u32 mUnk_0c; u8 pad_10[8]; Pltt6200 *mUnk_18; u8 pad_1c[4]; Img6200 **mUnk_20; };
struct Ref6200 { u8 pad_00[0x4c]; s32 mUnk_4c; };
struct Trail6200 { u8 pad_00[4]; u32 mUnk_04; s32 mUnk_08; u32 mUnk_0c; u8 pad_10[0x10]; Quad6550 *mUnk_20; Half6550 *mUnk_24; u8 pad_28[0x24]; s32 mUnk_4c; u8 pad_50[4]; u16 mUnk_54; u16 pad_56; s32 mUnk_58; Tex6200 *mUnk_5c; Ref6200 *mUnk_60; };
static inline void TexCoord_6200(s32 s, s32 t) {
    *(volatile u32 *) 0x4000488 = (u16) (s >> 8) | (u16) (t >> 8) << 16;
}
static inline Img6200 *GetImg_6200(Tex6200 *t, u32 i = 0) {
    if (t->mUnk_20 != 0 && t->mUnk_0c > i) {
        return t->mUnk_20[i];
    }
    return 0;
}
static inline u32 PlttAddr_6200(Pltt6200 *p) {
    return (u16) p->mUnk_04 << 3;
}
static inline void PlttBase_6200(u32 addr, s32 fmt) {
    *(volatile u32 *) 0x40004ac = addr >> (4 - (fmt == 2));
}
// non-matching: size: 4 bytes smaller (0x34c vs 0x350); 47 words differ (first +0x128)
void func_ov003_020e6200(s32 a0) {
    Trail6200 *p = (Trail6200 *) a0;
    if (p->mUnk_08 < 2) {
        return;
    }
    Tex6200 *tex = p->mUnk_5c;
    Img6200 *img = GetImg_6200(tex);
    Pltt6200 *pltt = p->mUnk_5c->mUnk_18;
    *(volatile u32 *) 0x40004a8 = (u16) img->mUnk_0c & ~0xe0000000 | (img->mUnk_04 << 0x1a) | 0x230000 | 0x61000000;
    PlttBase_6200(PlttAddr_6200(pltt) + (p->mUnk_58 << 5), pltt->mUnk_00);
    if (p->mUnk_4c != 0 || (p->mUnk_60 != 0 && p->mUnk_60->mUnk_4c != 0)) {
        *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    } else {
        *(volatile s32 *) 0x40004a4 = 0x1000c0 | (p->mUnk_58 + 1 << 0x18);
    }
    s32 w = p->mUnk_4c != 0 ? 4 : 2;
    if (p->mUnk_60 != 0 && p->mUnk_60->mUnk_4c != 0) {
        w = 4;
    }
    *(volatile s32 *) 0x4000480 = p->mUnk_54;
    *(volatile s32 *) 0x4000500 = 3;
    u32 n = p->mUnk_0c;
    if (n >= p->mUnk_04) {
        n -= p->mUnk_04;
    }
    Half6550 *h = &p->mUnk_24[n];
    s32 sy = h->y * w;
    s32 sx = h->x * w;
    Quad6550 *q = &p->mUnk_20[n];
    TexCoord_6200(0x20000, 0);
    Vtx16_6550((q->x0 + sx) >> 12, (q->y0 - sy) >> 12, 0);
    TexCoord_6200(0, 0);
    Vtx16_6550((q->x0 - sx) >> 12, (q->y0 + sy) >> 12, 0);
    for (u32 i = 0; i < (u32) (p->mUnk_08 - 1); i++) {
        u32 a = i + p->mUnk_0c;
        u32 b = i + 1 + p->mUnk_0c;
        if (a >= p->mUnk_04) {
            a -= p->mUnk_04;
        }
        if (b >= p->mUnk_04) {
            b -= p->mUnk_04;
        }
        Quad6550 *qa = &p->mUnk_20[a];
        u16 idx = FX_Atan2Idx(p->mUnk_24[a].y + p->mUnk_24[b].y, p->mUnk_24[a].x + p->mUnk_24[b].x) >> 4;
        s32 sn = data_0209cb44[idx << 1];
        s32 cs = data_0209cb44[(idx << 1) + 1];
        s32 t = (i & 0x1f) << 12;
        TexCoord_6200(0x20000, t);
        Vtx16_6550((qa->x1 + w * cs) >> 12, (qa->y1 - w * sn) >> 12, i);
        TexCoord_6200(0, t);
        Vtx16_6550((qa->x1 - w * cs) >> 12, (qa->y1 + w * sn) >> 12, i);
    }
    *(volatile s32 *) 0x4000504 = 0;
}

extern const u8 data_ov003_02119654[];

// non-matching: regs: 4 words differ (first +0x154)
void func_ov003_020e6550(s32 a0) {
    Trail6550 *p = (Trail6550 *) a0;
    u32 col = p->mUnk_49;
    u32 i;
    if (p->mUnk_4c != 0) {
        *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    } else {
        *(volatile s32 *) 0x40004a4 = 0x1000c0 | (p->mUnk_58 + 1 << 0x18);
    }
    *(volatile s32 *) 0x40004a8 = 0x41230000;
    *(volatile s32 *) 0x40004ac = 0;
    if (p->mUnk_08 < 2) {
        return;
    }
    *(volatile s32 *) 0x4000500 = 3;
    u32 n = p->mUnk_0c;
    if (n >= p->mUnk_04) {
        n -= p->mUnk_04;
    }
    Half6550 *h = &p->mUnk_24[n];
    Quad6550 *q = &p->mUnk_20[n];
    s32 hx = h->x;
    s32 hy = h->y;
    *(volatile s32 *) 0x4000480 = ((const u16 *) data_ov003_02119654)[col];
    Vtx16_6550((q->x0 + (hx << 1)) >> 12, (q->y0 - (hy << 1)) >> 12, 0);
    VtxXY_6550((q->x0 - (hx << 1)) >> 12, (q->y0 + (hy << 1)) >> 12);
    for (i = 0; i < (u32) (p->mUnk_08 - 1); i++) {
        col = (col + 1) & 0xff;
        if (col >= 0xc) {
            col = 0;
        }
        u32 m = i + p->mUnk_0c;
        if (m >= p->mUnk_04) {
            m -= p->mUnk_04;
        }
        Half6550 *h2 = &p->mUnk_24[m];
        Quad6550 *q2 = &p->mUnk_20[m];
        s32 ax = h2->x;
        s32 ay = h2->y;
        *(volatile s32 *) 0x4000480 = ((const u16 *) data_ov003_02119654)[col];
        VtxXY_6550((q2->x1 + (ax << 1)) >> 12, (q2->y1 - (ay << 1)) >> 12);
        VtxXY_6550((q2->x1 - (ax << 1)) >> 12, (q2->y1 + (ay << 1)) >> 12);
    }
    *(volatile s32 *) 0x4000504 = 0;
}

// non-matching: regs: 4 words differ (first +0x154)
void func_ov003_020e6774(s32 a0) {
    Trail6550 *p = (Trail6550 *) a0;
    u32 col = p->mUnk_49;
    u32 i;
    if (p->mUnk_4c != 0) {
        *(volatile s32 *) 0x40004a4 = 0x1f00c0;
    } else {
        *(volatile s32 *) 0x40004a4 = 0x1000c0 | (p->mUnk_58 + 1 << 0x18);
    }
    *(volatile s32 *) 0x40004a8 = 0x41230000;
    *(volatile s32 *) 0x40004ac = 0;
    if (p->mUnk_08 < 2) {
        return;
    }
    *(volatile s32 *) 0x4000500 = 3;
    u32 n = p->mUnk_0c;
    if (n >= p->mUnk_04) {
        n -= p->mUnk_04;
    }
    Half6550 *h = &p->mUnk_24[n];
    Quad6550 *q = &p->mUnk_20[n];
    s32 hx = h->x;
    s32 hy = h->y;
    *(volatile s32 *) 0x4000480 = ((const u16 *) data_ov003_02119654)[col];
    Vtx16_6550((q->x0 + (hx << 2)) >> 12, (q->y0 - (hy << 2)) >> 12, 0);
    VtxXY_6550((q->x0 - (hx << 2)) >> 12, (q->y0 + (hy << 2)) >> 12);
    for (i = 0; i < (u32) (p->mUnk_08 - 1); i++) {
        col = (col + 1) & 0xff;
        if (col >= 0xc) {
            col = 0;
        }
        u32 m = i + p->mUnk_0c;
        if (m >= p->mUnk_04) {
            m -= p->mUnk_04;
        }
        Half6550 *h2 = &p->mUnk_24[m];
        Quad6550 *q2 = &p->mUnk_20[m];
        s32 ax = h2->x;
        s32 ay = h2->y;
        *(volatile s32 *) 0x4000480 = ((const u16 *) data_ov003_02119654)[col];
        VtxXY_6550((q2->x1 + (ax << 2)) >> 12, (q2->y1 - (ay << 2)) >> 12);
        VtxXY_6550((q2->x1 - (ax << 2)) >> 12, (q2->y1 + (ay << 2)) >> 12);
    }
    *(volatile s32 *) 0x4000504 = 0;
}

s32 UnkStruct_020e5298::func_v7() {
    s32 v1;

    v1 = UnkStruct_020524c8::mUnk_08;
    return v1 > 0 ? v1 - 1 << 0xf : 0;
}

struct Unkov003_020e69f0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[4];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_020e69f0Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020e69f0X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_020e69f0Z *mUnk_04;
    /* 08 */ struct Unkov003_020e69f0Y *mUnk_08;
    /* 0c */ s32 pad_0c[12];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[6];
    /* 58 */ s32 mUnk_58;
};

extern u8 data_ov003_0211e5d8[];

// non-matching: frame, regs, order: 26 words differ (first +0x0)
void func_ov003_020e69f0(void) {
    FN **v1;
    struct Unkov003_020e69f0Z *v2;
    struct Unkov003_020e69f0Y *v3;
    s32 v4;
    u8 sp14[20];

    ((s32(*)(...)) func_ov003_020e6be4)();
    v1 = (*(FN ***) &data_020aa2d4);
    ((UnkVirtuals *) v1)->func_v0(((u8 *) &data_ov003_0211e5bc), 0x1ab1, 0, 0);
    ((UnkVirtuals *) v1)->func_v0(((u8 *) &data_ov003_0211e5a0), 0x1ab2, 0, 0);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_04 =
        ((struct Unkov003_020e69f0Z * (*) (...)) func_0200bff4)(
            ((u8 *) &data_020ab014), (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_58, 0, 1);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_08 =
        ((struct Unkov003_020e69f0Y * (*) (...))
             func_0200c9e4)(((u8 *) &data_020ab234), (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_3c, 1);
    ((s32(*)(...)) func_020765e4)(sp14, data_ov003_0211e5d8, 0x80);
    v2 = (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_04;
    ((s32(*)(...)) func_02074e1c)(sp14, v2->mUnk_04, 1, v2->mUnk_20, v2->mUnk_24, 0, 0, v2->mUnk_08,
                                  (u16) v2->mUnk_0c * 0x8);
    v3 = (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_08;
    ((s32(*)(...)) func_02074e70)(sp14, (u16) v3->mUnk_04 * 0x8, v3->mUnk_00);
    ((s32(*)(...)) func_02074ea8)(sp14, 1);
    ((s32(*)(...)) func_02074cc8)(sp14, 0x7fff);
    ((s32(*)(...)) func_02074cec)(sp14, 0, 0);
    ((s32(*)(...)) func_02074d30)(sp14, -8, -8, 0);
    ((s32(*)(...)) func_02074cec)(sp14, 0, 0x10000);
    ((s32(*)(...)) func_02074d6c)(sp14, -8, 8);
    ((s32(*)(...)) func_02074cec)(sp14, 0x10000, 0x10000);
    ((s32(*)(...)) func_02074d6c)(sp14, 8, 8);
    ((s32(*)(...)) func_02074cec)(sp14, 0x10000, 0);
    ((s32(*)(...)) func_02074d6c)(sp14, 8, -8);
    ((s32(*)(...)) func_02074ecc)(sp14);
    v4 = ((s32(*)(...)) func_02076604)(sp14);
    (*(struct Unkov003_020e69f0X *) &data_ov003_0211e57c).mUnk_00 = v4;
    ((s32(*)(...)) DC_StoreRange)(data_ov003_0211e5d8, v4);
}

void func_ov003_020e6be4(void) {
    s32 v1;
    s32 v2;

    v1 = (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_04;
    if (v1 != 0) {
        func_0200c37c(&data_020ab014, v1);
        func_02002150((struct Unk02002150Z *) data_ov003_0211e5bc);
        (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_04 = 0;
    }
    v2 = (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_08;
    if (v2 == 0) {
        return;
    }
    func_0200cbb0(&data_020ab234, v2);
    func_02002150((struct Unk02002150Z *) data_ov003_0211e5a0);
    (*(struct Unkov003_020e6be4Z *) data_ov003_0211e57c).mUnk_08 = 0;
}

void func_ov003_020e6c58(struct Unkov003_020e6c58 *a0, s32 a1) {
    u32 v1;

    a0->mUnk_04 = 0x801;
    v1 = a0->mUnk_1c + 1;
    a0->mUnk_1c = v1;
    if (v1 >= 7) {
        a0->mUnk_1c = 0;
    }
    a0->mUnk_18 = 0x1000;
    if (a1 == 1) {
        a0->mUnk_18 = data_ov003_0211966c[a0->mUnk_1c];
    } else if (a1 >= 2) {
        a0->mUnk_18 = data_ov003_02119688[a0->mUnk_1c];
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 UnkStruct_0211b500::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    *(volatile s32 *) 0x4000450 = 0;
    v1 = mUnk_10;
    *(volatile s32 *) 0x4000470 = mUnk_0c >> 0xc;
    *(volatile s32 *) 0x4000470 = v1 >> 0xc;
    *(volatile s32 *) 0x4000470 = a1 + 1;
    v2 = mUnk_18;
    v3 = mUnk_14;
    v4 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    *(volatile s32 *) 0x400046c = v4;
    *(volatile s32 *) 0x400046c = v4;
    *(volatile s32 *) 0x400046c = 0x1000;
    return 1;
}

struct Unkov003_0211e57c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200bb78 *mUnk_04;
    /* 08 */ struct Unk0200c9e4 *mUnk_08;
    /* 0c */ u8 pad_0c[0x30];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x18];
    /* 58 */ struct Unk0200bb78B *mUnk_58;
};

void func_ov003_020e6d40(s32 a0, FN **a1) {
    *(volatile s32 *) 0x40004a4 = 0x1f1f00c0;
    MI_SendGXCommand(3, ((u8 *) &data_ov003_0211e5d8), (*(struct Unkov003_0211e57c *) &data_ov003_0211e57c).mUnk_00);
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void func_ov003_020e6d94(u8 *a0) {
    s32 v1;

    *(s32 *)((u8 *)a0 + 4) = 0x801;
    *(u16 *)((u8 *)a0 + 0x1c) += 0x800;
    *(s32 *)((u8 *)a0 + 0x14) = *(s16 *)((u8 *)((u8 *) &data_0209cb44) + (*(u16 *)((u8 *)a0 + 0x1c) >> 4 << 2));
    v1 = *(s16 *)((u8 *)((u8 *) &data_0209cb44) + (((*(u16 *)((u8 *)a0 + 0x1c) >> 4) * 0x2) + 1 << 1));
    *(s32 *)((u8 *)a0 + 0x18) = v1;
    ((s32 (*)(...)) func_0200ce9c)((s32)((u8 *) &data_020ab4a0), a0, v1, (s32)((u8 *) &data_0209cb44));
}
