#include "ov002/code_020ffa8c.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02010000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f80d0.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204f230.h"
#include "main/code_02052d68.h"
#include "main/code_02055f40.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020ebfe0.h"
#include "ov002/code_020d2f50.h"
#include "main/code_0200fbcc.h"
#include "main/code_02000b98.h"
#include "ov002/code_020f7514.h"

extern "C" s32 func_ov002_020f88ac(...);

void func_ov002_020ffa8c(struct Unkov002_020ffa8cY *a0, s32 a1) {
    ((CFieldWildPokemon *) a0)->func_v48(9);
    func_02010968(a0, a1);
    a0->mUnk_bb4 = a1;
    a0->mUnk_bac = 0;
    a0->mUnk_bb0 = 0;
}

CFieldPokemonScriptManage::CFieldPokemonScriptManage() : mUnk_04(0) {}

CFieldPokemonScriptManage::~CFieldPokemonScriptManage() {
    func_ov002_020ffbe0(this);
}

void func_ov002_020ffb2c(CFieldPokemonScriptManage *a0) {
    struct UnkStruct_020ffbc8 *v1;
    s32 v2;

    v1 = a0->mUnk_04;
    if (v1) {
        delete[] v1;
        a0->mUnk_04 = 0;
    }
    a0->mUnk_04 = new UnkStruct_020ffbc8[0x14];
    v2 = 0;
    do {
        a0->mUnk_04[v2].mUnk_00 = 0;
        v2++;
    } while (v2 < 0x14);
}

UnkStruct_020ffbc8::~UnkStruct_020ffbc8() {}

UnkStruct_020ffbc8::UnkStruct_020ffbc8() {}

s32 func_ov002_020ffbe0(CFieldPokemonScriptManage *a0) {
    s32 v1;
    struct UnkStruct_020ffbc8 *v2;
    s32 v3;
    struct UnkStruct_020ffbc8 *v4;
    s32 v5;
    struct UnkStruct_020ffbc8 *v6;

    if (a0->mUnk_04) {
        for (v1 = 0; v1 < 0x14; v1++) {
            v2 = a0->mUnk_04;
            if (v2[v1].mUnk_00 != 0) {
                v2[v1].mUnk_00 = 0;
                v3 = 1;
                v4 = &a0->mUnk_04[v1];
                v5 = v4->mUnk_04.mUnk_14;
                if (v5 != 5 && v5 != 0) {
                    v3 = 0;
                }
                if (v3 != 0) {
                    func_02002150((struct Unk02002150Z *) &v4->mUnk_04);
                }
            }
        }
        v6 = a0->mUnk_04;
        if (v6) {
            delete[] v6;
            a0->mUnk_04 = 0;
        }
    }
    return 1;
}

static inline BOOL isFree020ffc84(struct UnkStruct_020ffbc8 *e) {
    BOOL r = TRUE;
    if (e->mUnk_04.mUnk_14 != 5 && e->mUnk_04.mUnk_14 != 0) {
        r = FALSE;
    }
    return r;
}
s32 func_ov002_020ffc84(CFieldPokemonScriptManage *a0, s32 a1, s32 a2) {
    if (a0->mUnk_04[a1].mUnk_00 != 0) {
        struct UnkStruct_020ffbc8 *e = &a0->mUnk_04[a1];
        if (!isFree020ffc84(e)) {
            return 0;
        }
        func_02002150((struct Unk02002150Z *) &e->mUnk_04);
        a0->mUnk_04[a1].mUnk_00 = 0;
    }
    if (data_020aa2d4->func_v0(&a0->mUnk_04[a1].mUnk_04, a2, 0, 0) != 0) {
        a0->mUnk_04[a1].mUnk_00 = 1;
        return 1;
    }
    return 0;
}

struct Unk02021700B *func_ov002_020ffd3c(struct Unkov002_020ffd3c *a0, s32 a1) {
    struct Unkov002_020ffd3cB *v1;
    struct Unkov002_020ffd3cB *v2;

    v1 = a0->mUnk_04;
    v2 = &v1[a1 - 0x411];
    if (v1[a1 - 0x411].mUnk_00 == 0) {
        return 0;
    }
    return (struct Unk02021700B *) func_02021700((struct Unk02021700 *) v2->mUnk_04);
}

void CFieldWildPokemonManage::func_v3() {
    u32 v1;
    CFieldWildPokemon *v2;

    CFieldActorManage::func_v3();
    if (!mUnk_08) {
        return;
    }
    v1 = 0;
    for (; v1 < mUnk_04; v1++) {
        v2 = (CFieldWildPokemon *) mUnk_08[v1];
        if (v2 && v2->mUnk_04_0 != 0) {
            v2->mUnk_c08.func_v12();
        }
    }
}

static inline s32 func_ov002_020fffb4_inline_j(s32 a) {
    return !a;
}

CFieldPlayer::CFieldPlayer()
    : mUnk_7f4(0), mUnk_7f8(0x1ccc), mUnk_7fc(0x1ccc), mUnk_800(0x7000), mUnk_804(0x14000), mUnk_828(0), mUnk_830(0),
      mUnk_83c(-1), mUnk_840(0) {
    mUnk_808.mUnk_04 = this;
    mUnk_808.mUnk_0c = 0x8000;
    mUnk_7dc |= 0x81;
    mUnk_82c = 0;
    mUnk_880 = 0;
    mUnk_824 = 0;
}

void func_ov002_02100188(CFieldPlayer *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_7f4 == 3) {
        v1 = a0->mUnk_82c - a1;
        a0->mUnk_82c = v1;
        if (v1 <= 0) {
            func_ov002_021005e0(a0);
            a0->mUnk_1d8.func_0204f508();
            a0->mUnk_82c = 0;
            a0->func_v16();
        } else if ((v1 & 4) != 0) {
            a0->func_v15(0x1f);
        } else {
            a0->func_v16();
        }
    }
    v2 = a0->mUnk_848;
    if (v2 > 0) {
        v3 = v2 - a1;
        a0->mUnk_848 = v3;
        if (v3 <= 0) {
            a0->mUnk_848 = 0;
        }
        v4 = a0->mUnk_848;
        if (v4 > 0 && a0->mUnk_7f4 != 3) {
            if ((v4 & 4) != 0) {
                a0->mUnk_13c = 0x10;
            } else {
                a0->mUnk_13c = 0x1f;
            }
        } else {
            a0->mUnk_13c = 0x1f;
        }
    }
    a0->CFieldActor::func_v2(a1);
}

static inline s32 func_ov002_020fffb4_inline(s32 a) {
    return !a;
}

void CFieldPlayer::func_v2(s32 a1) {
    s32 v1;
    CMapPlacementDataLayerFloorAttribute *v2;

    ::func_ov002_02100188(this, a1);
    v1 = *mUnk_1c;
    if (v1 == 0x6a1 || v1 == 0x6ac) {
        if (mUnk_0c == 1) {
            mUnk_830 += a1;
            if (mUnk_830 >= 0x1e0) {
                func_v5(8, 0);
                mUnk_830 = 0;
            }
        } else if (mUnk_0c == 8 && func_ov002_020fffb4_inline_j(mUnk_20.mUnk_04)) {
            func_v5(1, 0);
        } else {
            mUnk_830 = 0;
        }
    }
    if (data_ov002_021260e0->mUnk_1f14 == 1) {
        ::func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0,
                              (struct Unkov002_020ec880Z *) &mUnk_808, 1);
    }
    if (mUnk_880 > 0) {
        mUnk_880 -= a1;
    }
    if (mUnk_83c != 2) {
        return;
    }
    v2 = (CMapPlacementDataLayerFloorAttribute *) ::func_0203fdd8(
        (struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74, 8);
    if (!v2) {
        return;
    }
    if (v2->func_02040d1c(v2->func_02040df8((struct Unk02040860 *) func_v11())) == 2) {
        if (mUnk_5e0.mUnk_1c != (s32 *) mUnk_824) {
            ::func_02010668((struct Unk02010668B *) &mUnk_5e0, mUnk_824, 0);
            mUnk_5e0.func_v5(1, 1);
        }
    } else {
        if (mUnk_5e0.mUnk_1c != (s32 *) data_ov002_021260f0.mUnk_38) {
            ::func_02010668((struct Unk02010668B *) &mUnk_5e0, data_ov002_021260f0.mUnk_38, 0);
            mUnk_5e0.func_v5(1, 1);
        }
    }
}

static inline s32 abs0210026c(s32 a) {
    return a < 0 ? -a : a;
}
static inline s32 mul0210026c(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
static inline void func_ov002_0210026c_set(struct Unkov002_0210026cY *a0, s32 a1, s32 a2) {
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = a1;
    a0->mUnk_c8 = a2;
}

void func_ov002_0210026c(struct Unkov002_0210026cY *a0, s32 a1, struct Unkov002_0210026cX *a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    Unk020031ac *v2;
    s32 v5;
    s32 v6;
    s32 v10;
    s32 v16;
    Unk020031ac hit;
    Unk020031ac target;
    Unk020031ac delta;
    s32 angle;

    v1 = 0;
    v2 = ((CActor *) a0)->func_v11();
    delta.mUnk_00 = a2->mUnk_00 - v2->mUnk_00;
    delta.mUnk_04 = a2->mUnk_04 - v2->mUnk_04;
    v5 = FX_Atan2Idx(delta.mUnk_04, delta.mUnk_00);
    v6 = a0->mUnk_7f8 * a4;
    target.mUnk_00 = v2->mUnk_00 + mul0210026c(v6, FX_SinCosTable_[(v5 >> 4 << 1) + 1]);
    target.mUnk_04 = v2->mUnk_04 + mul0210026c(v6, FX_SinCosTable_[v5 >> 4 << 1]);
    v10 = 0;
    if (((UnkStruct_020f80d0 *) ((struct Unkov002_020f83c4D **) (&data_ov002_02129914)))
            ->func_ov002_020f83c4((struct Unkov002_020f83c4B *) v2, a0->mUnk_828 != 0 ? 0xe000 : 0x7000,
                                  (struct Unkov002_020f83c4C *) (&hit)) != 0) {
        delta.mUnk_00 = hit.mUnk_00 - v2->mUnk_00;
        delta.mUnk_04 = hit.mUnk_04 - v2->mUnk_04;
        Unk020031ac d = delta;
        v16 = func_02003108(d.mUnk_00, d.mUnk_04);
        if (v16 > 0x1000) {
            s32 dx = mul0210026c((s32) (((s64) delta.mUnk_00 << 0xc) / v16), 0x1000);
            s32 dy = mul0210026c((s32) (((s64) delta.mUnk_04 << 0xc) / v16), 0x1000);
            s32 hitX = v2->mUnk_00 + dx;
            s32 hitY = v2->mUnk_04 + dy;
            delta.mUnk_00 = dx;
            delta.mUnk_04 = dy;
            hit.mUnk_00 = hitX;
            hit.mUnk_04 = hitY;
        }
        target = hit;
        v10 = 1;
    }
    if (v10 != 0) {
        delta.mUnk_00 = target.mUnk_00 - v2->mUnk_00;
        delta.mUnk_04 = target.mUnk_04 - v2->mUnk_04;
    } else {
        if (a1 != 0) {
            if (func_ov002_020f88ac(a1, v2, &target, a0->mUnk_828 != 0 ? 0xe000 : 0x7000, 2, &hit, &angle, 0, 2) != 0) {
                target = hit;
                v1 = 1;
            }
        }
        if (v1 != 0) {
            delta.mUnk_00 = target.mUnk_00 - v2->mUnk_00;
            delta.mUnk_04 = target.mUnk_04 - v2->mUnk_04;
        }
    }
    if (a3 != 0) {
        ((CActor *) a0)->func_v5(a3, 0);
    }
    if (a3 == 2) {
        a0->mUnk_7f4 = 1;
    }
    if (abs0210026c(delta.mUnk_00) < 0xcc && abs0210026c(delta.mUnk_04) < 0xcc) {
        if (a5 != 0) {
            func_02010968(a0, v5);
        }
        Unk020031ac *pos = ((CActor *) a0)->func_v11();
        func_ov002_0210026c_set(a0, pos->mUnk_00, pos->mUnk_04);
        return;
    }
    if (a0->mUnk_7f4 != 3) {
        if (a5 != 0) {
            func_02010968(a0, v5);
        }
    }
    func_ov002_0210026c_set(a0, target.mUnk_00, target.mUnk_04);
}

s32 func_ov002_021005e0(CFieldPlayer *a0) {
    CMapPlacementDataLayerFloorAttribute *v1;
    s32 v2;
    s32 v3;

    a0->mUnk_7f4 = 0;
    v1 = (CMapPlacementDataLayerFloorAttribute *) func_0203fdd8((struct Unk0203f8f4Z *) &data_ov002_021260e0->mUnk_1f74,
                                                                8);
    v2 = 1;
    if (v1) {
        v3 = v1->func_02040d1c(v1->func_02040df8((struct Unk02040860 *) a0->func_v11()));
        if (v3 == 0xe || v3 == 0x1f) {
            v2 = 0;
        }
    }
    if (v2) {
        a0->func_v5(1, 0);
    }
    a0->mUnk_7f8 = 0;
    return 0;
}

void func_ov002_02100678(struct Unkov002_02100678Y *a0) {
    a0->mUnk_7f4 = 4;
    ((CActor *) a0)->func_v5(1, 0);
}

void func_ov002_0210069c(CFieldPlayer *a0) {
    a0->mUnk_7f4 = 3;
    a0->func_v5(0x10, 0);
    a0->mUnk_848 = 0;
    a0->mUnk_84c = 0x10;
}
