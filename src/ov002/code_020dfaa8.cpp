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

inline CFieldTargetLine::~CFieldTargetLine() {}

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
