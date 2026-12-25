#include "ov023/code_020d33a0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d26bc.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d641c_ov023.h"
#include "ov023/code_020d4068.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0201071c.h"
#include "main/code_0204e55c.h"
#include "main/code_020646d4.h"
#include "main/code_0204f000.h"
#include "main/code_0200e724.h"
#include "code_02070dfc.h"
#include "main/code_02003060.h"

struct Unkov023_020d33a0Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d33a0Y {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d33a0X {
    /* 000 */ struct Unkov023_020d33a0Y *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x1c6];
    /* 1d2 */ u8 mUnk_1d2;
};

void func_ov023_020d33a0(struct Unkov023_020d33a0Z *a0) {
    s32 v1;
    u32 v2;
    struct Unkov023_020d33a0X *v3;

    if (a0->mUnk_08 == 0) {
        return;
    }
    v1 = 4;
    v2 = 0;
    while (v2 < a0->mUnk_04) {
        v3 = (struct Unkov023_020d33a0X *) func_02012934((struct Unk02012934B *) a0, 0, 1);
        ((CActor *) v3)->func_v7();
        v3->mUnk_08 = v2 | 0x10000000;
        v3->mUnk_1d2 = v1;
        v1++;
        v2++;
        if (v1 >= 0x20) {
            v1 = 4;
        }
    }
}

void CWaterEnemyObjectManage::func_v6(s32 a1) {
    u32 v1;
    struct Unkov023_020d3420C *v2;
    struct Unkov023_020d3420C *v3;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = (struct Unkov023_020d3420C *) mUnk_08[v1];
            if (v2 && (u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0) {
                mUnk_14 = (u16) v2->mUnk_08;
                v3 = (struct Unkov023_020d3420C *) mUnk_08[v1];
                v3->mUnk_00->mUnk_08(v3, 1);
            }
        }
    }
    mUnk_14 = -1;
}

struct Unkov023_020d34acZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov023_020d34acY {
    /* 000 */ struct Unkov023_020d34acZ *mUnk_00;
    /* 004 */ s32 pad_04[73];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[42];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov023_020d34acY *func_ov023_020d34ac(s32 a0, s32 a1, s32 a2) {
    struct Unkov023_020d34acY *v1;

    v1 = (struct Unkov023_020d34acY *) func_02012dd0((struct Unk02012dd0Z *) a0, a1);
    if (v1) {
        func_02010668((void *) v1,
                      (void *) (s32) func_0200e724((struct Unk0200e724Z *) &data_ov023_020d9470.mUnk_1814, a2, 0xff, 5,
                                                   0, 0, 0, 0, 0, 0),
                      0);
        ((CActor *) v1)->func_v6();
        ((CActor *) v1)->func_v5(2, 0);
        v1->mUnk_1d4 = 1;
        v1->mUnk_1d8 = 0;
        v1->mUnk_1d8 |= 2;
        v1->mUnk_128 = 0;
        if (a1 != 0) {
            v1->mUnk_1d8 = v1->mUnk_1d8 | 0x40000000;
        }
        func_02010a04((CSkyCapturePokemon *) v1, 0, 0);
    }
    return v1;
}

CWaterEnemyObjectManage::~CWaterEnemyObjectManage() {}

void func_ov023_020d35a8(void) {}

s32 func_0204f158(...);

CWaterEnemyObject::CWaterEnemyObject() : mUnk_71c(0), mUnk_71e(0), mUnk_948(0), mUnk_956(0) {
    ((CActorIcon *) &mUnk_33c)->func_0204f230((s32) data_ov023_020d9460 + 0x1814, (CActor *) this, 0, 0, 0x20000);
}

static inline s32 func_ov023_020d37d4_inline(s32 a0) {
    return (a0 & 0x10) != 0;
}

void func_ov023_020d395c(CWaterEnemyObject *a0) {
    s32 v1;
    Unk020031ac *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_1f4;
    if (v1 == 0) {
        a0->mUnk_1d4 = 1;
        return;
    }
    a0->mUnk_1f4 = v1 - 1;
    Unk020031ac p = *a0->func_v11();
    p.mUnk_00 += a0->mUnk_1f0;
    a0->mUnk_b0.mUnk_00 = 1;
    a0->mUnk_b0.mUnk_14 = p.mUnk_00;
    a0->mUnk_b0.mUnk_18 = p.mUnk_04;
}

void func_ov023_020d39c4(CWaterEnemyObject *a0) {
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v2;
    Unk020031ac *v1;

    v1 = a0->func_v11();
    v2 = a0->mUnk_1f0;
    struct Unk020031ac w = *(struct Unk020031ac *) v1;
    v5 = v2;
    if ((a0->mUnk_1d8 & 0x80000000) != 0) {
        v5 = v2 + (v2 >> 1);
    }
    v6 = w.mUnk_00 + v5;
    w.mUnk_00 = v6;
    v7 = a0->mUnk_1f8;
    if (v2 < 0) {
        if (v6 <= v7) {
            w.mUnk_00 = v7;
            a0->mUnk_1d4 = 1;
        }
    } else if (v6 >= v7) {
        w.mUnk_00 = v7;
        a0->mUnk_1d4 = 1;
    }
    v8 = w.mUnk_00;
    a0->mUnk_b0.mUnk_00 = 1;
    v9 = w.mUnk_04;
    a0->mUnk_b0.mUnk_14 = v8;
    a0->mUnk_b0.mUnk_18 = v9;
}

struct Unkov023_020d3a60Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

static inline void s3a60(CWaterEnemyObject *a0, s32 x, s32 y) {
    a0->mUnk_b0.mUnk_00 = 1;
    a0->mUnk_b0.mUnk_14 = x;
    a0->mUnk_b0.mUnk_18 = y;
}
static inline s32 m3a60(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

void func_ov023_020d3a60(CWaterEnemyObject *a0) {
    s32 v1;
    s32 v2;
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
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unkov023_020d3a60Y sp0;

    v1 = a0->mUnk_200 + 1;
    a0->mUnk_200 = v1;
    v2 = a0->mUnk_1f4;
    if (v1 >= v2) {
        a0->mUnk_200 = v2;
        a0->mUnk_1d4 = 1;
    }
    v3 = (u16) ((a0->mUnk_200 << 0xf) / a0->mUnk_1f4) >> 4 << 1;
    v4 = FX_SinCosTable_[v3 + 1];
    v5 = a0->mUnk_714;
    v6 = FX_SinCosTable_[v3];
    v7 = a0->mUnk_718;
    v8 = (s32) (((s64) v4 * v5 + 0x800) >> 12);
    v9 = (s32) (((s64) v6 * v7 + 0x800) >> 12);
    v10 = FX_Atan2Idx(a0->mUnk_210 - a0->mUnk_204.mUnk_04, a0->mUnk_20c - a0->mUnk_204.mUnk_00) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v14 = a0->mUnk_204.mUnk_00;
    v15 = a0->mUnk_204.mUnk_04;
    v14 += (m3a60(sp0.mUnk_00, v8) + m3a60(sp0.mUnk_08, v9));
    v15 += (m3a60(sp0.mUnk_04, v8) + m3a60(sp0.mUnk_0c, v9));
    s3a60(a0, v14, v15);
}

static inline s32 func_ov023_020d37d4_inline2(s32 a, s32 b) {
    return a + b;
}

void CWaterEnemyObject::func_v2(s32 a1) {
    CActorIcon *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (func_ov023_020d37d4_inline(data_ov023_020d9470.mUnk_1854) == 1 && (mUnk_1d8 & 0x20000000) != 0) {
        ((UnkStruct_02065970 *) ((u8 *) this + 0x720))->func_02065a80(0xfffff);
    }
    switch (mUnk_1d4) {
        case 6:
            func_ov023_020d395c();
            break;
        case 5:
            func_ov023_020d39c4();
            break;
        case 4:
            v2 = 0;
            v3 = mUnk_b0.mUnk_00;
            if (v3 != 0 && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mUnk_1d4 = 1;
            }
            break;
        case 7:
            func_ov023_020d3a60();
            break;
        case 8:
            func_ov023_020d3bcc();
            break;
    }
    if (mUnk_1d8 & 0x4000000) {
        func_02010a04(1, 0);
    } else if ((mUnk_1d8 & 0x10000000) == 0) {
        func_ov023_020d3ccc();
    }
    func_0201046c(a1);
    v1 = (CActorIcon *) ((u8 *) this + 0x33c);
    v1->func_v0(a1);
    mUnk_1dc = mUnk_1e8 + func_v11()->mUnk_00;
    mUnk_1e0 = func_ov023_020d37d4_inline2(mUnk_1ec + func_v11()->mUnk_04, mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08);
    func_ov023_020d3c90();
    func_ov023_020d3f3c();
    func_ov023_020d3fbc();
}

void CWaterEnemyObject::func_ov023_020d3bcc() {
    Unk020031ac v1 = *func_v11();

    mUnk_71c += mUnk_71e;
    v1.mUnk_00 = mUnk_204.mUnk_00 + MUL_FIXED12_ROUNDED(mUnk_714, FX_SinCosTable_[(mUnk_71c >> 4) * 2]);
    v1.mUnk_04 += mUnk_1f0;
    mUnk_b0.func_ov025_020d1a34_inline(&v1);
}

void CWaterEnemyObject::func_v3() {
    if ((mUnk_1d8 & 0x2000000) == 0) {
        ((CActorIcon *) &mUnk_33c)->func_0204f71c();
    }
    CWaterActor::func_v3();
}

void CWaterEnemyObject::func_ov023_020d3c90() {
    if ((mUnk_1d8 & 0x40000000) == 0) {
        return;
    }
    if (func_ov023_020d5a7c(this, (struct Unkov023_020d5a7cY *) ((s32) &data_ov023_020d9470.mUnk_18 + 0x1dc)) != 1) {
        return;
    }
    ((CWaterPlayer *) (((s32) &data_ov023_020d9470.mUnk_18)))->func_ov023_020d6cc8(0x30000, 1);
}

void func_ov023_020d3ccc(CWaterEnemyObject *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->func_v11()->mUnk_00;
    v2 = a0->mUnk_b0.mUnk_14;
    if (v1 == v2) {
        return;
    }
    if (((s32) a0->mUnk_1d8 & 0x8000000) == 0) {
        ((CActor *) a0)->func_v5(2, 0);
    }
    if (data_ov023_020d9470.mUnk_1860 != 0) {
        if (v2 > v1) {
            func_02010968(a0, 0xe000);
            return;
        }
        func_02010968(a0, 0xa000);
        return;
    }
    if (v2 > v1) {
        func_02010968(a0, 0x2000);
        return;
    }
    func_02010968(a0, 0x6000);
}

void func_ov023_020d3d70(CWaterEnemyObject *a0) {
    s32 v1;
    struct Unk020126e4B *v2;

    v1 = a0->mUnk_1d8;
    if ((v1 & 0x2000000) != 0) {
        return;
    }
    if ((v1 & 0x80000000) != 0) {
        return;
    }
    v2 = (struct Unk020126e4B *) func_020126e4((struct Unk02012214 *) &a0->mUnk_20, 0);
    if (v2) {
        ((CActorIcon *) &a0->mUnk_33c)->func_0204f2c4(v2->mUnk_00 << 4, 0, v2->mUnk_04 - v2->mUnk_02 << 4);
    }
    a0->mUnk_1d8 = a0->mUnk_1d8 | 0x80000000;
    ((CActorIcon *) &a0->mUnk_33c)->func_0204f3a8(3);
}

void func_ov023_020d3de0(CWaterEnemyObject *a0) {
    if ((a0->mUnk_1d8 & 0x80000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & -0x80000001;
    ((CActorIcon *) &a0->mUnk_33c)->func_0204f508();
}

void func_ov023_020d3e08(CWaterEnemyObject *a0, Unk020031ac *a1, s32 a2, s32 a3) {
    s32 v2;

    s32 v1 = a1->mUnk_04 - a0->func_v11()->mUnk_04;
    v2 = a1->mUnk_00 - a0->func_v11()->mUnk_00;
    a0->mUnk_204.mUnk_00 = a0->func_v11()->mUnk_00 + (v2 >> 1);
    a0->mUnk_204.mUnk_04 = a0->func_v11()->mUnk_04 + (v1 >> 1);
    a0->mUnk_714 = -func_02003108(v2, v1) >> 1;
    a0->mUnk_718 = -a2;
    a0->mUnk_20c = a1->mUnk_00;
    a0->mUnk_210 = a1->mUnk_04;
    a0->mUnk_1f4 = a3;
    a0->mUnk_200 = 0;
    a0->mUnk_1d4 = 7;
}

void func_ov023_020d3ed0(CWaterEnemyObject *a0, s32 a1, s32 a2) {
    Unk020031ac *v1;

    a0->mUnk_71c = 0;
    a0->mUnk_71e = a1;
    a0->mUnk_714 = a2;
    v1 = a0->func_v11();
    a0->mUnk_204.mUnk_00 = v1->mUnk_00;
    a0->mUnk_204.mUnk_04 = v1->mUnk_04;
    a0->mUnk_1d4 = 8;
}

void func_ov023_020d3f14(CWaterEnemyObject *a0, s32 a1, s32 a2, s32 a3) {
    if (a3 == 0) {
        a0->mUnk_148.mUnk_18 = a2;
        a0->mUnk_148.mUnk_1c = a2;
        return;
    }
    a0->mUnk_944 = 0;
    a0->mUnk_948 = a3;
    a0->mUnk_94c = a1;
    a0->mUnk_950 = a2;
}

void CWaterEnemyObject::func_ov023_020d3f3c() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_948 == 0) {
        return;
    }
    v1 = mUnk_944 + 1;
    mUnk_944 = v1;
    v2 = mUnk_948;
    v3 = mUnk_950;
    if (v1 >= v2) {
        mUnk_948 = 0;
    } else {
        v3 = (mUnk_94c * (v2 - v1) + v3 * v1) / v2;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
}

void func_ov023_020d3f94(CWaterEnemyObject *a0, s32 a1, s32 a2, s32 a3) {
    if (a3 == 0) {
        a0->mUnk_13c = a2;
        return;
    }
    a0->mUnk_954 = 0;
    a0->mUnk_956 = a3;
    a0->mUnk_958 = a1;
    a0->mUnk_95a = a2;
}

// non-matching: regs, sched
void func_ov023_020d3fbc(CWaterEnemyObject *a0) {
    s32 v1;
    s32 v2;
    s16 v3;

    if (a0->mUnk_956 == 0) {
        return;
    }
    a0->mUnk_954 = a0->mUnk_954 + 1;
    v1 = a0->mUnk_956;
    v2 = a0->mUnk_954;
    v3 = a0->mUnk_95a;
    if (v2 >= v1) {
        a0->mUnk_956 = 0;
    } else {
        v3 = (a0->mUnk_958 * (v1 - v2) + v2 * v3) / v1;
    }
    a0->mUnk_13c = v3;
}

CWaterEnemyObject::~CWaterEnemyObject() {}
