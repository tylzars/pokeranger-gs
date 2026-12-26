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

CFieldToGameOverState::CFieldToGameOverState() {}

void CFieldToGameOverState::func_v0(CFieldContext *a1) {
    class CFieldUpper *v1;

    v1 = a1->mUnk_1f48;
    v1->mUnk_1c = 0;
    v1->mUnk_14 = 0;
    a1->mUnk_1f48->mUnk_18 = 0;
    if (((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022580(1) != 1 ||
        ((UnkStruct_020b61b0 *) (((s32) &data_020b61b0)))->func_02022664(1) != 0) {
        ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(1, 0xb4, 2);
    }
    ((UnkStruct_020b61b0 *) ((s32) &data_020b61b0))->func_02022538(0, 0xb4, 2);
    a1->mUnk_1f64 = 0xcbaff;
    a1->mUnk_21bc = 2;
}

void CFieldToGameOverState::func_v4(CFieldContext *a1) {}

static inline void AddPos(struct Unk020031ac *r, const struct Unk020031ac &p, const struct Unk020031ac &q) {
    r->mUnk_00 = p.mUnk_00 + q.mUnk_00;
    r->mUnk_04 = p.mUnk_04 + q.mUnk_04;
}

void CFieldToGameOverState::Proc(CFieldContext *a1, s32 a2) {
    CFieldContext *p1 = a1;
    struct UnkS32x2 sp8;

    if (p1->func_v11(-1)->mUnk_7f4 == 3) {
        CFieldPlayer *v1 = (p1->func_v11(-1));
        const Unk020031ac &off = *(const Unk020031ac *) &v1->mUnk_834.mUnk_00;
        Unk020031ac *v2 = (v1->func_v11());
        AddPos((struct Unk020031ac *) &sp8, *(const struct Unk020031ac *) v2, off);
        if (v1->mUnk_834.mUnk_00 != 0 || v1->mUnk_834.mUnk_04 != 0) {
            v1->mUnk_7f8 = 0xe00;
        }
        if (v1->func_020109d8(v1->mUnk_84c) != 0) {
            v1->func_ov002_0210026c(p1->mUnk_1df4, (Unk020031ac *) &sp8, v1->mUnk_84c, 1, 1);
        } else {
            v1->func_ov002_0210026c(p1->mUnk_1df4, (Unk020031ac *) &sp8, 1, 1, 1);
        }
        v1->mUnk_7f4 = 3;
    }
    if (data_020b61b0.func_02022664(0) != 0) {
        return;
    }
    if (data_020b61b0.func_02022664(1) != 0) {
        return;
    }
    if (p1->mUnk_22b8 == 1 || (p1->func_v11(-1)->mUnk_83c == 2 &&
                               (u32) (((s32 *) data_020bd32c.mUnk_00)[data_020bd32c.mUnk_04] << 0x18) >> 0x1f != 0)) {
        p1->func_ov002_020d8568((char *) "sGameOverSea", 1, 0);
    } else {
        func_ov002_0210107c(p1->func_v11(-1));
        p1->func_ov002_020d8568((char *) "sGameOver", 1, 1);
    }
    p1->mUnk_1f18 = 7;
    p1->mUnk_1f1c = 0;
}

void CFieldToGameOverState::func_v3() {}

Unkov002_020e8ef8::Unkov002_020e8ef8() : mUnk_00(0) {}

struct Unkov002_020e8f30B {
    /* 00 */ struct Unkov002_020e8f30C *mUnk_00;
    /* 04 */ u8 pad_04[0x28];
};

struct Unkov002_020e8f30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov002_020e8f30B mUnk_04;
};

struct Unkov002_020e8f30C {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

void func_ov002_020e8f30(struct Unkov002_020e8f30 *a0) {
    s32 v2;
    struct Unkov002_020e8f30B *v3;

    struct Unkov002_020e8f30B *v1 = &a0->mUnk_04;
    v2 = 0;
    do {
        if ((a0->mUnk_00 & (1 << v2)) != 0) {
            v3 = v1;
            ((CFieldPokemonState *) v3)->func_v2();
        }
        v2++;
        v1++;
    } while (v2 < 0x20);
    a0->mUnk_00 = 0;
}
