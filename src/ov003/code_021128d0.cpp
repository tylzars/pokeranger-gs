#include "ov003/code_02112084.h"
#include "ov003/code_021122e0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02102428.h"
#include "registers.h"
#include "ov003/code_02103d64.h"
#include "fx_mtx44.h"
#include "ov003/code_020ff7fc.h"

struct Unkov003_0210bee0_3 {
    /* 000 */ u8 pad_00[0x35c];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ s32 mUnk_364;
    /* 368 */ s32 mUnk_368;
    /* 36c */ u8 pad_36c[0x4];
    /* 370 */ s32 mUnk_370;
    /* 374 */ u8 pad_374[0x8];
    /* 37c */ struct Unkov003_0210bee0B mUnk_37c;
    /* 550 */ u8 pad_550[0xc];
    /* 55c */ s32 mUnk_55c;
    /* 560 */ s32 mUnk_560;
    /* 564 */ u8 pad_564[0x4];
    /* 568 */ s32 mUnk_568;
    /* 56c */ u8 pad_56c[0xc];
    /* 578 */ u8 mUnk_578[0x288];
    /* 800 */ Unk020a1e78 *mUnk_800;
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ struct Unkov003_02109db8_3 *mUnk_80c;
    /* 810 */ u8 mUnk_810[0x188];
    /* 998 */ s32 mUnk_998;
};

struct Unkov003_02109db8_3 {
    /* 000 */ Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ Unk02013730 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ Unkov003_02109db8B mUnk_148;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ s32 mUnk_208;
    /* 20c */ s32 mUnk_20c;
    /* 210 */ s32 mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ Unk020a1e78 *mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ struct Unkov003_02109db8_3 *mUnk_240;
    /* 244 */ u8 pad_244[0x14];
    /* 258 */ s32 mUnk_258;
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x2];
    /* 262 */ u16 mUnk_262;
    /* 264 */ s32 mUnk_264;
    /* 268 */ u8 pad_268[0x14];
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ u8 pad_28c[0x18];
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
    /* 2b8 */ s32 mUnk_2b8;
    /* 2bc */ s32 mUnk_2bc;
    /* 2c0 */ u8 mUnk_2c0[0x7c];
    /* 33c */ struct Unkov003_0210bee0_3 mUnk_33c;
};

CSkyUpper::CSkyUpper() : mUnk_0c(0) {
    mUnk_04 = 0;
    mUnk_10 = 0;
}

CSkyUpper::~CSkyUpper() {}

void CSkyUpper::func_v2() {}

void CSkyUpper::func_v9() {
    func_v4();
    mUnk_10 = 0;
}

s32 CSkyUpper::func_v3() {
    return 1;
}

void CSkyUpper::func_v4() {
    func_ov003_02112940();
}

void CSkyUpper::func_ov003_02112940() {
    UnkStruct_02112d98 *v1;
    UnkStruct_02112d98 *v2;

    v1 = mUnk_0c;
    if (!v1) {
        return;
    }
    v1->func_v6();
    v2 = mUnk_0c;
    if (v2) {
        delete v2;
        mUnk_0c = 0;
    }
    mUnk_0c = 0;
    mUnk_04 = 0;
}

void CSkyUpper::func_ov003_02112994(s32 a1) {
    CSkyUpperFreeFlight *v1;
    CSkyUpperEventFlight *v2;
    CSkyUpperFreeMap *v3;
    CCaptureUpperNormalScreen *v4;
    CCaptureUpperResultScreen *v5;
    CCaptureUpperPokemonScreen *v6;

    ((CSkyUpper *) this)->func_ov003_02112940();
    mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            v1 = new CSkyUpperFreeFlight();
            mUnk_0c = v1;
            break;
        case 2:
            v2 = new CSkyUpperEventFlight();
            mUnk_0c = v2;
            break;
        case 3:
            v3 = new CSkyUpperFreeMap();
            mUnk_0c = v3;
            break;
        case 4:
            v4 = new CCaptureUpperNormalScreen();
            mUnk_0c = v4;
            break;
        case 5:
            v5 = new CCaptureUpperResultScreen();
            mUnk_0c = v5;
            break;
        case 6:
            v6 = new CCaptureUpperPokemonScreen();
            mUnk_0c = v6;
            break;
    }
}

s32 CSkyUpper::func_v5() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v7();
    }
    func_ov003_02112c34();
    return 1;
}

void CSkyUpper::func_v6() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v8();
    }
}

void CSkyUpper::func_v7() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v9();
    }
}

void CSkyUpper::func_v8() {
    if (mUnk_10 != 2 && mUnk_10 != 5 && mUnk_0c) {
        mUnk_0c->func_v10();
    }
    if (reg_G2_BLDCNT != 0) {
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
}

void CSkyUpper::func_ov003_02112b74(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = mUnk_08;
    if (a1 == v1 || a1 == (v2 = mUnk_04)) {
        return;
    }
    func_ov003_02112b94(a1);
}

void CSkyUpper::func_ov003_02112b94(s32 a1) {
    s32 v1;
    void *v2;

    mUnk_08 = a1;
    v1 = mUnk_10;
    if (v1 == 2 || v1 == 5) {
        return;
    }
    v2 = &data_020b61b0;
    mUnk_10 = 1;
    if (((UnkStruct_020b61b0 *) ((s32) v2))->func_02022580(1) != 0) {
        return;
    }
    ((UnkStruct_020b61b0 *) ((s32) v2))->func_02022538(1, 0xf, 1);
}

void CSkyUpper::func_ov003_02112be4(s32 a1) {
    ((CSkyUpper *) this)->func_ov003_02112994(a1);
    mUnk_0c->func_v3();
    mUnk_0c->func_v4();
    mUnk_0c->func_v5();
    mUnk_08 = 0;
    mUnk_10 = 0x5;
}
