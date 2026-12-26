#include "unk_plain_types.h"
#include "ov003/code_020e9ebc.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02016094.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02052d68.h"
#include "main/code_0204fea8.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055370.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020ea688.h"
#include "ov003/code_020ead48.h"
#include "ov003/code_020f06f8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020646d4.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f26f4.h"

void Unkov003_020ea56cV::func_ov003_020e9ebc() {
    CPokemonSkill *v1;

    v1 = mUnk_f4;
    if (v1 != 0) {
        v1->func_02052f98();
        mUnk_f4 = 0;
    }
    mUnk_4b4.func_0200e588();
    mUnk_23 = 0;
    mUnk_2dc = 0;
}

void Unkov003_020ea56cV::func_ov003_020e9ef8(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    mUnk_00 = a1;
    if (a2 == 0) {
        v1 = func_ov003_020e9b44(a1, 0);
    } else {
        s32 v2 = data_020bd37c.func_0205f25c(a1)->mUnk_33;
        v1 = func_ov003_020e9b44(a1, v2 + a2);
    }
    mUnk_02 = v1;
    mUnk_4f0 = data_020bd37c.func_0205f25c(mUnk_00);
    mUnk_4f4 = (struct Unkov003_020e9ef8B *) data_020b7c78.func_02041f5c(mUnk_00);
    mUnk_4f8 = (struct Unk02042074 *) data_020b7ca4.func_02042074(mUnk_02);
    mUnk_04 = 0x100;
    mUnk_27 = mUnk_4f4->mUnk_4d;
    mUnk_12 = mUnk_13 = a3;
    mUnk_15 = 0;
}

void Unkov003_020ea56cV::func_ov003_020e9fa8(s32 a1, s32 a2, s32 a3, u8 a4) {
    mUnk_00 = a1;
    mUnk_02 = func_ov003_020e9b44(a1, a3);
    mUnk_4f0 = data_020bd37c.func_0205f25c(mUnk_00);
    mUnk_4f4 = (struct Unkov003_020e9ef8B *) data_020b7c78.func_02041f5c(mUnk_00);
    mUnk_4f8 = (struct Unk02042074 *) data_020b7ca4.func_02042074(mUnk_02);
    mUnk_27 = mUnk_4f4->mUnk_4d;
    mUnk_04 = a2;
    mUnk_13 = a4;
    mUnk_12 = a4;
    mUnk_15 = 1;
}

void Unkov003_020ea56cV::func_ov003_020ea02c(s32 a1, s32 a2, s32 a3, u8 a4) {
    mUnk_00 = a1;
    mUnk_02 = func_ov003_020e9b44(a1, a3);
    mUnk_4f0 = data_020bd37c.func_0205f25c(mUnk_00);
    mUnk_4f4 = (struct Unkov003_020e9ef8B *) data_020b7c78.func_02041f5c(mUnk_00);
    mUnk_4f8 = (struct Unk02042074 *) data_020b7ca4.func_02042074(mUnk_02);
    mUnk_27 = mUnk_4f4->mUnk_4d;
    mUnk_04 = a2;
    mUnk_13 = a4;
    mUnk_12 = a4;
    func_ov003_020ea1c8();
    mUnk_15 = 1;
}

static inline BOOL func_ov003_020ea0b8_inline(s32 a1, s32 a2, s32 a3) {
    BOOL r = 0;
    if ((u32) a1 >= a2 && (u32) a1 < a3) {
        r = 1;
    }
    return r;
}

void Unkov003_020ea56cV::func_ov003_020ea0b8() {
    struct Unk02042074 *v3;
    s32 v4;
    s32 v5;
    struct Unk02042074 *v6;

    if (func_ov003_020ea0b8_inline(mUnk_22, 3, 4)) {
        return;
    }
    v3 = mUnk_4f8;
    if (!v3) {
        return;
    }
    v4 = v3->mUnk_07;
    if (v4 % 0xa != 5) {
        return;
    }
    v5 = func_ov003_020e9b44(mUnk_00, 6);
    v6 = (struct Unk02042074 *) data_020b7ca4.func_02042074(v5);
    if (!v6) {
        return;
    }
    if (mUnk_f4->func_02053768(v6->mUnk_00) != 0) {
        mUnk_02 = v5;
        mUnk_4f8 = v6;
        mUnk_f4->func_02053128();
        mUnk_f4->func_02053038(mUnk_4f8->mUnk_00);
        return;
    }
    if (v5 != 0x1cd) {
        return;
    }
    mUnk_02 = v5;
    mUnk_4f8 = v6;
    mUnk_f4->func_02053128();
    mUnk_f4->mUnk_194 = &data_ov003_0211e4dc;
    mUnk_f4->func_02053038(mUnk_4f8->mUnk_00);
    mUnk_06 = mUnk_06 | 1;
}

void Unkov003_020ea56cV::func_ov003_020ea1c8() {
    struct Unk02010668 *v1;
    u16 *v2;

    v1 = (struct Unk02010668 *) (struct UnkS32x3 *) func_0200e61c(&data_ov003_0211e4dc, 0x18dc, 1, 0x45);
    if (data_ov003_0211e224->func_ov003_020d40cc() != 0) {
        data_020b617c.func_02022058();
        data_020aa0c8.func_02000ff0(3);
        func_0200e9cc(&mUnk_4b4, mUnk_4f0->mUnk_00 + 0x6b7, 0x38, 0x4c, 0, 0, 0, 0, 0, 0);
        v2 = (u16 *) mUnk_4f8;
        if (v2) {
            mUnk_f4->func_020530b4(*v2);
            func_ov003_020d1a14(&data_ov003_0211e134.mUnk_6c, (struct Unkov003_020d1a14 *) mUnk_f4);
            mUnk_f4->mUnk_17 |= 0x10;
            mUnk_f4->func_02053650(v1, 0xb, 0);
        }
    } else {
        func_0200e9cc(&mUnk_4b4, mUnk_4f0->mUnk_00 + 0x6b7, 0x38, 0x4c, 0, 0, 0, 0, 0, 0);
        v2 = (u16 *) mUnk_4f8;
        if (v2) {
            mUnk_f4->func_02053038(*v2);
            mUnk_f4->mUnk_17 |= 0x10;
            mUnk_f4->func_02053650(v1, 0xb, 0);
        }
    }
    mUnk_d4 = 0x5e0;
    data_020aa2d4->func_v0(mUnk_d8, mUnk_d4, 0, 0);
    mUnk_23 = 1;
    mUnk_22 = 1;
}

s32 Unkov003_020ea56cV::func_ov003_020ea378() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = mUnk_23;
    switch (v1) {
        case 1:
            if ((&mUnk_4b4)->func_0200eb58() == 0) {
                return 0;
            }
            v2 = (s32) func_0200e61c(&mUnk_4b4, mUnk_4f0->mUnk_00 + 0x6b7, 0x38, 0x4c);
            if (v2 == 0) {
                return 0;
            }
            v3 = mUnk_f4->mUnk_0e == 2;
            if (v3 == 0) {
                return 0;
            }
            v4 = 0;
            v5 = (s32) this;
            do {
                v6 = *(s32 *) ((u8 *) v5 + 0xec) == 5;
                if (v6 == 0) {
                    return 0;
                }
                v4++;
                v5 += 0x18;
            } while (v4 < 1);
            if (data_ov003_0211e224->func_ov003_020d40cc() != 0) {
                mUnk_f8.func_02010668((void *) v2, data_ov003_0211e134.mUnk_0c.mUnk_08);
            } else {
                mUnk_f8.func_02010668((void *) v2, 0);
            }
            mUnk_2c = (s32) ((CScriptData *) mUnk_d8)->func_02021700();
            ((ScriptRunner *) mUnk_30)->Reset();
            v7 = (s32) func_0200e61c(&data_ov003_0211e4dc, 0x18e3, 1, 0x45);
            if (v7 != 0) {
                mUnk_2e0.func_02010668((void *) v7, 0);
            }
            mUnk_23 = 2;
            return 1;
        case 2:
            return 1;
        case 0:
            break;
    }
    return 0;
}

void Unkov003_020ea56cV::func_ov003_020ea4ec() {
    struct UnkS32x3 *v1;
    CPokemonSkill *v2;

    mUnk_4b4.func_0200ecd8();
    ((CBinaryFile *) mUnk_d8)->func_02002150();
    mUnk_f0 = 0;
    v1 = (struct UnkS32x3 *) mUnk_f8.mUnk_1c;
    if (v1 != 0) {
        mUnk_4b4.func_0200e920(v1);
        mUnk_f8.func_02010668(0, 0);
    }
    v2 = mUnk_f4;
    if (v2 && v2->mUnk_194 == &mUnk_4b4) {
        ((CPokemonSkill *) v2)->func_020532f0();
    }
    mUnk_4b4.func_0200e978();
}

void Unkov003_020ea56cV::func_ov003_020ea56c(s32 a1) {
    struct Unk02055e5cV v1;

    if (mUnk_22 == 0) {
        return;
    }
    if (mUnk_2dc) {
        mUnk_2dc->func_v2(a1);
    }
    mUnk_f8.func_v2(a1);
    if (mUnk_f4) {
        mUnk_f4->func_v10(a1);
        v1.mUnk_00 = -0x40000;
        v1.mUnk_04 = -0x40000;
        v1.mUnk_08 = 0x180000;
        v1.mUnk_0c = 0x180000;
        ((CPokemonSkill *) mUnk_f4)->func_02055e5c((struct UnkS32x4 *) &v1);
    }
    func_ov003_020eb088();
    gGameData.func_02001d9c();
    switch (mUnk_22) {
        case 1:
            if (func_ov003_020ea378() == 0) {
                return;
            }
            mUnk_f8.mUnk_1dc = mUnk_4f4->mUnk_44 >> 1 << 0xc;
            mUnk_f8.mUnk_1e0 = 0;
            mUnk_22 = 2;
            break;
        case 3:
            func_ov003_020ea688(a1);
            break;
        case 0:
        case 2:
        case 4:
        default:
            break;
    }
}
