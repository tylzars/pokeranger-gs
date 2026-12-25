#include "ov003/code_020db134.h"
#include "main/code_02000b98.h"
#include "main/code_02013b3c.h"
#include "main/code_02053fac.h"
#include "ov003/code_020da4c8.h"
#include "main/code_02055370.h"
#include "main/code_0205d0e8.h"
#include "main/code_0201071c.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020d0c58.h"
#include "main/code_02022000.h"
#include "ov003/code_020d9970.h"
#include "main/code_02012314.h"
#include "ov002/code_02101bac.h"
#include "fixed_arctangent.h"
#include "main/code_0200e724.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020dbd2c_ov003.h"
#include "main/code_02003060.h"

struct Unk020db134Rect {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08;
    s32 mUnk_0c;
};

struct Unkov003_020db394Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ u8 mUnk_08;
};

struct Unkov003_020db71cU {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

void CCapturePichuSupport::func_v2(s32 a1) {
    func_0200eb58((struct Unk0200eb58X *) &data_ov003_0211e4dc);
    CCaptureActor::func_v2(a1);
    CActor *v2 = &mUnk_1fc;
    v2->func_v2(a1);
    struct Unkov003_020db134Z *v3 = mUnk_1f8;
    func_ov003_020f8dd4((struct Unkov003_020f8dd4 *) this, v3->mUnk_4a << 0xc, v3->mUnk_4b << 0xc);
    switch (mUnk_1e4) {
        case 1:
            func_ov003_020db440(this);
            break;
        case 2:
        case 3:
            func_ov003_020db6d4(this);
            break;
        case 4:
            func_ov003_020db620(this);
            break;
    }
    if (mUnk_20.mUnk_2c < 0x60000) {
        Unk020031ac sp0 = *func_v11();
        sp0.mUnk_00 += mUnk_20.mUnk_24.mUnk_00;
        CActor *v9 = &mUnk_1434;
        sp0.mUnk_04 += mUnk_20.mUnk_24.mUnk_04;
        v9->func_v10(&sp0);
        s32 v10 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
        v10 = 0x100000 - (v10 + mUnk_20.mUnk_2c);
        s32 v11 = mUnk_1608;
        s32 v12 = (s32) ((((s64) v10 << 0xc) / 0x100000));
        s64 v13 = (s64) v11 * v12;
        s32 v14 = (s32) ((v13 + 0x800) >> 12);
        mUnk_1434.mUnk_148.mUnk_18 = v14;
        mUnk_1434.mUnk_148.mUnk_1c = v14;
    }
    CActor *v15 = &mUnk_1434;
    v15->func_v2(a1);
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_3d0[i].mUnk_0f != 0) {
            mUnk_3d0[i].func_v10(a1);
            if (i != 3) {
                Unk020db134Rect r;
                r.mUnk_00 = 0;
                r.mUnk_04 = 0;
                r.mUnk_08 = 0x100000;
                r.mUnk_0c = 0xc0000;
                func_02055e5c((struct Unk02055e5c *) &mUnk_3d0[i], (struct Unk02055e5cB *) &r);
            }
        }
    }
}

void CCapturePichuSupport::func_v3() {
    s32 v1;

    v1 = (mUnk_1e8 & 0x10) != 0;
    if (v1 == 0) {
        CCaptureActor::func_v3();
    }
    CActor *v2 = &mUnk_1434;
    v2->func_v3();
    CActor *v3 = &mUnk_1fc;
    v3->func_v3();
    for (s32 v5 = 0; v5 < 4; v5++) {
        mUnk_3d0[v5].func_v12();
    }
}

void func_ov003_020db394(CCapturePichuSupport *a0, s32 a1, s32 a2) {
    a0->mUnk_14 = 0x1000;
    a0->func_v5(8, 0);
    func_02010968(a0, 0x6000);
    a0->func_v9(0x80000, 0x60000);
    a0->mUnk_1f0 = 0;
    a0->mUnk_1ec = 0x1e;
    a0->mUnk_1f4 = 1;
    a0->mUnk_1430 = 0x1000;
    a0->mUnk_1e4 = 1;
    a0->mUnk_142c =
        func_0205f3c4(data_020bd41c, (*(struct Unkov003_020db394Z **) func_ov003_020d0fc4())->mUnk_08)->mUnk_06;
    a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0x10) | 1;
}

void func_ov003_020db440(CCapturePichuSupport *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_1e8 & 8) != 0) {
        a0->mUnk_1e4 = 3;
        func_ov003_020db504(a0);
        return;
    }
    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            v2 = a0->mUnk_20.mUnk_04 == 0;
            if (v2 != 1) {
                return;
            }
            a0->func_v5(0x10, 0);
            a0->mUnk_1ec = 0x1e;
            a0->mUnk_1f4 = 5;
            break;
        case 5:
            v3 = a0->mUnk_1ec - 1;
            a0->mUnk_1ec = v3;
            if (v3 > 0) {
                return;
            }
            a0->mUnk_1e0 = 1;
            func_ov003_020db6ac(a0);
            break;
    }
}

void func_ov003_020db4ec(CCapturePichuSupport *a0) {
    a0->mUnk_1e8 = a0->mUnk_1e8 | 2;
    func_ov003_020db504(a0);
}

void func_ov003_020db504(CCapturePichuSupport *a0) {
    s32 v1;
    Unk020031ac sp0;

    if ((a0->mUnk_1e8 & 1) == 0) {
        return;
    }
    data_020b617c.func_020220ac(0x1aa, 0);
    data_020b617c.func_020220ac(0x1ab, 0);
    data_020b617c.func_020220ac(0x1ac, 0);
    data_020b617c.func_020220ac(0x1ad, 0);
    switch (a0->mUnk_1e4) {
        case 1:
            a0->mUnk_1e8 = a0->mUnk_1e8 | 8;
            break;
        case 2:
        case 3:
            data_020b617c.func_02021c60(0x7f, 0x1e);
            func_ov003_020dbfcc((struct Unkov003_020dbfccV *) a0);
            sp0.mUnk_00 = 0x40000;
            sp0.mUnk_04 = 0xe0000;
            a0->func_v12(&sp0, 0x2000);
            a0->mUnk_14 = 0x1000;
            a0->func_v5(2, 0);
            a0->mUnk_1f4 = 6;
            a0->mUnk_1e4 = 4;
            break;
    }
}

void func_ov003_020db620(CCapturePichuSupport *a0) {
    s32 v1;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 6:
            if (a0->func_v11()->mUnk_04 <= 0xa0000) {
                return;
            }
            a0->mUnk_f0.func_02013d90(0x20000, 0x1e, 0);
            a0->mUnk_1f4 = 7;
            break;
        case 7:
            if (a0->func_v13() != 0) {
                return;
            }
            a0->mUnk_1e8 = a0->mUnk_1e8 & ~0xb;
            a0->mUnk_1e4 = 0;
            break;
    }
}

void func_ov003_020db6ac(CCapturePichuSupport *a0) {
    a0->mUnk_1e4 = 3;
    a0->mUnk_1ec = 0;
    a0->mUnk_1424 = 0;
    a0->mUnk_1f4 = 1;
}

void func_ov003_020db6d4(CCapturePichuSupport *a0) {
    s32 v1;

    v1 = a0->mUnk_1f0;
    switch (v1) {
        case 0:
            func_ov003_020db71c(a0);
            break;
        case 1:
            func_ov003_020db958(a0);
            break;
        case 2:
            func_ov003_020dbab0(a0);
            break;
        case 3:
            func_ov003_020dbc04(a0);
            break;
    }
}

// non-matching: frame, regs, order
void func_ov003_020db71c(CCapturePichuSupport *a0) {
    s32 v1;
    CCapturePokemonSkill *v2;
    s32 v3;
    s32 v4;
    CCaptureActor *v5;
    Unk020031ac *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov003_020db71cU *v6;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unkov003_020db71cU sp0;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            data_020b617c.func_0202208c(0x1aa);
            a0->mUnk_14 = 0x1000;
            a0->func_v5(0x80, 0);
            v2 = &a0->mUnk_3d0[a0->mUnk_1f0];
            v2->func_v6((CSkyCapturePokemon *) a0, 0);
            a0->mUnk_1f4 = 2;
        case 2: {
            if (func_02054708((struct Unk02054708 *) &a0->mUnk_3d0[a0->mUnk_1f0]) != 0) {
                v4 = 0x400000;
                func_02012f04((struct Unk02012f04_2 *) &sp0, (struct Unk02012f04B_2 *) data_ov003_0211e22c);
                v5 = (CCaptureActor *) func_02012f54((struct Unk02012f04_2 *) &sp0);
                if (v5) {
                    v6 = &sp0;
                    do {
                        v7 = a0->func_v11();
                        v8 = v5->mUnk_1d4;
                        v9 = v5->mUnk_1d8;
                        v10 = v8 - v7->mUnk_00;
                        v11 = v9 - v7->mUnk_04;
                        v12 = v5->mUnk_1dc;
                        sp0.mUnk_08 = v8;
                        sp0.mUnk_0c = v9;
                        sp0.mUnk_10 = v12;
                        v13 = func_02003108(v10, v11);
                        if (v13 < v4) {
                            v4 = v13;
                            a0->mUnk_1f6 = FX_Atan2Idx(v11, v10);
                        }
                        v5 = (CCaptureActor *) func_02012f54((struct Unk02012f04_2 *) v6);
                    } while (v5);
                }
                if (v4 >= 0x400000) {
                    return;
                }
                a0->mUnk_3d0[a0->mUnk_1f0].mUnk_04 = a0->mUnk_1f6;
                return;
            }
            data_020b617c.func_020220ac(0x1aa, 0);
            v14 = a0->mUnk_1f0;
            v15 = v14 + 1;
            v16 = a0->mUnk_1f2;
            if (v15 >= v16) {
                a0->mUnk_1424 = data_ov003_0211e538.mUnk_00->mUnk_0c[v14].mUnk_00;
                a0->mUnk_1f4 = 4;
                return;
            }
            a0->mUnk_1f0 = v15;
            func_ov003_020db6ac(a0);
            break;
        }
        case 4:
            a0->mUnk_14 = 0x1000;
            a0->func_v5(1, 0);
            v3 = a0->mUnk_1424 - 1;
            a0->mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec(a0);
            return;
    }
}

void func_ov003_020db958(CCapturePichuSupport *a0) {
    s32 v1;
    CCapturePokemonSkill *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            data_020b617c.func_0202208c(0x1ab);
            a0->mUnk_14 = 0x1800;
            a0->func_v5(0x80, 0);
            v2 = &a0->mUnk_3d0[a0->mUnk_1f0];
            v2->func_v6((CSkyCapturePokemon *) a0, 0);
            a0->mUnk_1f4 = 2;
        case 2: {
            if (func_02054708((struct Unk02054708 *) &a0->mUnk_3d0[a0->mUnk_1f0]) != 0) {
                return;
            }
            data_020b617c.func_020220ac(0x1ab, 0);
            v4 = a0->mUnk_1f0;
            v5 = v4 + 1;
            v6 = a0->mUnk_1f2;
            if (v5 >= v6) {
                a0->mUnk_1424 = data_ov003_0211e538.mUnk_00->mUnk_0c[v4].mUnk_00;
                a0->mUnk_1f4 = 4;
                return;
            }
            a0->mUnk_1f0 = v5;
            func_ov003_020db6ac(a0);
            break;
        }
        case 4:
            a0->mUnk_14 = 0x1000;
            a0->func_v5(1, 0);
            v3 = a0->mUnk_1424 - 1;
            a0->mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec(a0);
            return;
    }
}

void func_ov003_020dbab0(CCapturePichuSupport *a0) {
    s32 v1;
    CCapturePokemonSkill *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            data_020b617c.func_0202208c(0x1ac);
            a0->mUnk_14 = 0x2000;
            a0->func_v5(0x80, 0);
            v2 = &a0->mUnk_3d0[a0->mUnk_1f0];
            v2->func_v2((CSkyCapturePokemon *) a0, a0->mUnk_124);
            a0->mUnk_1f4 = 2;
        case 2: {
            if (func_02054708((struct Unk02054708 *) &a0->mUnk_3d0[a0->mUnk_1f0]) != 0) {
                return;
            }
            data_020b617c.func_020220ac(0x1ac, 0);
            v4 = a0->mUnk_1f0;
            v5 = v4 + 1;
            v6 = a0->mUnk_1f2;
            if (v5 >= v6) {
                a0->mUnk_1424 = data_ov003_0211e538.mUnk_00->mUnk_0c[v4].mUnk_00;
                a0->mUnk_1f4 = 4;
                return;
            }
            a0->mUnk_1f0 = v5;
            func_ov003_020db6ac(a0);
            break;
        }
        case 4:
            a0->mUnk_14 = 0x1000;
            a0->func_v5(1, 0);
            v3 = a0->mUnk_1424 - 1;
            a0->mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec(a0);
            return;
    }
}

void func_ov003_020dbc04(CCapturePichuSupport *a0) {
    s32 v1;
    CCapturePokemonSkill *v2;
    s32 v3;

    v1 = a0->mUnk_1f4;
    switch (v1) {
        case 1:
            data_020b617c.func_0202208c(0x1ad);
            a0->mUnk_14 = 0x1000;
            a0->func_v5(0x400, 0);
            v2 = &a0->mUnk_3d0[a0->mUnk_1f0];
            v2->func_v6((CSkyCapturePokemon *) a0, 0);
            a0->mUnk_1f4 = 2;
            break;
        case 2:
            if (func_02054708((struct Unk02054708 *) &a0->mUnk_3d0[a0->mUnk_1f0]) != 0) {
                return;
            }
            a0->mUnk_1424 = data_ov003_0211e538.mUnk_00->mUnk_0c[a0->mUnk_1f0].mUnk_00;
            a0->mUnk_1f4 = 4;
            break;
        case 4:
            a0->mUnk_14 = 0x1000;
            a0->func_v5(1, 0);
            v3 = a0->mUnk_1424 - 1;
            a0->mUnk_1424 = v3;
            if (v3 > 0) {
                return;
            }
            func_ov003_020db4ec(a0);
            break;
    }
}
