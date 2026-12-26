#include "ov003/code_020e12f8.h"
#include "ov003/code_020f81fc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205167c.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02055f40.h"
#include "main/code_02062d28.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f752c.h"
#include "array_delete.h"
#include "main/code_02012fe8.h"
#include "main/code_02003060.h"
#include "ov003/code_020f88bc.h"
#include "main/code_02010000.h"

struct Unkov003_020f8508_2 {
    /* 0000 */ u8 pad_00[0x1e6];
    /* 01e6 */ u16 mUnk_1e6;
    /* 01e8 */ u8 pad_1e8[0x68];
    /* 0250 */ struct Unkov003_020f8508C mUnk_250;
    /* 025a */ u8 pad_25a[0x29de];
    /* 2c38 */ Unkov003_020f8084 *mUnk_2c38;
};

struct Unkov003_020f8668 {
    /* 000 */ struct Unkov003_020f8668B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f8668D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x15c];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x1ec];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
};

struct Unkov003_020f8668B;

struct Unkov003_020f8668D;

struct Unkov003_020f872c_2 {
    /* 000 */ struct Unkov003_020f872cB *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f872cD *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x35c];
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unkov003_020f872cB;

struct Unkov003_020f872cD;

struct Unkov003_020f8770Z;

struct Unkov003_020f8770Y;

struct Unkov003_020f8770X {
    /* 000 */ struct Unkov003_020f8770Z *mUnk_00;
    /* 004 */ s32 pad_04[116];
    /* 1d4 */ struct Unkov003_020f8770Y *mUnk_1d4;
    /* 1d8 */ s32 pad_1d8[60];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 pad_2cc[13];
    /* 300 */ s32 mUnk_300;
    /* 304 */ s32 pad_304[3];
    /* 310 */ s32 mUnk_310;
    /* 314 */ s32 pad_314[8];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
};

struct Unkov003_020f8770W;

struct Unkov003_020f8770V {
    /* 000 */ struct Unkov003_020f8770W *mUnk_00;
    /* 004 */ s32 pad_04[60];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 pad_fc[54];
    /* 1d4 */ struct Unkov003_020e16d0V mUnk_1d4;
};

CCaptureActor::CCaptureActor() {
    mUnk_1e0 = 1;
}

CCaptureActor::~CCaptureActor() {}

void CCaptureActor::func_v2(s32 a1) {
    func_0201046c(a1);
}

void CCaptureActor::func_v3() {
    CActor::func_v3();
}

struct Unkov003_020f8bf8B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020f8bf8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 CCaptureActor::func_v22(void *a1) {
    struct Unkov003_020f8bf8B_2 *p1 = (Unkov003_020f8bf8B_2 *) a1;
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020f8bf8Z sp0;

    if (mUnk_1e0 == 0) {
        return 0;
    }
    sp0.mUnk_00 = func_02003228(p1->mUnk_00 - mUnk_1d4);
    v1 = func_02003228(p1->mUnk_04 - mUnk_1d8);
    sp0.mUnk_04 = v1;
    v2 = p1->mUnk_08 + mUnk_1dc;
    if (sp0.mUnk_00 > v2 || v1 > v2) {
        return 0;
    }
    v3 = 0;
    v3 = func_020031ac((Unk020031ac *) &sp0) <= (s32) (((s64) v2 * v2 + 0x800) >> 12) ? 1 : v3;
    return v3;
}

s32 CCaptureActor::func_v23(void *a1) {
    struct Unkov003_020f8bf8Z *p1 = (Unkov003_020f8bf8Z *) a1;
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020f8bf8Z sp0;

    if (mUnk_1e0 == 0) {
        return 0;
    }
    sp0.mUnk_00 = func_02003228(p1->mUnk_00 - mUnk_1d4);
    v1 = func_02003228(p1->mUnk_04 - mUnk_1d8);
    sp0.mUnk_04 = v1;
    v2 = mUnk_1dc;
    if (sp0.mUnk_00 > v2 || v1 > v2) {
        return 0;
    }
    v3 = 0;
    v3 = func_020031ac((Unk020031ac *) &sp0) <= (s32) (((s64) v2 * v2 + 0x800) >> 12) ? 1 : v3;
    return v3;
}

struct Unkov003_020f8d30Z : public Unk020031ac {
    Unkov003_020f8d30Z(const Unk020031ac &a1) : Unk020031ac(a1) {}

    /* 08 */ s32 mUnk_08;
};

s32 CCaptureActor::func_v24(void *a1, s32 a2) {
    s32 p1 = (s32) a1;
    if (mUnk_1e0 == 0) {
        return 0;
    }
    Unkov003_020f8d30Z sp0(*(Unk020031ac *) &mUnk_1d4);
    sp0.mUnk_08 = mUnk_1dc + a2;
    return func_02003be4((void *) p1, (Unk02003a90_2 *) &sp0);
}

s32 CCaptureActor::func_v25(void *a1, void *a2, s32 a3) {
    s32 p1 = (s32) a1;
    s32 p2 = (s32) a2;
    if (mUnk_1e0 == 0) {
        return 0;
    }
    Unkov003_020f8d30Z sp0(*(Unk020031ac *) &mUnk_1d4);
    sp0.mUnk_08 = mUnk_1dc;
    return func_02003ca0((Unk02003ca0_2 *) p1, (s32) p2, (s32) a3, (Unk02003a90_3 *) &sp0);
}

struct Unkov003_020f8dd4 {
    /* 000 */ struct Unkov003_020f8dd4B *mUnk_00;
    /* 004 */ u8 pad_04[0xf0];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0xd8];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020f8dd4B;

void func_ov003_020f8dd4(Unkov003_020f8dd4 *a0, s32 a1, s32 a2) {
    Unk020031ac *v1 = ((CActor *) a0)->func_v11();
    a0->mUnk_1d4 = v1->mUnk_00;
    a0->mUnk_1d8 = v1->mUnk_04;
    a0->mUnk_1d4 = a0->mUnk_1d4 + a1;
    a0->mUnk_1d8 = a0->mUnk_1d8 + (a2 - (a0->mUnk_f4 + a0->mUnk_f8));
}

Unkov003_020f8eacT::Unkov003_020f8eacT() {}

Unkov003_020f8eacT::~Unkov003_020f8eacT() {}
