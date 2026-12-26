#include "unk_plain_types.h"
#include "ov002/code_020dbab8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d9e58.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020daedc.h"
#include "main/code_02028e3c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02094ec4.h"
#include "ov002/code_020dbcd4.h"
#include "ov002/code_020ed988.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020dcee0.h"
#include "ov002/code_020e4224.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_02105db8.h"
#include "ov002/code_02108724.h"
#include "main/code_0200148c.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d5ac.h"
#include "main/code_02022000.h"
#include "main/code_02029ac4.h"
#include "main/code_0204f230.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_0211bfe4.h"
#include "unk_virtuals.h"
#include "ov002/code_020ddb80.h"
#include "main/code_02025fc4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0205f000.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "mi_memory.h"
#include "main/code_02003060.h"
#include "main/code_02023108.h"
#include "main/code_0201071c.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020de7f0.h"
#include "ov002/code_020e9be0.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02023f64.h"
#include "main/code_02055370.h"
#include "main/code_02024b24.h"
#include "ov002/code_020e457c.h"
#include "main/code_02062d28.h"
#include "main/code_02053858.h"
#include "main/code_0201d73c.h"
#include "ov002/code_020df450.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0202b3ec.h"
#include "main/code_0206149c.h"
#include "ov002/code_020ea8c0.h"
#include "ov002/code_020eb434.h"
#include "ov003/code_020d9970.h"
#include "main/code_0204e55c.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_020db61c.h"

typedef s32 (*FN)(...);

extern u8 data_ov002_02120fa8[];
s32 ExecInstructions(...);

extern u8 data_ov002_02120fa8[];
s32 ExecInstructions(...);

typedef s32 (*FN)(...);

struct Unk020de5fcObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual struct Unk020fa76c *v11();
};
struct Unk020de5fcEl {
    struct Unk020fa76c p0, p1, p2;
    u8 pad[0x10];
};
struct Unk020de5fcSub {
    u8 pad[0x38];
    s32 mUnk_38;
    u8 pad3c[0x24];
    struct Unk020de5fcEl el[4];
};
struct Unk020de5fcThis {
    u8 pad[0x78];
    struct Unk020de5fcObj *mUnk_78[4];
    u8 pad88[0x2c8];
    struct Unk020de5fcSub mUnk_350;
    u8 pad450[0x56c - 0x350 - sizeof(struct Unk020de5fcSub)];
    struct Unk020fa76c mUnk_56c;
    u8 pad574[0x238];
    struct Unk020de5fcObj *mUnk_7ac;
};

struct Unkov002_020defd4Pos {
    s32 v[2];
};

inline CFieldTargetLine::~CFieldTargetLine() {}

struct func_ov002_020df450_pair {
    u16 mUnk_00;
    u16 mUnk_02;
};
extern const struct func_ov002_020df450_pair data_ov002_0211fa48[];

struct func_ov002_020df450_entry {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0xe];
};

struct func_ov002_020df450_range {
    /* 0 */ u8 mUnk_00;
    /* 1 */ s8 mUnk_01;
};

struct func_ov002_020df450_sub {
    /* 000 */ u8 pad_000[0x70];
    /* 070 */ struct Unk020031ac mUnk_70[3][5];
    /* 0e8 */ u8 pad_0e8[0x8];
    /* 0f0 */ struct func_ov002_020df450_entry mUnk_f0[6];
    /* 198 */ u8 pad_198[0x1b];
    /* 1b3 */ u8 mUnk_1b3;
    /* 1b4 */ u8 pad_1b4[0x60];
    /* 214 */ struct func_ov002_020df450_range mUnk_214;
};

extern u8 data_ov002_02121014[];

struct Unkov002_020df420B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
};

struct Unkov002_02126158 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ void *mUnk_08;
    /* 00c */ u8 pad_0c[0x48];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x8];
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x8];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ u8 pad_70[0x4];
    /* 074 */ s32 mUnk_74;
    /* 078 */ struct Unkov002_020df3acB **mUnk_78;
    /* 07c */ u8 pad_7c[0x250];
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ u8 pad_2d0[0xd0];
    /* 3a0 */ s32 mUnk_3a0;
    /* 3a4 */ u8 pad_3a4[0x110];
    /* 4b4 */ struct Unkov002_020df420B_2 mUnk_4b4[3];
    /* 4f0 */ u8 pad_4f0[0x10];
    /* 500 */ u8 mUnk_500;
    /* 501 */ u8 pad_501[0x2a7];
    /* 7a8 */ struct Unkov002_020ee804 *mUnk_7a8;
    /* 7ac */ struct Unkov002_0211f668 *mUnk_7ac;
};

void CFieldMapJumpState::func_v0(CFieldContext *a1) {
    mUnk_04 = 0;
    a1->mUnk_1f64 = 0xcbbff;
    mUnk_08 = a1->mUnk_1f1c;
}

void CFieldMapJumpState::Proc(CFieldContext *a1, s32 a2) {
    CFieldContext *g = a1;
    UnkStruct_020b61b0 *f = &data_020b61b0;

    switch (mUnk_04) {
        case 0:
            if (mUnk_08-- > 0) {
                return;
            }
            mUnk_04 = 1;
        case 1: {
            mUnk_0c = g->mUnk_1f48->mUnk_18;
            g->mUnk_1f48->mUnk_18 = 0;
            if (f->func_02022580(0) != 1) {
                f->func_02022538(0, 15, 1);
            }
            if (f->func_02022580(1) != 1) {
                f->func_02022538(1, 15, 1);
            }

            s32 k = ((struct Unkov002_020dfaccB *) data_020b7954.func_0203f478(g->mUnk_1f30))->mUnk_26;

            if (k >= 0) {
                data_020b617c.func_020220ac(k, 15);
            }
            mUnk_04 = 2;
            break;
        }
        case 2:
            if (f->func_02022664(0) == 0 && f->func_02022664(1) == 0) {
                mUnk_04 = 3;
            }
            break;
        case 3: {
            data_020aa2d4->func_020028bc();
            data_020aa2d4->func_02002960(0, "FieldMapJumpState.cpp", 0x6a, __FUNCTION__);
            if (mUnk_0c != 0) {
                g->mUnk_1f48->mUnk_18 = 1;
            }

            struct Unkov002_020dfaccB *p = (struct Unkov002_020dfaccB *) data_020b7954.func_0203f478(g->mUnk_1f30);
            struct Unkov002_020dfaccB *q = (struct Unkov002_020dfaccB *) data_020b7954.func_0203f478(g->mUnk_1f68);

            if (g->mUnk_1f6a >= 0) {
                g->func_v7(g->mUnk_1f68, g->mUnk_1f6a, 0);
            } else {
                g->func_v8(g->mUnk_1f68, g->mUnk_1f6c, g->mUnk_1f6e, g->mUnk_1f70, 0);
            }
            if (p->func_ov002_020dfacc_inline() != q->func_ov002_020dfacc_inline()) {
                ((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_00_8 = 0;
                if (((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_00_9 == 0) {
                    func_ov002_020eb058(&data_ov002_0212981c, 0, 1);
                }
            }
            data_020aa2d4->func_02002960(1, "FieldMapJumpState.cpp", 0x8d, __FUNCTION__);

            char s[0x20];

            data_020bd32c.func_0205c588(s);
            if (s[0] != 0) {
                g->func_ov002_020d8568(
                    s, ((struct Unkov002_020dfaccA *) &data_020bd32c.mUnk_00[data_020bd32c.mUnk_04])->mUnk_00_2, 0);
                g->func_ov002_020dfacc_inline(7, 0);
                mUnk_04 = 6;
                data_020bd32c.func_0205c5c8();
            } else {
                g->mUnk_1f48->mUnk_18 = 1;
                f->func_020224f0(0, 16, 1);
                f->func_020224f0(1, 16, 1);
                g->func_ov002_020dfacc_inline(1, 0);
            }
            break;
        }
        case 4:
            if (f->func_02022664(0) == 0) {
                mUnk_04 = 5;
            }
            break;
        case 5:
            g->func_ov002_020dfacc_inline(1, 0);
            break;
        case 6:
            break;
    }
}

s32 func_0203f478(...);

void CFieldMapJumpState::func_v4(CFieldContext *a1) {
    a1->mUnk_1f68 = 0xffff;
    a1->mUnk_1f6a = 0;
    a1->mUnk_1f6c = 0;
    a1->mUnk_1f6e = 0;
}

void CFieldMapJumpState::func_v3() {}

Unkov002_020dfeec::~Unkov002_020dfeec() {}

Unkov002_020dfeec data_ov002_02128afc;
