#include "ov023/code_020d0d98.h"
#include "g3_inlines.h"
#include "unk_virtuals.h"
#include "ov023/code_020d26bc.h"
#include "main/code_02096684.h"
#include "code_0208d024.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201d73c.h"
#include "main/code_02020bd4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204e55c.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205d0e8.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "ov023/code_020d70bc.h"
#include "ov023/code_020d7d58.h"
#include "main/code_02006ae4.h"

u8 data_ov023_020d8c34[8] = "clear";
u8 data_ov023_020d8c3c[12] = "gameover";
u8 data_ov023_020daf94[56];
u8 data_ov023_020dafcc[4];
u8 data_ov023_020dafe8[636];
u8 data_ov023_020db270[88];

void CWaterContext::func_v0() {
    CWaterContext *a0 = this;
    if ((a0->mUnk_1874 & 0x1000) == 0) {
        return;
    }
    func_ov023_020d60ec((struct Unkov023_020d60ec_2 *) &a0->mUnk_994);
}

class UnkStruct_02065970;

void *CWaterContext::func_v1(s32 a1) {
    switch (a1) {
        case 1:
            mUnk_185c = 1;
            mUnk_994.mUnk_90 = mUnk_994.mUnk_90 | 1;
            mUnk_18.mUnk_1d8 = mUnk_18.mUnk_1d8 | 0x40000000;
            return data_ov023_020daf94;
        case 2:
            mUnk_994.mUnk_90 = mUnk_994.mUnk_90 & ~1;
            return data_ov023_020dafcc;
        case 3:
            return data_ov023_020dafe8;
        case 4:
            return data_ov023_020db270;
    }
    return 0;
}

void func_ov023_020d0e44(s32 a0, u8 *a1) {
    func_ov023_020d0e80(a0);
    MI_CpuCopy8(a1, (void *) (a0 + 0x1b04), GetStringLength(a1));
}

s8 *func_ov023_020d0e74(s32 a0) {
    return (s8 *) (a0 + 0x1b04);
}

void func_ov023_020d0e80(s32 a0) {
    MI_CpuFill8((void *) (a0 + 0x1b04), 0, 0x20);
}

void func_ov023_020d0e9c(struct Unkov023_020d0e9cZ *a0) {
    data_020bd504.mUnk_02 = 0;
    func_ov023_020d0e44((s32) a0, data_ov023_020d8c34);
    a0->mUnk_185c = 2;
    a0->mUnk_1850 = 2;
    a0->mUnk_1f0 = a0->mUnk_1f0 & ~0x40000000;
    a0->mUnk_1854 = a0->mUnk_1854 & ~0x10;
}

void func_ov023_020d0eec(struct Unkov023_020d0eecZ *a0) {
    data_020bd504.mUnk_02 = 1;
    func_ov023_020d0e44((s32) a0, data_ov023_020d8c3c);
    a0->mUnk_185c = 3;
    a0->mUnk_1850 = 2;
    a0->mUnk_1f0 = a0->mUnk_1f0 | 0x80000000;
    a0->mUnk_1854 = a0->mUnk_1854 & ~0x10;
}

s32 func_ov023_020d0f40(CWaterContext *a0, s32 a1) {
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_1b00;
    if (v1 < 8) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == a0->mUnk_1ae0[v2]) {
                return 0;
            }
        }
        a0->mUnk_1b00 = a0->mUnk_1b00 + 1;
        a0->mUnk_1ae0[v1] = a1;
        func_0200910c(&data_020aa770, a1);
        return 1;
    }
    return 0;
}

void func_ov023_020d0fbc(struct Unkov023_020d0fbc *a0, s32 a1, s32 a2, s32 a3) {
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

void func_ov023_020d0ff8(struct Unkov023_020d0ff8 *a0) {
    s32 v1;

    v1 = a0->mUnk_744;
    if (v1 <= 0) {
        return;
    }
    func_0205d3ac(&data_020bd32c, v1 & 0xff);
}

CWaterContext::~CWaterContext() {}

CWaterColorFilter::CWaterColorFilter() : mUnk_0c(0), mUnk_10(0), mUnk_14(0) {
    mUnk_04 = 0x7fffffff;
}

void func_ov023_020d1108(struct Unkov023_020d1108 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_24 = 0;
    a0->mUnk_20 = a3;
    a0->mUnk_18 = a1 << 0xc;
    a0->mUnk_1c = a2 << 0xc;
    a0->mUnk_04 = a4;
    a0->mUnk_0c = (a0->mUnk_0c | 1) & ~2;
}

void func_ov023_020d1140(struct Unkov023_020d1140 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_20;
    if (v1 != 0) {
        v2 = a0->mUnk_18;
        a0->mUnk_14 = v2 + a0->mUnk_24 * (a0->mUnk_1c - v2) / v1;
    }
    v3 = a0->mUnk_24 + a1;
    a0->mUnk_24 = v3;
    if (v3 < a0->mUnk_20) {
        return;
    }
    a0->mUnk_24 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_14 = a0->mUnk_1c;
    a0->mUnk_0c = a0->mUnk_0c | 2;
    if (a0->mUnk_14 <= 0) {
        a0->mUnk_0c = a0->mUnk_0c & ~1;
    }
}

void func_ov023_020d11d4(struct Unkov023_020d11d4 *a0) {
    if ((a0->mUnk_0c & 1) == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 CWaterColorFilter::func_v2(s32 a1, struct Unk020291bcB *a2) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

typedef s32 (*FN)(...);

void CWaterColorFilter::func_v3(IDrawableListener *a1) {
    if (mUnk_14 >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    G3_PolygonAttr(0, 0, 3, 0, mUnk_14 >> 0xc, 0);
    G3_Color(mUnk_10);
    G3_Begin(1);
    G3_Vtx(0, 0, 0);
    G3_VtxXY(0, 0x100);
    G3_VtxXY(0xc0, 0x100);
    G3_VtxXY(0xc0, 0);
    G3_End();
    G3_RestoreMtx(0);
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void *func_ov023_020d12d8(s32 a0) {
    return (struct Unk02012e2cZ *) func_02012e2c((struct Unk020c15a8_4 *) data_ov023_020d9470.mUnk_1864,
                                                 (s32(*)())(a0 | 0x10000000));
}

s32 func_ov023_020d12f8(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v4 = (u16) (v3 != 0 ? (v1 >> 0x10) * v3 >> 0x10 : v1 >> 0x10);
    return v4;
}

s32 func_ov023_020d1330(struct Unkov023_020d1330 *a0) {
    func_020224f0(&data_020b61b0, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov023_020d134c(struct Unkov023_020d1330 *a0) {
    func_02022538((s32) (&data_020b61b0), a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov023_020d1368(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return func_02022664((struct Unk02022610 *) v1, *a0);
}

s32 func_ov023_020d1390(struct Unkov023_020d1330 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = (struct Unkov023_020d9ddc *) &data_ov023_020d9470.mUnk_96c;
    if (v4) {
        func_ov023_020d1108((struct Unkov023_020d1108 *) v4, v1, v2, v3, 0x10000);
    }
    return 0;
}

s32 func_ov023_020d13bc(void) {
    struct Unkov023_020d9ddc *v1;

    v1 = (struct Unkov023_020d9ddc *) &data_ov023_020d9470.mUnk_96c;
    if (v1) {
        return (v1->mUnk_0c & 2) == 0;
    }
    return 0;
}

s32 func_ov023_020d13e8(s32 *a0) {
    func_ov023_020d0e44((s32) ((u8 *) &data_ov023_020d9470), (u8 *) *a0);
    return 0;
}

s32 func_ov023_020d1404(s32 *a0) {
    data_020bd518 = *a0;
    return 0;
}

s32 func_ov023_020d141c(s32 *a0) {
    func_ov023_020d7f2c(&data_ov023_020d9470.mUnk_1878, (s8 *) (*a0));
    return 0;
}

s32 func_ov023_020d1438(s32 *a0) {
    func_ov023_020d7f80(&data_ov023_020d9470.mUnk_1878, (s8 *) (*a0));
    return 0;
}

s32 func_ov023_020d1454(s32 *a0) {
    func_ov023_020d0fbc((struct Unkov023_020d0fbc *) ((s32) ((u8 *) &data_ov023_020d9470)), a0[0] << 0xc, a0[1] << 0xc,
                        a0[2]);
    return 0;
}

s32 func_ov023_020d1478(s32 *a0) {
    s32 v1;
    void *v2;

    v1 = *a0;
    v2 = (u8 *) &data_ov023_020d9470.mUnk_1814;
    if (v2) {
        func_0200e724((struct Unk0200e724Z *) v2, v1, 0xff, 5, 0, 0, 0, 0, 0, 0);
    }
    return 0;
}

s32 func_ov023_020d14c8(s32 *a0) {
    data_ov023_020d9470.mUnk_1ad0 = *a0;
    return 0;
}

s32 func_ov023_020d14e0(s32 *a0) {
    func_0201df40((struct Unk0201df40 *) &data_020b4da4, *a0);
    return 0;
}

void func_ov023_020d14fc(void) {
    data_020b4da4.func_0201df68();
}

s32 func_ov023_020d1510(void) {
    data_020b4da4.func_0201df70();
    return 0;
}

s32 func_ov023_020d1528(void) {
    data_ov023_020d9470.mUnk_1854 = data_ov023_020d9470.mUnk_1854 & ~4;
    return 0;
}

struct Unkov023_020d1544 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020daaa8B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

s32 func_ov023_020d1544(struct Unkov023_020d1544 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *gp;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04 << 0xc;
    v3 = a0->mUnk_08 << 0xc;
    gp = (struct Unkov023_020daaa8B **) &data_ov023_020d9470.mUnk_1638;
    if (gp) {
        func_ov023_020d82f8((struct Unkov023_020d82f8 *) gp, v1, v2, v3);
    }
    return 0;
}

s32 func_ov023_020d1570(void) {
    CWaterObjTitle *v1 = &data_ov023_020d9470.mUnk_1638;
    if (v1) {
        v1->func_v7();
    }
    return 0;
}

s32 func_ov023_020d1598(void) {
    return (data_ov023_020d9470.mUnk_18.mUnk_1d8 & 0x20000000) != 0;
}

s32 func_ov023_020d15b4(void) {
    s32 v1;

    v1 = ((CWaterActor *) func_ov023_020d12d8(0))->mUnk_1e0 - data_ov023_020d9470.mUnk_18.mUnk_1e0;
    if (v1 < 0) {
        v1 = -v1;
    }
    return v1 >> 0xc;
}

s32 func_ov023_020d15e0(s32 *a0) {
    data_ov023_020d9470.mUnk_1ad8 = *a0 << 0xc;
    return 0;
}

s32 func_ov023_020d15fc(struct Unkov023_020d15fcZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov023_020d15fcY *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov023_020d15fcY *) func_ov023_020d12d8(a0->mUnk_00);
    if (v4) {
        if (v3 == 0xc000) {
            v2 = -v2;
        }
        v4->mUnk_1f0 = v2 / v1;
        v4->mUnk_1f4 = v1;
        v4->mUnk_1d4 = 6;
    }
    return 0;
}

struct Unkov023_020d163c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov023_020d163c(struct Unkov023_020d163c *a0) {
    s32 v1;
    CWaterEnemyObject *v3;
    Unk020031ac *v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_08;
    s32 v2 = a0->mUnk_04 << 0xc;
    v3 = (CWaterEnemyObject *) (func_ov023_020d12d8(a0->mUnk_00));
    if (v3) {
        v4 = v3->func_v11();
        v6 = v5;
        struct Unk020031ac w = *(struct Unk020031ac *) v4;
        if (v2 == w.mUnk_00) {
            return 0;
        }
        if (v2 < w.mUnk_00) {
            v1 = -v1;
        }
        v3->mUnk_1f0 = v1;
        v3->mUnk_1f8 = v2;
        v3->mUnk_1d4 = 5;
    }
    return 0;
}

s32 func_ov023_020d16a4(struct Unkov023_020d16a4Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov023_020d16a4Y *v4;
    struct Unkov023_020d16a4X b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov023_020d16a4Y *) func_ov023_020d12d8(v1);
    if (v4) {
        func_020139a0((struct Unk020139a0 *) v4->mUnk_b0, (struct Unk020139a0B *) (&b0), v3);
        v4->mUnk_1d4 = 4;
    }
    return 0;
}

struct Unkov023_020d16fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_ov023_020d16fc(struct Unkov023_020d16fc *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    CWaterEnemyObject *v5;
    Unk020031ac sp0;
    s32 t0;
    s32 t1;

    v2 = a0->mUnk_04 << 0xc;
    v1 = a0->mUnk_00;
    t0 = a0->mUnk_08 << 0xc;
    t1 = v2;
    sp0.mUnk_00 = t1;
    sp0.mUnk_04 = t0;
    s32 v3 = a0->mUnk_10;
    v4 = a0->mUnk_0c << 0xc;
    v5 = (CWaterEnemyObject *) (func_ov023_020d12d8(v1));
    if (v5) {
        func_ov023_020d3e08(v5, &sp0, v4, v3);
    }
    return 0;
}

s32 func_ov023_020d1754(struct Unkov023_020d1754Z *a0) {
    u16 v1;
    s32 v2;
    CWaterEnemyObject *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (CWaterEnemyObject *) func_ov023_020d12d8(a0->mUnk_00);
    if (v3 != 0) {
        func_ov023_020d3ed0(v3, v1, v2);
    }
    return 0;
}

s32 func_ov023_020d1788(s32 *a0) {
    struct Unkov023_020d5a44Y *v1;

    v1 = (struct Unkov023_020d5a44Y *) func_ov023_020d12d8(*a0);
    if (v1 != 0) {
        func_ov023_020d5a44((CWaterEnemyObject *) v1, 2);
    }
    return 0;
}

s32 func_ov023_020d17ac(s32 *a0) {
    struct Unkov023_020d17acZ *v1;

    v1 = (struct Unkov023_020d17acZ *) func_ov023_020d12d8(*a0);
    if (v1) {
        return v1->mUnk_1d4 != 1;
    }
    return -1;
}

s32 func_ov023_020d17dc(struct Unkov023_020d17dcZ *a0) {
    s32 v1;
    struct Unkov023_020d17dcY *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unkov023_020d17dcY *) func_ov023_020d12d8(a0->mUnk_00);
    if (v2) {
        v2->mUnk_1f0 = v1;
    }
    return 0;
}

struct Unkov023_020d17fc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov023_020d17fc(struct Unkov023_020d17fc *a0) {
    s32 v1;
    s32 v2;
    CWaterEnemyObject *v3;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (CWaterEnemyObject *) (func_ov023_020d12d8(a0->mUnk_00));
    if (v3) {
        v3->func_v9(v1, v2);
        v3->mUnk_b0.mUnk_00 = 1;
        v3->mUnk_b0.mUnk_14 = v1;
        v3->mUnk_b0.mUnk_18 = v2;
    }
    return 0;
}

s32 func_ov023_020d184c(s32 *a0) {
    CWaterEnemyObject *v1;
    Unk020031ac *v2;

    v1 = (CWaterEnemyObject *) (func_ov023_020d12d8(*a0));
    if (!v1) {
        return 0;
    }
    v2 = v1->func_v11();
    struct Unk020031ac w = *(struct Unk020031ac *) v2;
    return w.mUnk_00 >> 0xc;
}

s32 func_ov023_020d1894(s32 *a0) {
    CWaterEnemyObject *v1;
    Unk020031ac *v2;

    v1 = (CWaterEnemyObject *) (func_ov023_020d12d8(*a0));
    if (!v1) {
        return 0;
    }
    v2 = v1->func_v11();
    struct Unk020031ac w = *(struct Unk020031ac *) v2;
    return w.mUnk_04 >> 0xc;
}

struct Unkov023_020d18dc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov023_020d18dc(struct Unkov023_020d18dc *a0) {
    s32 v1;
    CWaterEnemyObject *v2;

    v1 = a0->mUnk_04;
    v2 = (CWaterEnemyObject *) (func_ov023_020d12d8(a0->mUnk_00));
    if (v2) {
        v2->func_v5(v1, 0);
    }
    return 0;
}

s32 func_ov023_020d1910(s32 *a0) {
    CWaterEnemyObject *v1;
    s32 v2;

    v1 = (CWaterEnemyObject *) (func_ov023_020d12d8(*a0));
    if (v1) {
        v2 = !v1->mUnk_20.mUnk_04;
        return v2 != 1;
    }
    return 0;
}

s32 func_ov023_020d194c(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CWaterActor *v4;

    v1 = a0[2];
    v2 = v1 / 2 << 0xc;
    v3 = a0[3] << 0xc;
    v4 = (CWaterActor *) func_ov023_020d34ac((s32) ((struct Unk02012dd0Z *) (data_ov023_020d9470.mUnk_1864)), a0[0],
                                             a0[1]);
    if (v4 != 0) {
        v4->mUnk_1e4 = v2;
        v4->mUnk_1e8 = 0;
        v4->mUnk_1ec = v3;
    }
    return 0;
}

s32 func_ov023_020d19a0(void) {
    return data_ov023_020d9470.mUnk_1864->mUnk_14;
}

s32 func_ov023_020d19b4(struct Unkov023_020d19b4Z *a0) {
    void *v1;
    CWaterEnemyObject *v2;
    struct Unk02021700B *v3;

    v1 = a0->mUnk_04;
    v2 = (CWaterEnemyObject *) func_ov023_020d12d8(a0->mUnk_00);
    if (v2) {
        v3 = (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &data_ov023_020d9470.mUnk_1878);
        func_02065940((struct Unk02065940 *) v2->mUnk_720, v2->mUnk_744, 0x80);
        ((UnkStruct_02065970 *) v2->mUnk_720)->func_02065970();
        func_020667e0(v2->mUnk_720, v3, v1);
    }
    return 0;
}

s32 func_ov023_020d1a10(s32 *a0) {
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x20000000;
    }
    return 0;
}

s32 func_ov023_020d1a34(s32 *a0) {
    struct Unkov023_020d1a10Z *v1;

    v1 = (struct Unkov023_020d1a10Z *) func_ov023_020d12d8(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & ~0x20000000;
    }
    return 0;
}
