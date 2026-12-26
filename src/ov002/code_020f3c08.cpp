#include "unk_plain_types.h"
#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02023108.h"
#include "code_02070df0.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020f489c.h"
#include "main/code_020422a4.h"
#include "main/code_02044308.h"
#include "main/code_02012314.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020eccb0.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020ebfe0.h"
#include "code_02070dfc.h"
#include "ov002/code_020d2f50.h"
#include "fx_mtx44.h"

CFieldTargetObjectSpout::CFieldTargetObjectSpout() {}

void CFieldTargetObjectSpout::func_v2(s32 a1) {
    CActor::func_v2(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectSpout::func_v30(s32 a1) {
    return 0;
}

void CFieldTargetObjectSpout::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectSpout::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    func_ov002_020f3c80(p1);
}

const s16 data_ov002_0211fae2[3] = {3, 4, 4};
const s16 data_ov002_0211fadc[3] = {0x14, 0, 0x14};

void CFieldTargetObjectSpout::func_ov002_020f3c80(CFieldContext *a1) {
    s32 v1;
    u32 v2;

    v1 = mUnk_858;
    switch (v1) {
        case 0:
            v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            if (v2 < mUnk_864) {
                return;
            }
            mUnk_944 = v2;
            func_ov002_020f40bc(mUnk_924);
            func_v53(1, mUnk_930);
        case 1:
            if (func_ov002_020f3d9c() < mUnk_924) {
                if (func_ov002_020f3d9c() <= mUnk_948) {
                    return;
                }
                func_ov002_020f3dc4(a1);
                return;
            }
            func_v53(2, -1);
            return;
        case 2:
            if (func_ov002_020f3d9c() < mUnk_928) {
                return;
            }
            mUnk_944 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            func_ov002_020f40bc(mUnk_924);
            func_v53(1, mUnk_930);
            return;
    }
}

s32 CFieldTargetObjectSpout::func_ov002_020f3d9c() {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_1df4 - mUnk_944;
}

struct Unkov002_020f3dc4Pt {
    s32 x, y;
    ~Unkov002_020f3dc4Pt() {}
};

static inline BOOL func_ov002_020f3dc4_inline(const s32 *r, const Unkov002_020f3dc4Pt &p) {
    if (p.x >= r[0] && p.x < r[0] + r[2] && p.y >= r[1] && p.y < r[1] + r[3]) {
        return TRUE;
    }
    return FALSE;
}
s32 CFieldTargetObjectSpout::func_ov002_020f3dc4(CFieldContext *a1) {
    CFieldPlayer *v1;
    Unk020031ac *v2;
    Unk020031ac *v3;
    s32 v4;
    s32 v5;
    Unk020031ac *v6;
    s32 v7;
    s32 v8;
    Unk020031ac *v14;
    Unk020031ac *v15;
    s32 v16;
    s32 v17;

    v1 = a1->func_v11(-1);
    if (v1->mUnk_7f4 == 3) {
        return 0;
    }
    v2 = func_v11();
    v3 = v1->func_v11();
    v4 = v3->mUnk_00 - v2->mUnk_00;
    v5 = v3->mUnk_04 - v2->mUnk_04;
    v6 = func_v11();
    Unkov002_020f3dc4Pt q;
    q.x = v6->mUnk_00 + (FX_Mul(mUnk_934, v4) + FX_Mul(mUnk_93c, v5));
    q.y = v6->mUnk_04 + (FX_Mul(mUnk_938, v4) + FX_Mul(mUnk_940, v5));
    s32 v13 = func_ov002_020f3dc4_inline(&mUnk_820.mUnk_00, q);
    if (v13 != 0) {
        v14 = func_v11();
        v15 = v1->func_v11();
        v16 = v15->mUnk_00 - v14->mUnk_00;
        v17 = v15->mUnk_04 - v14->mUnk_04;
        if (v16 == 0 && v17 == 0) {
            v16 = 0x1000;
            v16 = -v16;
        }
        if (v1->func_v34(v16, v17, 0x14, mUnk_94c, 0x1e, 0x10) != 0) {
            func_ov002_020ee218(0x1d);
        }
        return 1;
    }
    return 0;
}

void CFieldTargetObjectSpout::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;
    u32 v2;
    s32 v3;

    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    mUnk_944 = 0;
    mUnk_924 = mUnk_860;
    mUnk_928 = mUnk_85c + mUnk_860;
    v1 = mUnk_86c;
    v2 = v1 << 0x10;
    mUnk_92c = v2 / 0x168;
    v3 = (u16) -mUnk_92c >> 4 << 1;
    func_02070dfc(&mUnk_934, FX_SinCosTable_[v3], FX_SinCosTable_[v3 + 1]);
    mUnk_948 = data_ov002_0211fadc[mUnk_868];
    mUnk_94c = data_ov002_0211fae2[mUnk_868];
}

s32 CFieldTargetObjectSpout::func_v53(s32 a1, s32 a2) {
    if (mUnk_858 != a1) {
        mUnk_858 = a1;
        func_ov002_020ee218(a2);
    }
    return 0;
}

struct Unkov002_020f40bcY {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x4];
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 pad_0c[10];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

void CFieldTargetObjectSpout::func_ov002_020f40bc(s32 a1) {
    s32 v1;
    Unk020031ac *v2;
    s32 v3;
    struct Unkov002_020f40bcY sp0;

    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    v1 = mUnk_868;
    switch (v1) {
        case 0:
            mUnk_930 = 0x1e2;
            sp0.mUnk_02 = 0x27;
            break;
        case 1:
            mUnk_930 = -1;
            sp0.mUnk_02 = 0x28;
            break;
        case 2:
            mUnk_930 = 0x1e2;
            sp0.mUnk_02 = 0x2a;
            break;
    }
    v2 = func_v11();
    sp0.mUnk_34 = v2->mUnk_00;
    v3 = v2->mUnk_04;
    sp0.mUnk_04 = a1;
    sp0.mUnk_38 = v3;
    sp0.mUnk_0a = mUnk_92c;
    data_020b6468.func_02023a98((UnkStruct_02023088 *) &sp0);
}

s32 CFieldTargetObjectSpout::func_v35(s32 a1) {
    func_ov002_020f4190();
}

void CFieldTargetObjectSpout::func_v39() {
    func_ov002_020f4190();
}

void CFieldTargetObjectSpout::func_ov002_020f4190() {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;

    v1 = mUnk_864;
    v2 = ((Unk020bd32cA *) ((data_020bd32c.mUnk_04 << 2) + (s32) data_020bd32c.mUnk_00))->mUnk_1df4;
    if (v2 > v1) {
        v3 = (u32) (v2 - v1) % mUnk_928;
        mUnk_944 = v2 - v3;
        v4 = mUnk_924;
        if (v3 < v4) {
            func_ov002_020f40bc(v4 - v3);
            func_v53(1, -1);
            return;
        }
        func_v53(2, -1);
        return;
    }
    func_v53(0, -1);
}

CFieldTargetObjectSpout::~CFieldTargetObjectSpout() {}

CFieldTargetObjectTreasureBox::CFieldTargetObjectTreasureBox() {
    if (mUnk_04_0) {
        mUnk_830 &= ~2;
    }
    mUnk_874_0 = 0;
    mUnk_924 = 1;
    mUnk_928 = -1;
    mUnk_858 = -1;
    mUnk_92c = 0;
}

void CFieldTargetObjectTreasureBox::func_v29(s32 a1) {
    s32 v1;

    switch (a1) {
        case 0:
        default:
            v1 = 0;
            break;
        case 1:
            v1 = 2;
            break;
        case 2:
            v1 = 4;
            break;
        case 3:
            v1 = 6;
            break;
    }
    func_v53(v1, -1);
}

void CFieldTargetObjectTreasureBox::func_v2(s32 a1) {
    CActor::func_v2(a1);
    func_v30(a1);
}

static inline void setArea020f4380(struct UnkS32x4 *area, s32 *depth, const struct Unk020f4380Box &box, s32 d) {
    *(struct Unk020f4380Box *) area = box;
    *depth = d;
}
s32 CFieldTargetObjectTreasureBox::func_v30(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_858;
    switch (v1) {
        case 1:
            v2 = mUnk_20.mUnk_04 == 0;
            if (v2 != 0) {
                func_v53(2, -1);
            }
            break;
        case 3:
            v3 = mUnk_20.mUnk_04 == 0;
            if (v3 != 0) {
                func_v53(4, -1);
            }
            break;
        case 5:
            v4 = mUnk_20.mUnk_04 == 0;
            if (v4 != 0) {
                func_v53(6, -1);
            }
            break;
    }
    struct Unk020f4380Box box;
    struct Unk0205f2b4 *size = mUnk_920;
    s32 w;
    s32 h;
    s32 y;
    s32 x;
    struct Unk0205f2b4 *s2;
    h = size->mUnk_11 << 0xc;
    w = size->mUnk_10 << 0xc;
    y = func_v11()->mUnk_04 + (size->mUnk_0f << 0xc) - (size->mUnk_11 << 0xc) / 2;
    s2 = mUnk_920;
    x = func_v11()->mUnk_00 + (s2->mUnk_0e << 0xc) - (s2->mUnk_10 << 0xc) / 2;
    box.x = x;
    box.y = y;
    box.w = w;
    box.h = h;
    setArea020f4380(&mUnk_820, &mUnk_834, box, s2->mUnk_0d);
    setArea020f4380(&mUnk_840, &mUnk_854, box, mUnk_920->mUnk_0d);
    struct Unk020fa76cPos pos = *(struct Unk020fa76cPos *) &data_ov002_021260e0->mUnk_b0.mUnk_70;
    if (func_02003228(pos.x - func_v11()->mUnk_00) < 0xc0000) {
        if (func_02003228(pos.y - func_v11()->mUnk_04) < 0xa0000) {
            data_ov002_021298b0.func_ov002_020ec880(&mUnk_804, 1);
        }
    }
    if (v1 != mUnk_858) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        if (mUnk_04_0 != 0) {
            mUnk_850 = mUnk_850 & ~2;
        }
        mUnk_874_1 = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::func_v33(s32 a1) {
    if (CFieldTargetObject::func_v33(-1) == 0) {
        return 0;
    }
    func_ov002_020f4670(a1);
    return 1;
}

s32 CFieldTargetObjectTreasureBox::func_v62(s32 a1) {
    s32 v1;

    v1 = mUnk_858;
    switch (v1) {
        case 3:
        case 4:
        case 5:
        case 6:
            return 0;
    }
    func_ov002_020f4670(a1);
    func_v53(5, -1);
    return 1;
}

void CFieldTargetObjectTreasureBox::func_ov002_020f4670(s32 a1) {
    struct Unkov002_020f4670 *v4;
    CFieldTargetObjectManage *v5;
    CFieldContext *v2;
    UnkStruct_020422a4 *v1;
    s32 v3;

    CFieldTargetObject *v7;

    v1 = data_020b99f8;
    v2 = data_ov002_021260e0;
    v3 = (v1)->func_020443e8((s16) data_020b874c_inline2(a1)->mUnk_08) - 1;
    if (v3 < 0) {
        v3 = 0;
    }
    v5 = ((CCommuContext *) v2)->mUnk_5698;
    v7 = (CFieldTargetObject *) v5->func_02012dd0(v1->vfunc_74());
    v7->func_v10(func_v11());
    v7->func_v33(v3);
    if (mUnk_04_0 != 0) {
        mUnk_830 = mUnk_830 & ~2;
    }
    mUnk_874_0 = 0;
    if (mUnk_04_0 != 0) {
        mUnk_850 = mUnk_850 & ~2;
    }
    mUnk_874_1 = 0;
}

s32 CFieldTargetObjectTreasureBox::func_v36(s32 a1) {
    switch (a1) {
        case 2:
        case 4:
        case 6:
            return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::func_v38() {
    s32 v1;

    v1 = mUnk_858;
    switch (v1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::func_v34(s32 a1) {
    if (CFieldTargetObject::func_v34(-1) != 0) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        if (mUnk_04_0 != 0) {
            mUnk_850 = mUnk_850 & ~2;
        }
        mUnk_874_1 = 0;
        return 1;
    }
    return 0;
}

s32 CFieldTargetObjectTreasureBox::func_v35(s32 a1) {
    if (CFieldTargetObject::func_v35(-1) != 0) {
        if (mUnk_04_0 != 0) {
            mUnk_830 = mUnk_830 & ~2;
        }
        mUnk_874_0 = 0;
        if (mUnk_04_0 != 0) {
            mUnk_850 = mUnk_850 & ~2;
        }
        mUnk_874_1 = 0;
        return 1;
    }
    return 0;
}
