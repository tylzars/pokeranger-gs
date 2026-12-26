#include "main/code_02096684.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d26bc.h"
#include "main/code_02059f14.h"
#include "main/code_02023108.h"
#include "ov023/code_020d4068.h"
#include "code_0208d024.h"
#include "ov002/code_020e6f90.h"

struct Unkov023_020d0690V *data_ov023_020d9460;
const u8 data_ov023_020d8878[12] = {7, 7, 8, 8, 8, 7, 8, 7, 9, 0, 0, 0};

struct Unkov023_020d0690U {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov023_020d0690T {
    /* 00 */ s32 mUnk_00[15];
    /* 3c */ u8 pad_3c[0x2];
    /* 3e */ struct Unkov023_020d0690U mUnk_3e[1];
};

extern CWaterEnemyObjectManage data_ov023_020db2d4;
extern CWaterShotObjectManage data_ov023_020db2f8;
extern CWaterEnvEffectManage data_ov023_020db480;

void CWaterContext::func_ov023_020d0690() {
    CActorManage *v1;
    CActorManage *v2;
    CActorManage *v3;
    s32 v4;
    CPlayerGauge *v5;
    CPlayerGauge *v6;
    s32 v7;
    CPlayerGauge *v8;

    mUnk_1864 = &data_ov023_020db2d4;
    mUnk_1868 = &data_ov023_020db2f8;
    mUnk_186c = &data_ov023_020db480;
    func_ov023_020d0e80((s32) this);
    data_ov023_020d9460 = (struct Unkov023_020d0690V *) this;
    mUnk_1814.func_0200e4f0(0x40);
    v1 = mUnk_1864;
    v1->func_v3(0x10);
    v2 = mUnk_1868;
    v2->func_v3(0x10);
    v3 = mUnk_186c;
    v3->func_v3(0x40);
    mUnk_1854 = 7;
    mUnk_96c.mUnk_04 = -1;
    mUnk_1858 = -1;
    mUnk_1874 = -1;
    v4 = 0x6aa;
    if (((u32) (((struct Unkov023_020d0690T *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 0x1f) >> 0x1f &
         0xff) != 0) {
        v4 += 0xb;
    }
    mUnk_18.func_02010668((void *) (s32) mUnk_1814.func_0200e724(v4, 7, 5, 0, 0, 0, 0, 0, 0),
                          0);
    mUnk_18.mUnk_08 = 0;
    mUnk_18.func_ov023_020d6eec((s32) 0, (s32) 0);
    v5 = new CPlayerGauge();
    mUnk_1870 = v5;
    mUnk_1870->func_02058300(1, (class CFieldStationedActorDataManage *) &mUnk_1814, 0);
    mUnk_1870->func_020586c8();
    v6 = mUnk_1870;
    v7 = mUnk_18.mUnk_730;
    v6->func_ov002_020d4140_inline(v7);
    mUnk_1870->func_0205a2a8(mUnk_18.mUnk_72c, 0);
    mUnk_1870->func_0205a4dc(0, -0xa8000);
    func_0205a38c((struct Unk0205a38cZ *) mUnk_1870,
                  ((struct Unkov023_020d0690T *) data_020bd32c.mUnk_00)->mUnk_3e[data_020bd32c.mUnk_04].mUnk_00);
    v8 = mUnk_1870;
    v8->mUnk_1618 = 0;
    v8->func_0205a3a4(1);
    v8->func_0205a828(1);
    data_020b6468.func_02022d24(0);
    data_020b6468.func_02022ffc();
}

void CWaterContext::func_ov023_020d08c0() {
    CActorDataManage *v2;
    s32 v3;

    mUnk_1634.func_ov023_020d800c();
    v2 = &mUnk_1814;
    for (s32 v1 = 0; v1 <= 0xa; v1++) {
        v2->func_0200e724(v1 + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    v2->func_0200e724(0x18d6, -1, 5, 0, 0, 0, 0, 0, 0);
    ((CWaterEnemyObjectManage *) mUnk_1864)->func_ov023_020d33a0();
    ((CWaterShotObjectManage *) mUnk_1868)->func_ov023_020d40b8();
    func_ov023_020d7a78((struct Unkov023_020d7a78X *) mUnk_186c, (s32) v2);
    v3 = data_020bd504.mUnk_00;
    func_ov023_020d7e3c((s32) &mUnk_1878, (s32) (v3 + 0x508));
    func_ov023_020d0f40(0x100010f);
    mUnk_1810.mUnk_00 = data_ov023_020d8878[v3];
    func_ov023_020d83c8(&mUnk_1810.mUnk_00);
}

void CWaterContext::func_ov023_020d09d8() {
    CWaterState *v1;
    CActorManage *v2;
    CActorManage *v3;
    CActorManage *v4;
    CPlayerGauge *v5;
    CPlayerGauge *v6;
    s32 v7;

    v1 = (CWaterState *) func_v1(mUnk_184c);
    if (v1) {
        v1->func_v4(this);
    }
    v2 = mUnk_1864;
    v2->func_02012868();
    v3 = mUnk_1868;
    v3->func_02012868();
    v4 = mUnk_186c;
    v4->func_02012868();
    mUnk_1814.func_0200e588();
    ((struct Unkov023_020d7dfc *) &mUnk_1878)->func_ov023_020d7ea8();
    mUnk_994.func_ov023_020d5f94();
    func_ov023_020d8110((s32) &mUnk_1634);
    func_ov023_020d8718((s32) &mUnk_1810);
    v5 = mUnk_1870;
    if (v5 != 0) {
        v5->func_02058584();
        v6 = mUnk_1870;
        if (v6 != 0) {
            delete v6;
            mUnk_1870 = 0;
        }
    }
    data_020b6468.func_02023108();
    v7 = 0;
    (*(s32 *) &data_ov023_020d9460) = v7;
    if (mUnk_1b00 > 0) {
        do {
            data_020aa770.func_020091b0(mUnk_1ae0[v7]);
            v7++;
        } while (v7 < mUnk_1b00);
    }
    reg_G2_BLDCNT = 0;
}

void CWaterContext::func_ov023_020d0b34(s32 a1, s32 a2) {
    mUnk_1adc++;
    if ((mUnk_1854 & 8) && (mUnk_1adc & 1)) {
        return;
    }
    if (mUnk_1854 & 2) {
        if (mUnk_1874 & 1) {
            CActor *v18 = &mUnk_18;
            v18->func_v2(a1);
        }
        if ((mUnk_1874 & 0x100) && (mUnk_1854 & 4)) {
            mUnk_1870->func_v0(a1);
        }
        if (mUnk_1874 & 0x10) {
            mUnk_1864->func_v6(a1);
        }
        if (mUnk_1874 & 4) {
            mUnk_1868->func_v6(a1);
        }
        if (mUnk_1874 & 0x40) {
            mUnk_186c->func_v6(a1);
        }
        if (mUnk_1874 & 0x2000) {
            CActor *v1638 = &mUnk_1638;
            v1638->func_v2(a1);
        }
        if (mUnk_1874 & 0x800) {
            mUnk_994.func_ov023_020d5fcc();
        }
    }
    func_ov023_020d8120((u8 *) &mUnk_1634, a1);
    func_ov023_020d1140((struct Unkov023_020d1140 *) &mUnk_96c, a1);
    data_020b6468.func_020232c8(a1);
}

void CWaterContext::func_ov023_020d0ca8() {
    CActor *v1;
    CActorManage *v2;
    CActorManage *v3;
    CActorManage *v4;
    CActor *v5;

    if ((mUnk_1874 & 2) != 0) {
        v1 = &mUnk_18;
        v1->func_v3();
    }
    if ((mUnk_1874 & 0x200) != 0 && (mUnk_1854 & 4) != 0) {
        mUnk_1870->func_02059f14();
    }
    if ((mUnk_1874 & 0x20) != 0) {
        v2 = mUnk_1864;
        v2->func_v3();
    }
    if ((mUnk_1874 & 8) != 0) {
        v3 = mUnk_1868;
        v3->func_v3();
    }
    if ((mUnk_1874 & 0x80) != 0) {
        v4 = mUnk_186c;
        v4->func_v3();
    }
    if ((mUnk_1874 & 0x4000) != 0) {
        v5 = &mUnk_1638;
        v5->func_v3();
    }
    func_ov023_020d11d4((struct Unkov023_020d11d4 *) &mUnk_96c);
    data_020b6468.func_0202359c();
}

void CWaterContext::func_ov023_020d0d94() {}

CWaterContext data_ov023_020d9470;

void CWaterContext::func_v0() {
    CWaterContext *a0 = this;
    if ((a0->mUnk_1874 & 0x1000) == 0) {
        return;
    }
    a0->mUnk_994.func_ov023_020d60ec();
}

void *CWaterContext::func_v1(s32 a1) {
    switch (a1) {
        case 1:
            mUnk_185c = 1;
            mUnk_994.mUnk_90 = mUnk_994.mUnk_90 | 1;
            mUnk_18.mUnk_1d8 = mUnk_18.mUnk_1d8 | 0x40000000;
            return &data_ov023_020daf94;
        case 2:
            mUnk_994.mUnk_90 = mUnk_994.mUnk_90 & ~1;
            return &data_ov023_020dafcc;
        case 3:
            return &data_ov023_020dafe8;
        case 4:
            return &data_ov023_020db270;
    }
    return 0;
}

void func_ov023_020d0e44(s32 a0, const char *a1) {
    func_ov023_020d0e80(a0);
    MI_CpuCopy8(a1, (void *) (a0 + 0x1b04), GetStringLength((u8 *) a1));
}

s8 *func_ov023_020d0e74(s32 a0) {
    return (s8 *) (a0 + 0x1b04);
}

void func_ov023_020d0e80(s32 a0) {
    MI_CpuFill8((void *) (a0 + 0x1b04), 0, 0x20);
}

void func_ov023_020d0e9c(Unkov023_020d0e9cZ *a0) {
    data_020bd504.mUnk_02 = 0;
    func_ov023_020d0e44((s32) a0, "clear");
    a0->mUnk_185c = 2;
    a0->mUnk_1850 = 2;
    a0->mUnk_1f0 = a0->mUnk_1f0 & ~0x40000000;
    a0->mUnk_1854 = a0->mUnk_1854 & ~0x10;
}

void func_ov023_020d0eec(Unkov023_020d0eecZ *a0) {
    data_020bd504.mUnk_02 = 1;
    func_ov023_020d0e44((s32) a0, "gameover");
    a0->mUnk_185c = 3;
    a0->mUnk_1850 = 2;
    a0->mUnk_1f0 = a0->mUnk_1f0 | 0x80000000;
    a0->mUnk_1854 = a0->mUnk_1854 & ~0x10;
}

s32 CWaterContext::func_ov023_020d0f40(s32 a1) {
    s32 v2;
    s32 v1;

    v1 = mUnk_1b00;
    if (v1 < 8) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == mUnk_1ae0[v2]) {
                return 0;
            }
        }
        mUnk_1b00 = mUnk_1b00 + 1;
        mUnk_1ae0[v1] = a1;
        data_020aa770.func_0200910c(a1);
        return 1;
    }
    return 0;
}

void func_ov023_020d0fbc(Unkov023_020d0fbc *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_1ad4 = a1;
    a0->mUnk_1ad0 = a3;
    if (a0->mUnk_1ad4 <= 0x80000) {
        a0->mUnk_1860 = 0;
        return;
    }
    a0->mUnk_1860 = 1;
    a0->mUnk_200 = 0;
    a0->mUnk_204 = -0x10000;
}

void func_ov023_020d0ff8(Unkov023_020d0ff8 *a0) {
    s32 v1;

    v1 = a0->mUnk_744;
    if (v1 <= 0) {
        return;
    }
    data_020bd32c.func_0205d3ac(v1 & 0xff);
}
