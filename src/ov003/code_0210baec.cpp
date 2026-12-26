#include "unk_plain_types.h"
#include "ov003/code_0210b67c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210c32c.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0201ab68.h"
#include "code_02079d64.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0204e55c.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov003/code_02102428.h"
#include "code_0206cb98.h"
#include "main/code_0201071c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210dc60.h"
#include "main/code_02003060.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02109db8.h"
#include "main/code_0205167c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "fixed_arctangent.h"
#include "main/code_02012314.h"
#include "main/code_0204f230.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020f99b4.h"
#include "ov002/code_02101bac.h"
#include "code_02070df0.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "unk_virtuals.h"
#include "ov003/code_0210aa8c.h"
#include "code_02070dfc.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "fx_mtx44.h"
#include "main/code_02013b3c.h"
#include "ov003/code_0210e3a4.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "g3_inlines.h"
#include "main/code_02010d78.h"
#include "ov003/code_020feb94.h"

const u8 data_ov003_02119798[24] = {0, 1, 0, 1, 0, 0, 0, 1, 0, 2, 2, 0, 0, 2, 0, 1, 1, 0, 0, 2, 0, 2, 3, 0};

Unkov003_0210baec::Unkov003_0210baec() {
    mUnk_00 = 0;
    mUnk_c8 = 0;
    mUnk_cc = 0;
}

Unkov003_0210baec::~Unkov003_0210baec() {}

extern const u8 data_ov003_02119798[];

typedef enum { Unkov003_0210bb3cE_0 = 0, Unkov003_0210bb3cE_1 = 1 } Unkov003_0210bb3cE;

void Unkov003_0210baec::func_ov003_0210bb3c() {
    s32 v1;
    struct UnkU16x3 *v2;
    s32 v3;
    u32 pl0;

    v1 = data_ov003_02123148->mUnk_2334;
    mUnk_04.mUnk_00 = 1;
    mUnk_04.func_0200a8b8(&mUnk_04.mUnk_04, v1, 0);
    mUnk_04.func_0200a8b8(&mUnk_04.mUnk_3c, v1 + 1, 0);
    mUnk_04.func_0200a8b8(&mUnk_04.mUnk_20, v1 + 2, 0);
    DC_StoreAll();
    v2 = mUnk_04.mUnk_20.mUnk_18;
    v3 = v2->mUnk_00;
    Unkov003_0210bb3cE v4 = (v2->mUnk_04 == 0) ? Unkov003_0210bb3cE_0 : Unkov003_0210bb3cE_1;
    *(vu16 *) 0x400000a =
        (*(vu16 *) 0x400000a & 0x43) |
        (func_ov003_0210bd90((const UnkU16x3 *) data_ov003_02119798, v3, (s32) v2->mUnk_02) << 0xe) |
        (v4 * 0x80) | 0xc10 | 0x1000;
    mUnk_04.func_0200a910(0, 0, 0);
    mUnk_04.func_0200a988(0, 0, 0);
    mUnk_04.func_0200aa00(0, 0, 0);
    mUnk_04.func_0200a8e0();
    mUnk_04.func_0200a8f0();
    mUnk_5c.func_ov003_021021f4(func_0200d3f4(&mUnk_04.mUnk_3c), 0);
    pl0 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(pl0 | 2);
}

void Unkov003_0210baec::func_ov003_0210bc7c() {
    func_ov003_0210bc88();
}

void Unkov003_0210baec::func_ov003_0210bc88() {
    mUnk_04.func_0200a900();
}

void Unkov003_0210baec::func_ov003_0210bc98(s32 a1) {
    mUnk_5c.func_ov003_02102004(a1);
    func_ov003_0210bdd8();
}

void Unkov003_0210baec::func_ov003_0210bcb4() {
    Unkov003_021007a8 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    CSkyContext *v7;
    s32 v8;
    s32 v9;

    v1 = mUnk_00;
    if (v1) {
        v2 = (u16) v1->mUnk_5c * 0x600;
        v3 = v2 / 0x10000;
        s32 w = (u16) (v1->mUnk_58 + 0xaaa);
        if (w > 0x3555) {
            w = 0;
        }
        v7 = data_ov003_02123148;
        v9 = (w << 7) / 0x3555 + v7->mUnk_227e;
        v8 = v7->mUnk_227c + v3;
        if (v9 < 0) {
            v9 = 0;
        } else if (v9 > 0x80) {
            v9 = 0x80;
        }
        reg_G2_BG1OFS = (-v8 & 0x1ff) | (0x1ff0000 & (v9 << 0x10));
        return;
    }
    reg_G2_BG1OFS = mUnk_cc & 0x1ff;
}

s32 Unkov003_0210baec::func_ov003_0210bd90(const UnkU16x3 *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = a1[v2].mUnk_00;
        if (a2 <= v3) {
            v4 = a1[v2].mUnk_02;
            if (a3 <= v4) {
                return a1[v2].mUnk_04;
            }
        }
    }
    return a1[3].mUnk_04;
}

void Unkov003_0210baec::func_ov003_0210bdd8() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_c8 == 0) {
        return;
    }
    v1 = mUnk_c4 + 1;
    mUnk_c4 = v1;
    v2 = mUnk_c8;
    if (v1 >= v2) {
        mUnk_cc = mUnk_c0;
        mUnk_c8 = 0;
        return;
    }
    v3 = mUnk_bc;
    mUnk_cc = v3 + v1 * (mUnk_c0 - v3) / v2;
}

void Unkov003_0210baec::func_ov003_0210be38(s32 a1, s32 a2) {
    if (a2 != 0) {
        mUnk_c4 = 0;
        mUnk_c8 = a2;
        mUnk_bc = mUnk_cc;
        mUnk_c0 = a1;
        return;
    }
    mUnk_c8 = 0;
    mUnk_cc = mUnk_c0;
}

typedef s32 (*FN)(...);

void func_ov003_0210be70(u8 *a0) {
    data_020aa2d4->func_v0(a0 + 4, 0x253a, 0, 0);
}

void func_ov003_0210bea8(s32 a0) {
    ((CBinaryFile *) (a0 + 4))->func_02002150();
}

void *func_ov003_0210beb8(s32 a0, s32 a1) {
    return ((CCsv2BinData *) (a0 + 4))->func_02022754(a1);
}

inline CCsv2BinData::~CCsv2BinData() {}

Unkov003_0210bec8::~Unkov003_0210bec8() {}

s32 func_0204f158(...);

CSkyPlayer::CSkyPlayer()
    : mUnk_258(0), mUnk_25c(0), mUnk_262(0), mUnk_264(0xc000), mUnk_2a4(0), mUnk_2a8(0), mUnk_2bc(0), mUnk_698(0x80000),
      mUnk_69c(0x78000), mUnk_6a0(0x80000), mUnk_6a4(0xc0000), mUnk_6ac(0), mUnk_898(0), mUnk_89c(0), mUnk_8a4(-1),
      mUnk_b3c(this) {
    mUnk_27c = 0;
    mUnk_148.mUnk_8a = 1;
    mUnk_1f4 = 0x7000;
    mUnk_2b0 = data_020bd32c.func_0205d7a0();
    mUnk_2ac = data_020bd32c.func_0205c3a4_inline4();
    if (mUnk_2ac > mUnk_2b0) {
        mUnk_2ac = mUnk_2b0;
    }
    mUnk_2b4 = data_020bd32c.func_0205c3a4_inline()->mUnk_3e;
    mUnk_2b8 = data_020bd32c.func_0205d7fc();
    mUnk_128 = 1;
    mUnk_130 = 0xc00;
    mUnk_280.x = 0;
    mUnk_280.y = 0;
    mUnk_280.z = 0;
    mUnk_22c = 0xa646e;
    mUnk_6b8.mUnk_128 = 1;
    mUnk_6b8.mUnk_130 = 0xc01;
}

CSkyPlayer::~CSkyPlayer() {}

void CSkyPlayer::func_v2(s32 a1) {
    CActorIcon *v1;
    CActor *v2;
    s32 v3;
    CActor *v4;
    CSkyShadow *v5;

    func_ov003_0210c2e8(a1);
    v1 = &mUnk_2c0;
    v1->func_v0(a1);
    if ((*(volatile s32 *) &mUnk_1e8 & 0x2000000) != 0) {
        *(volatile s32 *) &mUnk_1e8 = (mUnk_1e8 & ~0x2000000) | 0x40000000;
    }
    if (mUnk_6b8.mUnk_04_0 != 0) {
        v2 = &mUnk_6b8;
        v2->func_v2(a1);
        v3 = mUnk_6b8.mUnk_20.mUnk_04 == 0;
        if (v3 == 1) {
            v4 = &mUnk_6b8;
            v4->func_v7();
        }
    }
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v5 = &mUnk_8b4;
    v5->func_v2(a1);
}

void CSkyPlayer::func_ov003_0210c2e8(s32 a1) {
    if (mUnk_894 == 0) {
        func_ov003_0210c3ec();
    } else {
        func_ov003_0210c32c();
    }
    func_ov003_0210dc60();
    CSkyActor::func_v2(a1);
    func_ov003_0210ce88();
}

const struct UnkU8x2 data_ov003_021197bc[2] = {{1, 0}, {19, 0}};
const struct UnkU8x2 data_ov003_021197b0[2] = {{1, 0}, {20, 0}};
const struct UnkU8x2 data_ov003_021197b8[2] = {{1, 0}, {19, 0}};
const struct UnkU8x2 data_ov003_021197b4[2] = {{1, 1}, {21, 3}};
const struct UnkU8x2 data_ov003_021197c0[2] = {{1, 1}, {21, 1}};
const struct UnkU8x2 data_ov003_02119812[3] = {{2, 1}, {21, 1}, {22, 0}};
const struct UnkU8x2 data_ov003_0211980c[3] = {{2, 0}, {23, 1}, {24, 1}};
const struct UnkU8x2 data_ov003_021197fa[3] = {{2, 0}, {23, 1}, {19, 0}};
const struct UnkU8x2 data_ov003_02119806[3] = {{2, 0}, {23, 3}, {19, 0}};
const struct UnkU8x2 data_ov003_02119818[3] = {{2, 0}, {21, 3}, {22, 3}};
const struct UnkU8x2 data_ov003_021197f4[3] = {{2, 0}, {23, 1}, {19, 0}};
const struct UnkU8x2 data_ov003_021197ee[3] = {{2, 0}, {23, 3}, {19, 0}};
const struct UnkU8x2 data_ov003_021197e8[3] = {{2, 0}, {15, 1}, {20, 0}};
const struct UnkU8x2 data_ov003_021197ca[3] = {{2, 0}, {13, 1}, {19, 0}};
const struct UnkU8x2 data_ov003_021197d6[3] = {{2, 0}, {20, 1}, {19, 0}};
const struct UnkU8x2 data_ov003_021197dc[3] = {{2, 0}, {21, 3}, {20, 0}};
const struct UnkU8x2 data_ov003_02119800[3] = {{2, 0}, {23, 3}, {24, 3}};
const struct UnkU8x2 data_ov003_0211981e[3] = {{2, 0}, {21, 1}, {20, 0}};
const struct UnkU8x2 data_ov003_021197c4[3] = {{2, 0}, {23, 3}, {24, 3}};
const struct UnkU8x2 data_ov003_021197d0[3] = {{2, 1}, {21, 3}, {22, 2}};
const struct UnkU8x2 data_ov003_021197e2[3] = {{2, 0}, {23, 1}, {24, 1}};
const struct UnkU8x2 data_ov003_02119824[4] = {{2, 0}, {21, 1}, {22, 1}, {0, 0}};
const struct UnkU8x2 *data_ov003_0211d350[11] = {
    data_ov003_021197b0, data_ov003_021197b8, data_ov003_021197d6, data_ov003_02119812,
    data_ov003_021197c0, data_ov003_021197d0, data_ov003_021197b4, data_ov003_021197e2,
    data_ov003_021197f4, data_ov003_021197c4, data_ov003_021197ee};
const struct UnkU8x2 *data_ov003_0211d324[11] = {
    data_ov003_021197e8, data_ov003_021197ca, data_ov003_021197bc, data_ov003_02119824,
    data_ov003_0211981e, data_ov003_02119818, data_ov003_021197dc, data_ov003_0211980c,
    data_ov003_021197fa, data_ov003_02119800, data_ov003_02119806};

void CSkyPlayer::func_ov003_0210c32c() {
    switch (mUnk_258) {
        case 4:
            func_ov003_0210d1f0();
            break;
        case 2:
            if (func_ov003_0210d054() == 1) {
                mUnk_258 = 3;
            }
            break;
        case 0xc:
            ((CStaffrollContext *) data_ov003_02123148)->func_ov003_02101c74();
            break;
        case 0xb:
            func_ov003_0210d338();
            break;
        case 8:
            if (mUnk_25c == 0) {
                mUnk_258 = 0;
            }
            break;
        case 0:
        case 1:
        case 3:
        case 5:
        case 6:
        case 7:
        case 9:
        case 0xa:
        default:
            ((CStaffrollContext *) data_ov003_02123148)->func_ov003_02101ce0();
            break;
    }
    func_ov003_0210dea8();
    func_ov003_0210c534();
    func_ov003_0210dd68();
}

void CSkyPlayer::func_ov003_0210c3ec() {
    s32 v1;
    CStaffrollContext *v2;

    v1 = mUnk_258;
    v2 = (CStaffrollContext *) data_ov003_02123148;
    switch (v1) {
        case 1:
            v2->func_ov003_02101c74();
            func_ov003_0210c91c();
            func_ov003_0210ccd8();
            func_ov003_0210c5ac();
            break;
        case 6:
            mUnk_258 = 7;
        case 7:
            func_ov003_0210c91c();
            func_ov003_0210ccd8();
            func_ov003_0210c5ac();
            break;
        case 5:
            if (func_ov003_0210cbb4(this) == 1) {
                mUnk_258 = 0;
                mUnk_2bc->mUnk_1d4 = 7;
                mUnk_25c = 0;
                v2->mUnk_e44 = 3;
            }
            break;
        case 2:
            if (func_ov003_0210d054() == 1) {
                mUnk_258 = 3;
            }
            break;
        case 8:
            if (mUnk_25c == 0) {
                mUnk_258 = 0;
            }
            break;
        case 9:
            if (func_ov003_0210d9d8(mUnk_2a8) == 1) {
                mUnk_258 = 0;
            } else {
                v2->mUnk_e54->mUnk_34 = mUnk_278;
            }
            break;
        case 0xa:
            if (func_ov003_0210c9dc(this) == 1) {
                mUnk_258 = 0;
            }
            break;
        case 0:
        case 3:
        case 4:
        default:
            v2->func_ov003_02101ce0();
            break;
    }
    func_ov003_0210c534();
    mUnk_89c = 0;
}

void CSkyPlayer::func_ov003_0210c534() {
    s32 v1;

    if (mUnk_890 == 1) {
        v1 = mUnk_228;
        if (v1 != 0x100000 && v1 != 0x400000) {
            return;
        }
        if (mUnk_20.mUnk_88 != 0x12000) {
            return;
        }
        data_020b617c.func_0202208c(0x1c5);
        return;
    }
    if (mUnk_228 != 0x100000) {
        return;
    }
    if (CountSeqArcPlayers(0, 0x1c6) != 0) {
        return;
    }
    data_020b617c.func_0202208c(0x1c6);
}

void CSkyPlayer::func_ov003_0210c5ac() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    if (mUnk_89c != 0) {
        v1 = mUnk_258;
        if (v1 == 1) {
            v2 = mUnk_890;
            if (v2 == 1 && mUnk_264 > 0x8000) {
                mUnk_89c = 0;
            }
        }
    }
    v3 = mUnk_898;
    if (v3 != 0) {
        if (mUnk_228 == 0x100000) {
            v4 = mUnk_8a0;
            if (v3 == 1) {
                if (v4 != 3) {
                    mUnk_8a4 = 3;
                }
                return;
            }
            if (v4 != 5) {
                mUnk_8a4 = 5;
            }
            return;
        }
        v5 = mUnk_8a0;
        if (v5 != 3 && v5 != 5 && v5 != 0) {
            mUnk_8a4 = 0;
        }
        return;
    }
    v6 = mUnk_89c;
    if (v6 != 0) {
        if (mUnk_228 != 0x80000) {
            return;
        }
        v7 = mUnk_8a0;
        if (v6 == 1) {
            if (v7 != 7) {
                mUnk_8a4 = 7;
            }
            return;
        }
        if (v7 != 9) {
            mUnk_8a4 = 9;
        }
        return;
    }
    v8 = mUnk_8a0;
    if (v8 == 3) {
        if (v8 != 4) {
            mUnk_8a4 = 4;
        }
        return;
    }
    if (v8 == 5) {
        if (v8 != 6) {
            mUnk_8a4 = 6;
        }
        return;
    }
    if (v8 == 7) {
        if (v8 != 8) {
            mUnk_8a4 = 8;
        }
        return;
    }
    if (v8 != 9) {
        return;
    }
    if (v8 != 0xa) {
        mUnk_8a4 = 0xa;
    }
}

void CSkyPlayer::func_ov003_0210c6e4(s32 a1) {
    s32 *t = (s32 *) (mUnk_890 == 1 ? data_ov003_0211d350 : data_ov003_0211d324);
    mUnk_8a0 = a1;
    mUnk_8a8 = 0;
    mUnk_8a4 = -1;
    func_ov003_0210c870((s32) this, t[mUnk_8a0]);
}

void CSkyPlayer::func_ov003_0210c724() {
    const struct UnkU8x2 *v1;
    s32 v2;
    s32 v3;
    const struct UnkU8x2 *v4;
    const struct UnkU8x2 **v8;
    s32 v7;
    s32 v6;
    s32 v5;

    v8 = mUnk_890 == 1 ? data_ov003_0211d350 : data_ov003_0211d324;
    v1 = v8[mUnk_8a0];
    if ((mUnk_1e8 & 0x1000000) == 0) {
        v2 = mUnk_8a8 + 1;
        if (((u32) (v1[v2].mUnk_01 << 0x1d) >> 0x1d & 1) != 0) {
            if ((mUnk_20.mUnk_0c == 1 ? mUnk_20.mUnk_8c : mUnk_20.mUnk_04 == 0) == 1) {
                (mUnk_8a8)++;
            }
        } else {
            mUnk_8a8 = v2;
        }
        func_ov003_0210c870((s32) this, (s32) v1);
        return;
    }
    v3 = mUnk_8a4;
    if (v3 < 0) {
        return;
    }
    v4 = v8[v3];
    if (((u32) (v4->mUnk_01 << 0x1d) >> 0x1d & 1) != 0) {
        if ((mUnk_20.mUnk_0c == 1 ? mUnk_20.mUnk_8c : mUnk_20.mUnk_04 == 0) == 0) {
            return;
        }
    }
    mUnk_1e8 &= ~0x1000000;
    mUnk_8a0 = mUnk_8a4;
    mUnk_8a4 = -1;
    v5 = 0;
    mUnk_8a8 = v5;
    v6 = mUnk_228;
    v7 = (u32) (v4->mUnk_00 << 0x1b) >> 0x1b;
    if (v7 > 0) {
        do {
            v5++;
            if (v6 == 1 << ((u32) (v4[v5].mUnk_00 << 0x1b) >> 0x1b)) {
                mUnk_8a8 = v5;
                break;
            }
        } while (v5 < v7);
    }
    func_ov003_0210c870((s32) this, (s32) v4);
}

struct Unkov003_0210c870B {
    /* 0 */ u8 mUnk_00_0 : 5;
    /* 0 */ u8 mUnk_00_5 : 3;
    /* 1 */ u8 mUnk_01_0 : 3;
};

void func_ov003_0210c870(s32 a0, s32 a1) {
    CSkyPlayer *v1 = (CSkyPlayer *) a0;
    struct Unkov003_0210c870B *v2 = (Unkov003_0210c870B *) a1;

    if (v1->mUnk_8a8 < v2[0].mUnk_00_0) {
        v1->mUnk_1e8 &= ~0x1000000;
    } else {
        v1->mUnk_8a8 = v2[0].mUnk_00_0 - 1;
        v1->mUnk_1e8 |= 0x1000000;
    }
    v1->func_v5(1 << v2[v1->mUnk_8a8 + 1].mUnk_00_0, 0);
    if ((v2[v1->mUnk_8a8 + 1].mUnk_01_0 & 2) != 0) {
        v1->func_02010968(0);
    } else {
        v1->func_02010968(0x8000);
    }
}

void CSkyPlayer::func_ov003_0210c91c() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v6;
    s32 v7;

    v1 = (u16) mUnk_262 >> 4 << 1;
    v2 = mUnk_25c;
    v3 = FX_SinCosTable_[v1];
    v4 = FX_SinCosTable_[v1 + 1];
    v5 = (s64) v2 * v4;
    mUnk_280.x = mUnk_280.x - (s32) (((s64) v2 * v3 + 0x800) >> 12);
    mUnk_280.z = mUnk_280.z - (s32) ((v5 + 0x800) >> 12);
    v6 = mUnk_280.x;
    if (v6 < -0x1100000) {
        mUnk_280.x = -0x1100000;
    } else if (v6 > 0x1100000) {
        mUnk_280.x = 0x1100000;
    }
    v7 = mUnk_280.z;
    if (v7 < -0xcc0000) {
        mUnk_280.z = -0xcc0000;
        return;
    }
    if (v7 > 0xcc0000) {
        mUnk_280.z = 0xcc0000;
    }
}

s32 func_ov003_0210c9dc(CSkyPlayer *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Unk020031ac sp0;

    v1 = 0;
    v2 = (u16) a0->mUnk_262 >> 4 << 1;
    v3 = a0->mUnk_25c;
    a0->mUnk_280.x = a0->mUnk_280.x - (s32) (((s64) v3 * (((s16 *) &FX_SinCosTable_)[v2]) + 0x800) >> 12);
    a0->mUnk_280.z = a0->mUnk_280.z - (s32) ((((s64) v3 * (((s16 *) &FX_SinCosTable_)[v2 + 1])) + 0x800) >> 12);
    v7 = a0->mUnk_280.x;
    v8 = v1 - 0x1100000;
    if (v7 < v8) {
        a0->mUnk_280.x = v8;
        v1 = 1;
    } else if (v7 > 0x1100000) {
        a0->mUnk_280.x = 0x1100000;
        v1 = 1;
    }
    v9 = a0->mUnk_280.z;
    if (v9 < -0xcc0000) {
        a0->mUnk_280.z = -0xcc0000;
        v1 = 1;
    } else if (v9 > 0xcc0000) {
        a0->mUnk_280.z = 0xcc0000;
        v1 = 1;
    }
    v10 = a0->mUnk_290 - a0->mUnk_280.z;
    sp0.mUnk_00 = a0->mUnk_28c - a0->mUnk_280.x;
    sp0.mUnk_04 = v10;
    if (sp0.func_020031ac() >= a0->mUnk_274) {
        v1 = 1;
    }
    return v1;
}

void func_ov003_0210caf0(CSkyPlayer *a0) {
    CSkyEnemyObject *v1;
    CSkyContext *v2;

    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x80000000;
    v1 = a0->mUnk_2bc;
    v1->mUnk_1d4 = 6;
    v1->mUnk_1e8 = v1->mUnk_1e8 | 0x8000000;
    func_ov003_02110dac(v1, 0, 0x14);
    func_ov003_02110ce8(v1, 0, 0x14);
    a0->mUnk_28c = a0->mUnk_280.x;
    a0->mUnk_290 = a0->func_v11()->mUnk_04;
    a0->mUnk_294 = a0->mUnk_280.z;
    a0->mUnk_298 = v1->mUnk_1dc.x;
    a0->mUnk_29c = v1->mUnk_1dc.y;
    a0->mUnk_2a0 = v1->mUnk_1dc.z;
    a0->mUnk_2a8 = 0x14;
    a0->mUnk_2a4 = 0;
    a0->mUnk_258 = 5;
    v2 = data_ov003_02123148;
    v2->mUnk_222c = v2->mUnk_222c & -0x80000001;
}

s32 func_ov003_0210cbb4(CSkyPlayer *a0) {
    CSkyEnemyObject *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    v1 = a0->mUnk_2bc;
    v2 = v1->mUnk_f0.mUnk_04 + v1->mUnk_f0.mUnk_08;
    v4 = v1->func_v11()->mUnk_04;
    v3 = a0->mUnk_2a4 + 1;
    a0->mUnk_2a4 = v3;
    v5 = a0->mUnk_2a8;
    v6 = v4 - v2;
    if (v3 < v5) {
        v7 = a0->mUnk_28c;
        a0->mUnk_280.x = v7 + v3 * (a0->mUnk_298 - v7) / v5;
        v8 = a0->mUnk_290;
        v9 = a0->mUnk_2a4;
        v10 = a0->mUnk_2a8;
        v6 = v8 + v9 * (v6 - v8) / v10;
        a0->mUnk_280.z = a0->mUnk_294 + v9 * (a0->mUnk_2a0 - a0->mUnk_294) / v10;
        a0->func_v9(a0->func_v11()->mUnk_00, v6);
    } else {
        a0->mUnk_280.x = a0->mUnk_298;
        a0->mUnk_280.z = a0->mUnk_2a0;
    }
    a0->func_v9(a0->func_v11()->mUnk_00, v6);
    return a0->mUnk_2a4 >= a0->mUnk_2a8 + 0x14;
}

void CSkyPlayer::func_ov003_0210ccd8() {
    s32 v1 = mUnk_8a0;

    if (mUnk_258 == 7) {
        if (v1 != 2 && mUnk_89c == 0 && v1 != 2) {
            mUnk_8a4 = 2;
        }
        if (mUnk_8ac != 0) {
            if (mUnk_8ac > 0xd8) {
                mUnk_8ac += 0xc;
            } else {
                mUnk_8ac -= 0xc;
            }
            if (mUnk_8ac <= 0 || mUnk_8ac >= 0x1b0) {
                mUnk_8ac = 0;
            }
        }
    } else {
        mUnk_8ac += mUnk_8b0;
        if (mUnk_8ac >= 0x1b0) {
            mUnk_8ac = 0;
        }
        if (mUnk_25c > 0) {
            if (mUnk_264 >= 0x8000) {
                mUnk_8b0 = 6;
                v1 = 0;
            } else {
                v1 = 1;
                mUnk_8b0 = 1;
            }
            if (mUnk_890 == 0) {
                v1 = 1;
            }
        } else {
            if (mUnk_890 == 1 && mUnk_8ac == 0 && mUnk_228 == 0x80000) {
                func_ov003_0210c6e4(1);
            }
            mUnk_8b0 = 0xc;
            v1 = 0;
        }
    }
    if ((mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08) >> 12 == 0) {
        mUnk_268 = mUnk_25c > 0 ? 0x4333 : 0x2000;
    }
    u16 v2 = (mUnk_8ac << 0x10) / 0x1b0;
    mUnk_264 = v2;
    mUnk_f0.mUnk_04 = MUL_FIXED12_ROUNDED(mUnk_268, FX_SinCosTable_[(v2 >> 4) * 2 + 1]);
    if (mUnk_898 != 0 || mUnk_89c != 0) {
        return;
    }
    if (mUnk_8a0 != v1) {
        mUnk_8a4 = v1;
    }
}

void CSkyPlayer::func_ov003_0210ce88() {
    if (mUnk_1e8 & 1) {
        return;
    }
    Vec3 a;

    func_ov003_021008d8((Unkov003_02100394 *) mUnk_1d8, (UnkS32x6 *) func_v11(), mUnk_22c, (Unk0207178c *) &a);
    Vec3 b = a;

    mUnk_1dc.x = b.x;
    mUnk_1dc.y = b.y;
    mUnk_1dc.z = b.z;
    func_02053858_inline4(mUnk_214, mUnk_214);
    func_ov003_0210a6ac(0, 0);
}

void func_ov003_0210cf10(CSkyPlayer *a0, s32 a1) {
    Unk020031ac *v1;
    Unk020031ac pos __attribute__((aligned(4)));

    v1 = a0->func_v11();
    s32 idx = (a0->mUnk_260 >> 4) << 1;
    s32 x = v1->mUnk_00;
    s32 y = v1->mUnk_04;
    x += MUL_FIXED12_ROUNDED(a1, FX_SinCosTable_[idx + 1]);
    y += MUL_FIXED12_ROUNDED(a1, FX_SinCosTable_[idx]);
    pos.mUnk_00 = x;
    pos.mUnk_04 = y;
    if (pos.mUnk_00 > 0xf0000) {
        pos.mUnk_00 = 0xf0000;
    } else if (pos.mUnk_00 < 0x10000) {
        pos.mUnk_00 = 0x10000;
    }
    if (pos.mUnk_04 > 0x98000) {
        pos.mUnk_04 = 0x98000;
    } else if (pos.mUnk_04 < 0x20000) {
        pos.mUnk_04 = 0x20000;
    }
    a0->func_v9(pos.mUnk_00, pos.mUnk_04);
}

const u8 data_ov003_0211982c[16] = {0xa6, 6, 0, 0, 0xa9, 6, 0, 0, 0xb1, 6, 0, 0, 0xb4, 6, 0, 0};

void CSkyPlayer::func_ov003_0210cff4(Unk020031acB a1, Unk020031acB a2, s32 a3) {
    mUnk_2a8 = a3;
    if (a3 < 0) {
        mUnk_2a4 = -a3;
        mUnk_270 = 0x1000;
    } else {
        mUnk_2a4 = 0;
        mUnk_270 = mUnk_214;
    }
    mUnk_698 = a1.mUnk_00;
    mUnk_69c = a1.mUnk_04;
    mUnk_6a0 = a2.mUnk_00;
    mUnk_6a4 = a2.mUnk_04;
    mUnk_258 = 2;
}

s32 CSkyPlayer::func_ov003_0210d054() {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = 0;
    struct UnkS32x2 sp0 = *(UnkS32x2 *) func_v11();
    v4 = mUnk_2a8;
    v5 = v4 < 0 ? -v4 : v4;
    v6 = mUnk_2a4;
    if (v4 < 0) {
        mUnk_2a4--;
    } else {
        mUnk_2a4++;
    }
    v8 = mUnk_2a4;
    if (v8 > v5) {
        mUnk_2a4 = v5;
        v1 = 1;
    } else if (v8 < 0) {
        mUnk_2a4 = 0;
        v1 = 1;
    }
    v9 = mUnk_698;
    sp0.mUnk_00 = v9 + mUnk_2a4 * (mUnk_6a0 - v9) / v5;
    v10 = mUnk_69c;
    sp0.mUnk_04 = v10 + mUnk_2a4 * (mUnk_6a4 - v10) / v5;
    func_v10((Unk020031ac *) &sp0);
    v11 = mUnk_270;
    v12 = v11 + (0x3000 - v11) * mUnk_2a4 / v5;
    mUnk_214 = v12;
    mUnk_148.mUnk_18 = v12;
    mUnk_148.mUnk_1c = v12;
    mUnk_22c = mUnk_2a4 * -0x6ed9f / v5 + 0xa646e;
    v13 = v5 - mUnk_2a4;
    mUnk_13c = ((v13 << 5) - v13) / v5;
    return v1;
}

void CSkyPlayer::func_ov003_0210d198(UnkS32x3 *a1, s32 a2) {
    s32 v1;
    struct UnkS32x2 b0;

    v1 = a1->mUnk_04;
    b0.mUnk_00 = a1->mUnk_00;
    b0.mUnk_04 = v1;
    mUnk_b0.func_020139a0((Unk020031ac *) (&b0), a2);
    mUnk_b14 = mUnk_22c;
    mUnk_b18 = a1->mUnk_08;
    mUnk_2a8 = a2;
    mUnk_2a4 = 0;
    mUnk_258 = 4;
}

void CSkyPlayer::func_ov003_0210d1f0() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_b14 != mUnk_b18) {
        v1 = mUnk_2a4 + 1;
        mUnk_2a4 = v1;
        v2 = mUnk_2a8;
        if (v1 >= v2) {
            mUnk_2a4 = v2;
        }
        v3 = mUnk_b14;
        v4 = v3 + mUnk_2a4 * (mUnk_b18 - v3) / mUnk_2a8;
        mUnk_22c = v4;
        mUnk_214 = (s32) ((0xa646e000 / (s64) v4));
    }
    if (func_v13() != 0) {
        return;
    }
    mUnk_22c = mUnk_b18;
    mUnk_258 = 0;
}

void CSkyPlayer::func_ov003_0210d288(UnkS32x2 *a1, s32 a2, s32 a3) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    mUnk_b24 = func_v11()->mUnk_00 + (v2 >> 1);
    mUnk_b28 = func_v11()->mUnk_04 + (v3 >> 1);
    mUnk_b1c = func_02003108(v2, v3) >> 1;
    mUnk_b20 = a2;
    mUnk_b2c = a1->mUnk_00;
    mUnk_b30 = a1->mUnk_04;
    mUnk_2a8 = a3;
    mUnk_2a4 = 0;
    mUnk_258 = 0xb;
}

// non-matching: regs, sched
void CSkyPlayer::func_ov003_0210d338() {
    struct UnkS32x2 pos;
    struct UnkS32x4 mtx;

    mUnk_2a4++;
    if (mUnk_2a4 >= mUnk_2a8) {
        mUnk_2a4 = mUnk_2a8;
        mUnk_258 = 0;
    }
    s32 phase = (u16) ((mUnk_2a4 << 0xf) / mUnk_2a8) >> 4 << 1;
    fx32 x = -FX_Mul(FX_SinCosTable_[phase + 1], mUnk_b1c);
    fx32 y = FX_Mul(FX_SinCosTable_[phase], mUnk_b20);
    s32 angle = FX_Atan2Idx(mUnk_b30 - mUnk_b28, mUnk_b2c - mUnk_b24) >> 4 << 1;
    func_02070dfc(&mtx, FX_SinCosTable_[angle], FX_SinCosTable_[angle + 1]);
    pos.mUnk_00 = mUnk_b24 + (FX_Mul(mtx.mUnk_00, x) + FX_Mul(mtx.mUnk_08, y));
    pos.mUnk_04 = mUnk_b28 + (FX_Mul(mtx.mUnk_04, x) + FX_Mul(mtx.mUnk_0c, y));
    func_v10((Unk020031ac *) &pos);
}

s32 func_ov003_0210d4b4(Unkov003_0210dbccZ *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    class CSkyContext *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    if (a0->mUnk_2ac != 0 && a0->mUnk_27c == 0) {
        a0->mUnk_27c = 0x46;
        a0->mUnk_1e8 = a0->mUnk_1e8 | 0x4000000;
        v1 = (data_ov003_02123148);
        if ((v1->mUnk_e48 & 0x40) != 0) {
            a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x10000000);
        } else {
            *(u32 *) &v1->mUnk_e48 = *(u32 *) &v1->mUnk_e48 | 0x40;
            v1->mUnk_2280 = 8;
            a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0x10000000);
        }
        func_ov003_0210de04(a0);
        if (a4 > 0) {
            func_ov003_0210dbcc(a0, a4 + 0x64);
        }
        v3 = a0->mUnk_2ac;
        v4 = v3 - a4;
        a0->mUnk_2ac = v4;
        if (v4 <= 0) {
            a0->mUnk_2ac = 0;
            data_020b617c.func_0202208c(0x1e);
        } else {
            data_020b617c.func_0202208c(0x54);
            v5 = a0->mUnk_2b0;
            v6 = v5 * 0x14;
            v7 = v5 * 0x28;
            v8 = v6 / 0x64;
            v9 = v7 / 0x64;
            if (v3 > v8 && a0->mUnk_2ac <= v8) {
                data_020b617c.func_0202208c(0x26);
            } else if (v3 > v9 && a0->mUnk_2ac <= v9) {
                data_020b617c.func_0202208c(0x25);
            }
        }
        ((CPlayerGauge *) ((*(s32 *) &data_020bd31c)))->func_0205a2a8(a0->mUnk_2ac, 1);
        return 1;
    }
    return 0;
}

void CSkyPlayer::func_v3() {
    CActor *v1;
    CSkyShadow *v2;

    func_ov003_0210c724();
    func_ov003_0210d69c();
    if ((mUnk_1e8 & 0x40000000) != 0) {
        mUnk_2c0.func_0204f71c();
    }
    if (mUnk_6b8.mUnk_04_0) {
        v1 = &mUnk_6b8;
        v1->func_v3();
    }
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v2 = &mUnk_8b4;
    v2->func_v3();
}

void CSkyPlayer::func_ov003_0210d69c() {
    s32 v1;
    s32 v2;
    Unk0200fe58C *v3;
    CActorDLCell *v4;

    CSkyActor::func_v3();
    v1 = mUnk_1e8;
    if (!((v1 & 0x10) != 0) || !(!(!(!((v1 = (s32) mUnk_1c) == 0 || (v2 = mUnk_10) == 0))))) {
        return;
    }
    v3 = (Unk0200fe58C *) func_0200fe58((Unk02010668 *) v1, (Unk0200fe58Y *) v2);
    if (!v3) {
        return;
    }
    v4 = v3->mUnk_08[mUnk_20.mUnk_22];
    if (!v4) {
        return;
    }
    func_ov003_0210dfd4((s32) &mUnk_b3c, (s32) v4, (s32) &mUnk_1dc);
    func_0200ce9c(&data_020ab4a0, &mUnk_b3c);
}

extern const u8 data_ov003_0211982c[];

struct P2_ {
    s32 x, y;
};
class CSkyActor_0210d70c : public CSkyActor {
public:
    /* 258 */ u8 pad_258[0xa];
    /* 262 */ u16 mUnk_262;
    /* 264 */ u8 pad_264[0x1c];
    /* 280 */ struct Vec3 mUnk_280;
    /* 28c */ u8 pad_28c[0x34];
    /* 2c0 */ u8 mUnk_2c0[4];
    /* 2c4 */ CActor mUnk_2c4[2];
    /* 66c */ u8 pad_66c[0x224];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ u8 pad_898[0x1c];
    /* 8b4 */ CSkyShadow mUnk_8b4;

    CActor *GetIconActor(s32 i) {
        return i < 2 ? &mUnk_2c4[i] : 0;
    }
};

void func_ov003_0210d70c(void *a0, Unkov003_02122cd8 *a1, CCaptureActorDataManage *a2) {
    CSkyActor_0210d70c *actor = (CSkyActor_0210d70c *) a0;
    s32 v3;
    CSkyContext *v2;

    actor->mUnk_890 = (data_020bd508.mUnk_02 & 1) != 0;
    ((CSkyShadow *) actor)
        ->func_ov003_0210a90c((CCaptureActorDataManage *) a2, ((const s32 *) data_ov003_0211982c)[data_020bd508.mUnk_02],
                              -0x100, 5);
    actor->mUnk_1e8 = 0;
    ((CSkyPlayer *) actor)->func_ov003_0210c6e4(0);
    actor->mUnk_1d8 = (Unkov003_021007a8 *) a1;
    actor->mUnk_20c = 0;
    actor->func_v9(0x80000, 0x78000);
    actor->func_v6();
    v2 = data_ov003_02123148;
    v3 = v2->mUnk_2250;
    actor->mUnk_894 = v3;
    if (v3 == 0) {
        struct P2_ p = *(P2_ *) &data_020bd508.mUnk_04;
        actor->mUnk_280.x = p.x * 0x2200 / 0x100 - 0x1100 << 0xc;
        actor->mUnk_280.y = 0;
        actor->mUnk_280.z = p.y * 0x1980 / 0xc0 - 0xcc0 << 0xc;
        ((CSkyShadow *) &actor->mUnk_8b4)->func_ov003_0210b448((Unkov003_02111e08B *) actor, a1);
    } else {
        actor->mUnk_280.x = 0;
        actor->mUnk_280.y = 0;
        actor->mUnk_280.z = 0;
        ((CSkyShadow *) &actor->mUnk_8b4)
            ->func_ov003_0210b448((Unkov003_02111e08B *) actor, (struct Unkov003_02122cd8 *) &data_ov003_02122cd8[1]);
        actor->mUnk_8b4.mUnk_1e8 |= 0x80000000;
    }
    actor->mUnk_8b4.func_ov003_0210b4e0(0x20);
    actor->mUnk_1e8 |= 0x80;
    ((CActorIcon *) actor->mUnk_2c0)->func_0204f230((s32) &v2->mUnk_e08, (CActor *) actor, 0, 0, 0x20000);
    for (s32 i = 0; i < 2; i++) {
        CActor *p = actor->GetIconActor(i);
        p->mUnk_128 = 1;
        p->mUnk_130 = 0xc01;
    }
    Vec3 pos = actor->mUnk_280;
    actor->mUnk_1dc = pos;
    actor->mUnk_214 = 0x1000;
    actor->mUnk_262 = 0;
}

s32 func_ov003_0210d938(Unkov003_0210d938Y *a0, Unkov003_0210d938Z *a1, s32 a2) {
    struct Unkov003_0210d938Z *v1;

    if ((a0->mUnk_1e8 & 0x80000000) == 0) {
        v1 = a0->mUnk_2bc;
        if (v1 && v1 != a1 && a2 < v1->mUnk_79c) {
            return 0;
        }
        a0->mUnk_2bc = a1;
        return 1;
    }
    return 0;
}

struct Unkov003_0210d198 *func_ov003_0210d978(Unkov003_0210d198 *a0, CSkyEnemyObject *a1) {
    if (!a1) {
        a0->mUnk_274.mUnk_48 = 0;
        return a0;
    }
    if (a0->mUnk_274.mUnk_48 == a1) {
        a0->mUnk_274.mUnk_48 = 0;
    }
    return a0;
}

void func_ov003_0210d99c(Unkov003_0210d99c *a0) {
    a0->mUnk_26c = 0;
    a0->mUnk_2bc = 0;
    a0->mUnk_214 = 0x1000;
    a0->mUnk_25c = 0;
    a0->mUnk_20c = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 & -0x80000001;
    a0->mUnk_258 = 1;
    a0->mUnk_8ac = 0;
    a0->mUnk_8b0 = 1;
}

s32 CSkyPlayer::func_ov003_0210d9d8(s32 a1) {
    s32 v1;
    s32 v5;

    v1 = 0;
    s16 v = FX_Atan2Idx(-(mUnk_298 - mUnk_280.x), -(mUnk_2a0 - mUnk_280.z));
    s32 v3 = v - mUnk_262;
    if (v3 < -0x8000) {
        v3 += 0x10000;
    } else if (v3 > 0x8000) {
        v3 -= 0x10000;
    }
    v5 = v3 < 0 ? -v3 : v3;
    if (v5 < a1) {
        mUnk_262 = v;
        v1 = 1;
    } else if (v3 > 0) {
        mUnk_262 += a1;
        mUnk_278 = a1;
    } else {
        mUnk_262 -= a1;
        mUnk_278 = -a1;
    }
    mUnk_1d8->mUnk_5c = mUnk_262;
    return v1;
}

void func_ov003_0210daac(Unkov003_0210daacY *a0) {
    struct Unkov003_0210daacZ *v1;

    if (a0->mUnk_258 == 5) {
        a0->mUnk_1e8 = a0->mUnk_1e8 & -0x80000001;
        v1 = a0->mUnk_2bc;
        if (v1) {
            v1->mUnk_1e8 = v1->mUnk_1e8 & ~0x8200000;
        }
    }
    a0->mUnk_258 = 8;
}

void func_ov003_0210dae4(Unkov003_0210dae4Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a2 > 0) {
        v1 = a1 / a2;
        if (v1 < 0) {
            v1 = -v1;
        }
        a0->mUnk_2a8 = v1;
        v2 = (u16) (a1 + a0->mUnk_262) >> 4 << 1;
        a0->mUnk_298 = a0->mUnk_280 - FX_SinCosTable_[v2];
        v3 = FX_SinCosTable_[v2 + 1];
        a0->mUnk_29c = a0->mUnk_284;
        a0->mUnk_2a0 = a0->mUnk_288 - v3;
        a0->mUnk_258 = 9;
        return;
    }
    a0->mUnk_262 = a1 + a0->mUnk_262;
    a0->mUnk_1d8->mUnk_5c = a0->mUnk_262;
}

void func_ov003_0210db94(struct Unkov003_0210dae4Y *a0, s32 a1, s32 a2) {
    a0->mUnk_274 = (s32) (((s64) a1 * a1 + 0x800) >> 12);
    a0->mUnk_25c = a2;
    a0->mUnk_28c = a0->mUnk_280;
    a0->mUnk_290 = a0->mUnk_288;
    a0->mUnk_258 = 0xa;
}

void func_ov003_0210dbcc(Unkov003_0210dbccZ *a0, s32 a1) {
    struct UnkS16x3 *v1;

    if ((a0->mUnk_1e8 & 0x40000000) != 0) {
        return;
    }
    v1 = a0->mUnk_20.func_020126e4(0);
    if (v1) {
        a0->mUnk_2c0.func_0204f2c4(v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
    }
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x2000000;
    a0->mUnk_2c0.func_0204f3a8(a1);
}

void CSkyPlayer::func_ov003_0210dc38() {
    if ((mUnk_1e8 & 0x40000000) == 0) {
        return;
    }
    *(u32 *) &mUnk_1e8 = *(u32 *) &mUnk_1e8 & ~0x42000000;
    mUnk_2c0.func_0204f508();
}

void CSkyPlayer::func_ov003_0210dc60() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_6ac == 0) {
        return;
    }
    v1 = mUnk_6a8 + 1;
    mUnk_6a8 = v1;
    v2 = mUnk_6ac;
    if (v1 >= v2) {
        mUnk_6ac = 0;
        mUnk_20c = (u16) mUnk_6b4;
        return;
    }
    v3 = mUnk_6b0 * (v2 - v1) + mUnk_6b4 * v1;
    v4 = v3 < 0 ? -(-v3 / v2) : v3 / v2;
    mUnk_20c = (u16) v4;
}

void func_ov003_0210dce8(struct Unkov003_0210dae4Y *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_6a8 = 0;
    if (a2 == 0) {
        a0->mUnk_20c = (u16) a1;
        return;
    }
    a0->mUnk_6ac = a2;
    a0->mUnk_6b0 = (u16) a0->mUnk_20c;
    v1 = a1 < 0 ? -a1 : a1;
    a0->mUnk_6b4 = a1;
    if (v1 > 0x8000) {
        v2 = a0->mUnk_6b0;
        if (v2 > 0x8000) {
            a0->mUnk_6b0 = v2 - 0x10000;
        }
        return;
    }
    v3 = a1 - a0->mUnk_6b0;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 > 0x8000) {
        a0->mUnk_6b0 = a0->mUnk_6b0 - 0x10000;
    }
}

void CSkyPlayer::func_ov003_0210dd68() {
    s32 v1;
    CSkyContext *v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_27c;
    if (v1 == 0) {
        return;
    }
    v2 = data_ov003_02123148;
    v3 = v1 - 1;
    mUnk_27c = v3;
    if (v3 == 0x3c) {
        if ((mUnk_1e8 & 0x10000000) == 0) {
            v2->mUnk_e48 = v2->mUnk_e48 & ~0x40;
        }
        mUnk_1e8 = mUnk_1e8 & ~0x4000000;
    }
    v4 = mUnk_27c;
    if (v4 >= 0xa) {
        if (v4 % 4 < 2) {
            mUnk_13c = 6;
        } else {
            mUnk_13c = 0x10;
        }
    }
    if (mUnk_27c != 0) {
        return;
    }
    func_ov003_0210dc38();
    mUnk_13c = 0x1f;
}

void func_ov003_0210de04(struct Unkov003_0210dbccZ *a0) {
    s32 v1;

    v1 = (s32) func_0200e61c(&data_ov003_02123148->mUnk_e08, 0x18d7, -1, 5);
    if (v1 == 0) {
        return;
    }
    ((CActor *) &a0->mUnk_6b8)->func_02010668((void *) v1, 0);
    ((CActor *) &a0->mUnk_6b8)->func_v5(1, 1);
    ((CActor *) &a0->mUnk_6b8)->func_v10(((CActor *) a0)->func_v11());
    ((CActor *) &a0->mUnk_6b8)->func_v6();
}

void CSkyPlayer::func_ov003_0210dea8() {
    CSkyPlayer *a0 = this;
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_1e8 & 0x800000) == 0) {
        return;
    }
    v1 = a0->mUnk_b38;
    a0->mUnk_b38 = v1 + a0->mUnk_b3a;
    if ((a0->mUnk_1e8 & 0x400000) != 0 && ((v1 ^ a0->mUnk_b38) & 0x8000) != 0) {
        a0->mUnk_b38 = 0;
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x800000;
    }
    v2 = FX_SinCosTable_[(a0->mUnk_b38 >> 4) * 2];
    v3 = a0->mUnk_b34;
    a0->mUnk_f0.mUnk_04 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
}

void func_ov003_0210df34(struct Unkov003_0210dae4Y *a0, s32 a1, s32 a2) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x800000) & ~0x400000;
    a0->mUnk_b34 = a1 >> 1;
    a0->mUnk_b38 = 0;
    a0->mUnk_b3a = 0x10000 / a2;
}

void func_ov003_0210df78(Unkov003_0210df78 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0210df78B *v1;

    v1 = a0->mUnk_0c;
    v1->mUnk_1e8 = v1->mUnk_1e8 | 0x10;
    a0->mUnk_1a0 = a3;
    a0->mUnk_198 = 0;
    a0->mUnk_190 = a1;
    if (a2 >= 0x10) {
        a2 = 0x10;
    }
    a0->mUnk_19c = a2;
    a0->mUnk_194 = a0->mUnk_190;
}

void func_ov003_0210dfb8(Unkov003_0210df78 *a0) {
    struct Unkov003_0210df78B *v1;

    v1 = a0->mUnk_0c;
    if ((v1->mUnk_1e8 & 0x10) != 0) {
        *(u32 *) &v1->mUnk_1e8 = *(u32 *) &v1->mUnk_1e8 | 0x20;
    }
}

struct Unkov003_0210dfd4E {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ Vec3 mUnk_08;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4A {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 *mUnk_0c;
    /* 010 */ Unkov003_0210dfd4E mUnk_10[16];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

void func_ov003_0210dfd4(s32 a0, s32 a1, s32 a2) {
    Unkov003_0210dfd4A *p = (Unkov003_0210dfd4A *) a0;
    s32 i;
    s32 j;

    if ((((Unkov003_0210df78B *) p->mUnk_0c)->mUnk_1e8 & 0x20) != 0) {
        if (p->mUnk_198 != 0) {
            if (++p->mUnk_194 >= p->mUnk_190) {
                p->mUnk_194 = 0;
                p->mUnk_198--;
            }
            for (i = 1; i < p->mUnk_198; i++) {
                if (--p->mUnk_10[i].mUnk_04 < 0) {
                    p->mUnk_10[i].mUnk_04 = 0;
                }
            }
        } else {
            *(volatile s32 *) (p->mUnk_0c + 0x1e8) &= ~0x30;
        }
    } else if ((((Unkov003_0210df78B *) p->mUnk_0c)->mUnk_1e8 & 0x10) != 0) {
        if (++p->mUnk_194 >= p->mUnk_190) {
            p->mUnk_194 = 0;
            if (p->mUnk_198 < p->mUnk_19c) {
                p->mUnk_198++;
            }
            for (j = p->mUnk_198 - 1; j > 0; j--) {
                p->mUnk_10[j] = p->mUnk_10[j - 1];
                p->mUnk_10[j].mUnk_04 -= 0x20 / p->mUnk_19c;
                if (p->mUnk_10[j].mUnk_04 < 0) {
                    p->mUnk_10[j].mUnk_04 = 0;
                }
            }
        }
    }
    p->mUnk_04 = 0xc00;
    p->mUnk_10[0].mUnk_00 = a1;
    p->mUnk_10[0].mUnk_04 = 0x1f;
    p->mUnk_10[0].mUnk_14 = *(s32 *) (p->mUnk_0c + 0x20c);
    p->mUnk_10[0].mUnk_08 = *(Vec3 *) a2;
}

s32 CSkyPlayer::CDrawBlur::func_v2(s32 a1, UnkS32x2 *a2) {
    s32 v1;
    s32 v2;

    G3_RestoreMtx(0);
    v1 = mUnk_10->mUnk_04;
    v2 = v1 + (v1 << 3);
    mUnk_1a4 = a1 + v2;
    return v2;
}

void CSkyPlayer::CDrawBlur::func_v3(IDrawableListener *a1) {
    Unkov003_0210dfd4A *p = (Unkov003_0210dfd4A *) this;
    s32 i;
    s32 sp4;
    s32 sp0;
    s32 v8;
    s32 v9;

    if (p->mUnk_198 <= 1) {
        return;
    }
    for (i = p->mUnk_198 - 1; i >= 1; i--) {
        if (p->mUnk_10[i].mUnk_04 != 0) {
            G3_RestoreMtx(0);
            func_ov003_021007a8((Unkov003_021007a8 *) *(Unkov003_021007a8 **) (p->mUnk_0c + 0x1d8),
                                (Unk0207178c *) &p->mUnk_10[i].mUnk_08, (s32 *) &sp4, (s32 *) &sp0);
            G3_Translate(sp4, sp0, mUnk_1a4);
            v8 = (u16) p->mUnk_10[i].mUnk_14 >> 4;
            G3_RotZ(((s16 *) &FX_SinCosTable_)[v8 << 1], ((s16 *) &FX_SinCosTable_)[(v8 << 1) + 1]);
            v9 = (((mUnk_0c)))
                     ->func_ov003_0210a634((Unk0207178c *) &((Unkov003_0210dfd4A *) this)->mUnk_10[i].mUnk_08);
            G3_Scale(v9, v9, 0x1000);
            reg_G3_POLYGON_ATTR = 0x10000c0 | (p->mUnk_10[i].mUnk_04 << 0x10);
            ((UnkStruct_02010d78 *) p->mUnk_10[i].mUnk_00)->func_v2(a1, 1);
        }
    }
}

struct Unkov003_0210e2d0Z {
    /* 000 */ s32 pad_00[548];
    /* 890 */ s32 mUnk_890;
};

struct Unkov003_0210e2d0Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov003_0210e2d0Z *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_0210e2d0X {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ struct Unkov003_0210e2d0Z mUnk_18;
    /* 08ac */ s32 pad_8ac[1453];
    /* 1f60 */ s32 mUnk_1f60;
};

struct Unkov003_0210e2d0W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov003_0210e2d0V {
    /* 00 */ s32 pad_00[12];
    /* 30 */ struct Unkov003_0210e2d0W mUnk_30[1];
};
