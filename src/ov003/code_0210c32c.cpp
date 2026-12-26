#include "ov003/code_0210c32c.h"
#include "code_0206cb98.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210dc60.h"
#include "main/code_02003060.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02109db8.h"
#include "main/code_0205167c.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"

const struct Unkov003_0210c870 data_ov003_021197b0[2] = {{1, 0}, {20, 0}};
const struct Unkov003_0210c870 data_ov003_021197bc[2] = {{1, 0}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197b8[2] = {{1, 0}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197b4[2] = {{1, 1}, {21, 3}};
const struct Unkov003_0210c870 data_ov003_021197c0[2] = {{1, 1}, {21, 1}};
const struct Unkov003_0210c870 data_ov003_0211980c[3] = {{2, 0}, {23, 1}, {24, 1}};
const struct Unkov003_0210c870 data_ov003_021197fa[3] = {{2, 0}, {23, 1}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_02119806[3] = {{2, 0}, {23, 3}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_02119812[3] = {{2, 1}, {21, 1}, {22, 0}};
const struct Unkov003_0210c870 data_ov003_021197f4[3] = {{2, 0}, {23, 1}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197ee[3] = {{2, 0}, {23, 3}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197e8[3] = {{2, 0}, {15, 1}, {20, 0}};
const struct Unkov003_0210c870 data_ov003_021197ca[3] = {{2, 0}, {13, 1}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197d6[3] = {{2, 0}, {20, 1}, {19, 0}};
const struct Unkov003_0210c870 data_ov003_021197dc[3] = {{2, 0}, {21, 3}, {20, 0}};
const struct Unkov003_0210c870 data_ov003_02119800[3] = {{2, 0}, {23, 3}, {24, 3}};
const struct Unkov003_0210c870 data_ov003_02119818[3] = {{2, 0}, {21, 3}, {22, 3}};
const struct Unkov003_0210c870 data_ov003_021197c4[3] = {{2, 0}, {23, 3}, {24, 3}};
const struct Unkov003_0210c870 data_ov003_021197d0[3] = {{2, 1}, {21, 3}, {22, 2}};
const struct Unkov003_0210c870 data_ov003_021197e2[3] = {{2, 0}, {23, 1}, {24, 1}};
const struct Unkov003_0210c870 data_ov003_0211981e[3] = {{2, 0}, {21, 1}, {20, 0}};
const struct Unkov003_0210c870 data_ov003_02119824[4] = {{2, 0}, {21, 1}, {22, 1}, {0, 0}};
const struct Unkov003_0210c870 *data_ov003_0211d324[11] = {
    data_ov003_021197e8, data_ov003_021197ca, data_ov003_021197bc, data_ov003_02119824,
    data_ov003_0211981e, data_ov003_02119818, data_ov003_021197dc, data_ov003_0211980c,
    data_ov003_021197fa, data_ov003_02119800, data_ov003_02119806};
const struct Unkov003_0210c870 *data_ov003_0211d350[11] = {
    data_ov003_021197b0, data_ov003_021197b8, data_ov003_021197d6, data_ov003_02119812,
    data_ov003_021197c0, data_ov003_021197d0, data_ov003_021197b4, data_ov003_021197e2,
    data_ov003_021197f4, data_ov003_021197c4, data_ov003_021197ee};

void CSkyPlayer::func_ov003_0210c32c() {
    switch (mUnk_258) {
        case 4:
            ((CSkyPlayer *) this)->func_ov003_0210d1f0();
            break;
        case 2:
            if (((CSkyPlayer *) this)->func_ov003_0210d054() == 1) {
                mUnk_258 = 3;
            }
            break;
        case 0xc:
            ((CStaffrollContext *) data_ov003_02123148)->func_ov003_02101c74();
            break;
        case 0xb:
            ((CSkyPlayer *) this)->func_ov003_0210d338();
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
    ((CSkyPlayer *) this)->func_ov003_0210dea8();
    ((CSkyPlayer *) this)->func_ov003_0210c534();
    ((CSkyPlayer *) this)->func_ov003_0210dd68();
}

void CSkyPlayer::func_ov003_0210c3ec() {
    s32 v1;
    CStaffrollContext *v2;

    v1 = mUnk_258;
    v2 = (CStaffrollContext *) data_ov003_02123148;
    switch (v1) {
        case 1:
            v2->func_ov003_02101c74();
            ((CSkyPlayer *) this)->func_ov003_0210c91c();
            func_ov003_0210ccd8();
            func_ov003_0210c5ac();
            break;
        case 6:
            mUnk_258 = 7;
        case 7:
            ((CSkyPlayer *) this)->func_ov003_0210c91c();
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
            if (func_ov003_0210d9d8((Unkov003_0210d9d8 *) this, mUnk_2a8) == 1) {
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
    if (func_0206cc18(0, 0x1c6) != 0) {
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

void func_ov003_0210c6e4(Unkov003_0210a16c *a0, s32 a1) {
    s32 *t = (s32 *) (a0->mUnk_890 == 1 ? data_ov003_0211d350 : data_ov003_0211d324);
    a0->mUnk_8a0 = a1;
    a0->mUnk_8a8 = 0;
    a0->mUnk_8a4 = -1;
    func_ov003_0210c870((s32) a0, t[a0->mUnk_8a0]);
}

void CSkyPlayer::func_ov003_0210c724(s32 a1, s32 a2, s32 a3) {
    const struct Unkov003_0210c870 *v1;
    s32 v2;
    s32 v3;
    const struct Unkov003_0210c870 *v4;
    const struct Unkov003_0210c870 **v8;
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
        func_02010968(v1, 0);
    } else {
        func_02010968(v1, 0x8000);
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

    v1 = mUnk_262 >> 4 << 1;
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
    v2 = a0->mUnk_262 >> 4 << 1;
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
    if (func_020031ac(&sp0) >= a0->mUnk_274) {
        v1 = 1;
    }
    return v1;
}

struct Unkov003_0210caf0B;

void func_ov003_0210caf0(CSkyPlayer *a0) {
    CSkyEnemyObject *v1;
    CSkyContext *v2;

    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x80000000;
    v1 = a0->mUnk_2bc;
    v1->mUnk_1d4 = 6;
    v1->mUnk_1e8 = v1->mUnk_1e8 | 0x8000000;
    func_ov003_02110dac((Unkov003_0210a16c *) v1, 0, 0x14);
    func_ov003_02110ce8((Unkov003_0210a16c *) v1, 0, 0x14);
    a0->mUnk_28c = a0->mUnk_280.x;
    a0->mUnk_290 = a0->func_v11()->mUnk_04;
    a0->mUnk_294 = a0->mUnk_280.z;
    a0->mUnk_298 = v1->mUnk_1dc.x;
    a0->mUnk_29c = v1->mUnk_1dc.y;
    a0->mUnk_2a0 = v1->mUnk_1dc.z;
    a0->mUnk_2a8 = 0x14;
    a0->mUnk_2a4 = 0;
    a0->mUnk_258 = 5;
    v2 = (CSkyContext *) data_ov003_02123148;
    v2->mUnk_222c = v2->mUnk_222c & -0x80000001;
}

struct Unkov003_0210cbb4Z;

struct Unkov003_0210cbb4Y;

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
                func_ov003_0210c6e4((Unkov003_0210a16c *) this, 1);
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

    func_ov003_021008d8((Unkov003_02100394 *) mUnk_1d8, (Unkov003_021008d8 *) func_v11(), mUnk_22c, (Unk0207178c *) &a);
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
