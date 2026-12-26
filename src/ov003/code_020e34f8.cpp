#include "unk_plain_types.h"
#include "ov003/code_020d0c58.h"
#include "types.h"
#include "ov003/code_020d00c0_ov003.h"
#include "unk_virtuals.h"
#include "ov003/code_020e34f8.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020de234.h"

s32 func_ov003_020e34f8(CCapturePlayer *a0) {
    CCaptureCommandManage *v1;
    s32 v2;
    s32 v4;
    Unkov003_020d11d4C *v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = data_ov003_0211e234;
    v2 = mUnk_44c8->func_ov003_020d40cc();
    if (v2 != 0 || (v2 = mUnk_159) != 1) {
        return v2;
    }
    v5 = &v1->mUnk_08[mUnk_158];
    mUnk_23d = mUnk_23c;
    mUnk_23c = 0;
    v4 = mUnk_94;

    if ((v4 & 1) != 0) {
        a0->mUnk_23c = 1;
        if (a0->mUnk_170.mUnk_48 == 1) {
            a0->mUnk_23c = 2;
        }
    } else if ((v4 & 4) != 0) {
        mUnk_23c = 3;
    } else if ((v4 & 0x10) != 0) {
        mUnk_23c = 0;
    }
    v5->mUnk_01 = mUnk_23c;
    if (mUnk_23c == 3) {
        v5->mUnk_01 = v5->mUnk_01 | (mUnk_15d << 3);
    }
    v6 = v5->mUnk_02 & ~0x38;
    v5->mUnk_02 = v6;
    v5->mUnk_02 = (v6 & 0xff) | (mUnk_1c << 3);
    v5->mUnk_01 = v5->mUnk_01 & ~0x20;
    v7 = (s32) a0->mUnk_33ac;
    if (v7 != 0 && func_ov003_020ec94c((Unkov003_020ec94c *) v7) == 2) {
        v5->mUnk_01 = v5->mUnk_01 | 0x20;
    }
    v8 = mUnk_1a;
    if ((v8 & 4) != 0) {
        v8 = v5->mUnk_01 | 0x80;
        v5->mUnk_01 = v8;
    }
    return v8;
}

struct Unkov003_020ead48_6 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ Unkov003_020ebd18 mUnk_14;
    /* 1e8 */ u8 pad_1e8[0xccc];
    /* eb4 */ CCapturePlayer *mUnk_eb4;
    /* eb8 */ u8 pad_eb8[0x4];
    /* ebc */ struct Unkov003_020ec630 *mUnk_ebc;
    /* ec0 */ struct Unkov003_020ec630B *mUnk_ec0;
    /* ec4 */ struct Unkov003_020ebe90 *mUnk_ec4;
    /* ec8 */ Unkov003_020ea56cV *mUnk_ec8;
    /* ecc */ u8 pad_ecc[0x4];
    /* ed0 */ struct Unkov003_020ea02c *mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x1];
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 pad_ed7[0x2];
    /* ed9 */ u8 mUnk_ed9;
    /* eda */ u16 mUnk_eda;
};

struct Unkov003_020e3610C;

struct Unkov003_020e3610Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
};

void func_ov003_020e3610(CCapturePlayer *a0, Unkov003_020d11d4C *a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_020ead48_6 *v3;
    struct Unkov003_020e3610Z *v4;
    s32 v5;
    Unkov003_020ea56cV *v6;
    struct Unkov003_020ead48_6 *v7;
    s32 v8;
    Unkov003_020ea56cV *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    CCapturePlayer *v13;
    CActor *v14;
    struct Unkov003_020ead48_6 *v15;
    s32 v16;
    Unkov003_020ea56cV *v17;
    Unkov003_020ea56cV *v18;
    struct Unkov003_020e3610Z sp0;

    if (a1->mUnk_00 != 0) {
        v1 = a1->mUnk_02 & 7;
        if (a0->mUnk_1b != v1) {
            a0->mUnk_1b = v1;
            (a0)->func_ov003_020e3874(a1->mUnk_00, (union Unkov003_020e3874 *) a1->mUnk_04);
        }
    }
    if (!a0->mUnk_44c8->func_ov003_020d40cc()) {
        v2 = a1->mUnk_03 & 3;
        if (v2 == 0) {
            a0->mUnk_1d = 0;
        }
        if (v2 != a0->mUnk_1d) {
            v3 = (Unkov003_020ead48_6 *) a0->mUnk_33ac;
            v4 = &sp0;
            v5 = v3->mUnk_ed5;
            v6 = v5 <= 0 ? 0 : v3->mUnk_ec8;
            sp0.mUnk_00 = v6->mUnk_02;
            v7 = (Unkov003_020ead48_6 *) a0->mUnk_33ac;
            v8 = v7->mUnk_ed5;
            v9 = v8 <= 0 ? 0 : v7->mUnk_ec8;
            sp0.mUnk_02 = v9->mUnk_04;
            v10 = (a1->mUnk_03 & 4) != 0;
            sp0.mUnk_04 = v10;
            sp0.mUnk_05 = 1;
            (a0)->func_ov003_020e3874(0x8d, (union Unkov003_020e3874 *) v4);
            a0->mUnk_1d = v2;
        }
    }
    if (a0->mUnk_159 != 1) {
        a0->mUnk_23d = a0->mUnk_23c;
        a0->mUnk_23c = a1->mUnk_01 & 7;
        v11 = a0->mUnk_23d;
        if (v11 == 1) {
            v12 = a0->mUnk_23c;
            if (v12 == 2) {
                v13 = a0->mUnk_160;
                if (!v13) {
                    a0->mUnk_170.mUnk_48 = 1;
                    a0->mUnk_170.mUnk_4a = 0;
                    func_ov003_020e2e08(a0, 0x218);
                    func_ov003_020df904(a0, 1);
                    v14 = &a0->mUnk_3764;
                    v14->func_v5(0x10, 1);
                }
            }
        }
        if ((u32) ((a0->mUnk_23d + 0xff) & 0xff) <= 1 && a0->mUnk_23c == 3) {
            func_ov003_020e23f4(a0, (s32) a1->mUnk_01 >> 3 & 3);
        }
        if (a0->mUnk_23d == 3 && a0->mUnk_23c != 3) {
            func_ov003_020e23b8(a0);
        }
        if (a0->mUnk_23d != 0 && a0->mUnk_1c != ((a1->mUnk_02 >> 3) & 7)) {
            func_ov003_020dfa94(a0);
        }
        if ((a1->mUnk_01 & 0x20) != 0) {
            func_ov003_020ec814((Unkov003_020ead48 *) a0->mUnk_33ac);
        }
    }
    if (a0->mUnk_44c8->func_ov003_020d40cc()) {
        return;
    }
    v15 = (Unkov003_020ead48_6 *) (a1->mUnk_01);
    if (!(((s32) v15 & 0x80) != 0) || !((v15 = (Unkov003_020ead48_6 *) a0->mUnk_33ac))) {
        return;
    }
    v16 = v15->mUnk_ed5;
    v17 = v16 <= 0 ? 0 : v15->mUnk_ec8;
    if (!v17) {
        return;
    }
    v18 = v16 <= 0 ? 0 : v15->mUnk_ec8;
    func_ov003_020ea0b8(v18);
}
