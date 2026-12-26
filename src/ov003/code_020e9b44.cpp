#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201f814.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_020218b4.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_02028e3c.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "ov003/code_02119bf8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"

struct Unkov003_0211e22c_18;

struct Unkov003_020e9238 {
    /* 00 */ struct Unkov003_020e9238B *mUnk_00;
    /* 04 */ u8 pad_04[0x50];
    /* 54 */ s32 mUnk_54;
};

struct Unkov003_020e9238B;

struct Unkov003_020e9a88Z {
    /* 0000 */ s32 pad_00[1];
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 pad_08[4094];
    /* 4000 */ s32 mUnk_4000;
};

struct Unkov003_020e9b44Z {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

s32 func_ov003_020e9b44(s32 a0, s32 a1) {
    struct Unkov002_02117438 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    struct Unk02042074 *v6;
    s32 v7;
    s32 v8;

    v1 = (Unkov002_02117438 *) data_020bd37c.func_0205f25c(a0);
    v2 = v1->mUnk_32;
    if (!func_ov003_020d40cc((CCaptureContext *) data_ov003_0211e224.mUnk_00) && v2 == 0x11) {
        v2 = 3;
    }
    v3 = v1->mUnk_33;
    if (a1 != 0) {
        v3 = a1;
    }
    v4 = v3 + ((Unkov003_020e9b44Z *) data_020b7c78.func_02041f5c(a0))->mUnk_4e * 0xa;
    v5 = 0;
    if (((CCsv2BinData *) &data_020b7ca4)->func_0202272c() > 0) {
        do {
            v6 = (Unk02042074 *) data_020b7ca4.func_02042074(v5);
            v7 = v6->mUnk_06;
            if (v2 == v7) {
                v8 = v6->mUnk_07;
                if (v4 == v8) {
                    return v5;
                }
            }
            v5++;
        } while (((CCsv2BinData *) &data_020b7ca4)->func_0202272c() > v5);
    }
    return 0;
}

s32 func_ov003_020f8a2c(...);

Unkov003_020ea56cV::Unkov003_020ea56cV() {
    mUnk_06 = 0;
    mUnk_f4 = 0;
    mUnk_2c = 0;
    mUnk_f0 = 0;
}

Unkov003_020ea56cV::~Unkov003_020ea56cV() {
    func_ov003_020e9ebc(this);
}

void func_ov003_020e9e30(Unkov003_020ea56cV *a0, s32 a1, CPokemonSkill *a2) {
    func_ov003_020e9ebc(a0);
    a0->mUnk_06 = 0;
    func_0200e4f0((Unk0200e724Z *) &a0->mUnk_4b4, 0xa);
    a0->mUnk_4ec = a1;
    a0->mUnk_2e0.mUnk_128 = 1;
    a0->mUnk_2e0.mUnk_130 = 0x849;
    a0->mUnk_f4 = a2;
    func_02052e78((Unk02052e78X_2 *) a2, 0x10, (u8 *) &a0->mUnk_4b4);
    a0->mUnk_2c = 0;
    func_02065940((Unk02065940 *) a0->mUnk_30, a0->mUnk_54, 0x20);
    a0->mUnk_2dc = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_15 = 0;
    a0->mUnk_26 = 0;
}
