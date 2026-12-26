#include "unk_plain_types.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c47c.h"
#include "main/code_0201d73c.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020023ac.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0205c43c.h"
#include "main/code_020218b4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fa7c8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02041f14.h"
#include "main/code_0200e724.h"
#include "ov003/code_020fc174.h"
#include "main/code_0201c000.h"
#include "main/code_0205f000.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0206149c.h"
#include "ov003/code_02107b10.h"
#include "registers.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201f814.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020fcd54.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205aab0.h"
#include "main/code_0201071c.h"
#include "main/code_02003060.h"
#include "main/code_020596a0.h"
#include "ov003/code_021198c8.h"
#include "main/code_0200ab40.h"
#include "main/code_0201ab68.h"
#include "main/code_0205c43c.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020fa7c8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02041f14.h"
#include "main/code_0201c000.h"
#include "main/code_0205f000.h"
#include "ov003/code_02107b10.h"
#include "registers.h"

CCaptureCheckReleaseState::CCaptureCheckReleaseState() {}

void CCaptureCheckReleaseState::Init(CCaptureContext *p1) {
    class CCaptureCheckReleaseState *a1 = (CCaptureCheckReleaseState *) p1;
    s32 v4;
    void *v6;
    s32 v7;
    s32 v3;
    struct Unkov003_020fc174E *v2;
    CActorManage *v1;

    mUnk_14 = data_020b797c.mUnk_0c[0].mUnk_04;
    data_020bd32c.func_0205c4b0(0, mUnk_14);
    data_020bd32c.func_0205c4b0(1, -0x100);
    data_020bd32c.func_0205c4b0(2, 3);
    p1->mUnk_08->func_ov003_020d5c00(5);
    data_ov003_0211e228->func_ov003_020f833c();
    data_ov003_0211e46c.func_0200e588();
    data_ov003_0211e4a4.func_0200e588();
    v1 = &mUnk_1c;
    v1->func_v3(2);
    mUnk_30 = mUnk_1c.func_02012934(0, 1);
    mUnk_38 = (Unkov003_020fc174E *) data_020b7c78.func_02041f5c((s32) (u16) mUnk_14);
    mUnk_3c = (Unkov003_020fc174F *) data_020bd37c.func_0205f25c((u16) mUnk_14);
    v2 = mUnk_38;
    v3 = 0x4c;
    for (v4 = 0; v4 < 4; v4++) {
        if (mUnk_38->mUnk_40[v4] >= 0xf) {
            v3 = 0x6c;
            break;
        }
    }
    v6 = &data_ov003_0211e4dc;
    v7 = (s32) func_0200e61c((CActorDataManage *) v6, v2->mUnk_0c + 0x6b7, -1, v3);
    if (v7 != 0) {
        ((CActorDataManage *) v6)->func_0200e920((UnkS32x3 *) v7);
    }
    func_0200e9cc(v6, mUnk_38->mUnk_0c + 0x6b7, 0xff, 0xc, 0, 0, 0, 0, 0, 0);
    mUnk_16 = 0;
    mUnk_10 = 0;
}

void CCaptureCheckReleaseState::func_v1(CCaptureContext *p1, s32 p2) {
    s32 a1 = (s32) p1;
    s32 a2 = p2;
    CActorManage *v1;
    u8 sp4[12];

    ProcMain((Unkov003_020fc174B *) a1, a2, data_ov003_0211e234, (u8 *) sp4);
    v1 = &mUnk_1c;
    v1->func_v6(a2);
}

struct Unkov003_020fb6d0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020fb78cB {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ class CCaptureUpper *mUnk_08;
    /* 0c */ u8 pad_0c[0x54];
    /* 60 */ struct Unkov003_020d52bc mUnk_60;
    /* 88 */ u8 pad_88[0x4];
    /* 8c */ s16 mUnk_8c;
};

extern u8 data_ov003_0211c4e8[];
s32 func_02021c7c(...);
s32 func_02021b1c(...);

CCaptureCheckReleaseState::CCaptureCheckReleaseState() {}

void CCaptureCheckReleaseState::Init(CCaptureContext *p1) {
    class CCaptureCheckReleaseState *a1 = (CCaptureCheckReleaseState *) p1;
    s32 v4;
    void *v6;
    s32 v7;
    s32 v3;
    struct Unkov003_020fc174E *v2;
    CActorManage *v1;

    mUnk_14 = data_020b797c.mUnk_0c[0].mUnk_04;
    data_020bd32c.func_0205c4b0(0, mUnk_14);
    data_020bd32c.func_0205c4b0(1, -0x100);
    data_020bd32c.func_0205c4b0(2, 3);
    p1->mUnk_08->func_ov003_020d5c00(5);
    data_ov003_0211e228->func_ov003_020f833c();
    data_ov003_0211e46c.func_0200e588();
    data_ov003_0211e4a4.func_0200e588();
    v1 = &mUnk_1c;
    v1->func_v3(2);
    mUnk_30 = mUnk_1c.func_02012934(0, 1);
    mUnk_38 = (Unkov003_020fc174E *) data_020b7c78.func_02041f5c((s32) (u16) mUnk_14);
    mUnk_3c = (Unkov003_020fc174F *) data_020bd37c.func_0205f25c((u16) mUnk_14);
    v2 = mUnk_38;
    v3 = 0x4c;
    for (v4 = 0; v4 < 4; v4++) {
        if (mUnk_38->mUnk_40[v4] >= 0xf) {
            v3 = 0x6c;
            break;
        }
    }
    v6 = &data_ov003_0211e4dc;
    v7 = (s32) func_0200e61c((CActorDataManage *) v6, v2->mUnk_0c + 0x6b7, -1, v3);
    if (v7 != 0) {
        ((CActorDataManage *) v6)->func_0200e920((UnkS32x3 *) v7);
    }
    func_0200e9cc(v6, mUnk_38->mUnk_0c + 0x6b7, 0xff, 0xc, 0, 0, 0, 0, 0, 0);
    mUnk_16 = 0;
    mUnk_10 = 0;
}

void CCaptureCheckReleaseState::func_v1(CCaptureContext *p1, s32 p2) {
    s32 a1 = (s32) p1;
    s32 a2 = p2;
    CActorManage *v1;
    u8 sp4[12];

    ProcMain((Unkov003_020fc174B *) a1, a2, data_ov003_0211e234, (u8 *) sp4);
    v1 = &mUnk_1c;
    v1->func_v6(a2);
}

Unkov003_020fbf78 data_ov003_021227ac;

static inline UnkStruct_020fc174 *func_ov003_020fc174_inline() {
    for (s32 i = 0; i < 4; i++) {
        UnkStruct_020fc174 *a = ((UnkStruct_020fc174 **) data_ov003_0211e230)[i];

        if (a != NULL && a->mUnk_159 != 0 && a->mUnk_158 == 0) {
            return a;
        }
    }
    return NULL;
}

s32 CCaptureCheckReleaseState::ProcMain(Unkov003_020fc174B *a1, s32 a2, CCaptureCommandManage *a3, u8 *a4) {
    UnkStruct_020fc174 *a;
    BOOL b;
    struct Unkov003_020d1d38T *c;

    gGameData.func_02001d9c();
    a = func_ov003_020fc174_inline();
    switch (mUnk_16) {
        case 0:
            if (a1->mUnk_08->mUnk_10 == 0) {
                mUnk_30
                    ->func_02010668((func_0200e61c(&data_ov003_0211e4dc,
                                                                             mUnk_38->mUnk_0c + 0x6b7, 0xff, 0xc)),
                                    0);
                mUnk_30->func_v5(1, 1);
                mUnk_30->func_v9(0x80000, 0x60000);
                mUnk_30->func_v7();
                data_020b617c.func_02021c8c();
                data_020b617c.func_02021d6c(0x87);
                data_020bd31c->func_0205a3a4(2);
                func_0201da34((s32) &data_020b4da4);
                data_020b4da4.Init(1, 0, 1);
                data_020b4da4.LoadReleaseButton();
                data_020aa2d4->func_02002960(1, "CaptureCheckReleaseState.cpp", 0xee, __FUNCTION__);
                mUnk_08 = data_020aa770.func_0200910c(0x10000e9);
                mUnk_0c = data_020aa770.func_0200910c(0x100010e);
                mUnk_10 = 0;
                mUnk_16 = 1;
            }
            break;
        case 1:
            if (((Unk02009064 *) mUnk_08)->func_0200937c() != 0 && ((Unk02009064 *) mUnk_0c)->func_0200937c() != 0) {
                if (data_ov003_0211e224.mUnk_00->func_ov003_020d4088() == 0) {
                    func_020097c4(1, 0, 0);
                }
                data_020b4da4.func_0201cccc(0x10000e9, 0x24, 0, 1, 0, 0, 1, 0);
                mUnk_30->func_v6();
                mUnk_10 = 0;
                mUnk_16 = 2;
            }
            break;
        case 2:
            if (data_020b4da4.func_0201ceac() == 0 && data_020b4da4.func_0201cfa4() == 0) {
                c = &data_020b7ad8;
                b = FALSE;
                if (data_020b4da4.func_0201d5ac() == 1) {
                    c->mUnk_04 = 1;
                } else {
                    c->mUnk_04 = 0;
                    if (mUnk_3c->mUnk_32 == 0x11) {
                        b = TRUE;
                    }
                }
                data_020b4da4.func_0201cec8();
                if (b && a->func_v2() < a->func_v4()) {
                    func_0200e9cc(&data_ov003_0211e4dc, 0x1940, 1, 0x45, 0, 0, 0, 0, 0, 0);
                    mUnk_10 = 0;
                    mUnk_16 = 4;
                } else {
                    data_020b61b0.func_02022538(0, 30, 1);
                    data_020b61b0.func_02022538(1, 30, 1);
                    mUnk_10 = 0;
                    mUnk_16 = 7;
                }
            }
            break;
        case 4:
            if (++mUnk_10 == 10) {
                data_020b4da4.LoadYesNoButton();
            }
            if (mUnk_10 == 20) {
                data_020b4da4.func_0201cccc(0x10000e9, 0x25, 0, 1, 0, 0, 1, 0);
                mUnk_10 = 0;
                mUnk_16 = 5;
            }
            break;
        case 5:
            if (data_020b4da4.func_0201ceac() == 0 && data_020b4da4.func_0201cfa4() == 0) {
                data_020b4da4.func_0201cec8();
                if (data_020b4da4.func_0201d5ac() == 1) {
                    CPlayerGauge *b = data_020bd31c;

                    if (b->mUnk_1614 == 2) {
                        b->mUnk_1618 = 0;
                        b->func_0205a3a4(4);
                    }
                    mUnk_16 = 6;
                    mUnk_17 = 0;
                    mUnk_10 = 0;
                } else {
                    data_020b61b0.func_02022538(0, 30, 1);
                    data_020b61b0.func_02022538(1, 30, 1);
                    mUnk_10 = 0;
                    mUnk_16 = 7;
                }
            }
            break;
        case 6:
            func_ov003_020fc6b8(a1);
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                a4[1] = 200;
                a3->func_v2(a4, 1);
                return 1;
            }
            break;
    }
    if (data_020b617c.func_02021c7c(0x57) == 0 && data_020b617c.func_02021c7c(0x58) == 0) {
        data_020b617c.func_020219b4(0x58);
        data_020b617c.func_02021b1c(0x57, 0);
    }
    return 0;
}

s32 func_02021c8c(...);
s32 func_02021d6c(...);
s32 func_02021c7c(...);
s32 func_02021b1c(...);

struct Unkov003_020fc6b8V;

struct Unkov003_020fc6b8U {
    /* 000 */ struct Unkov003_020fc6b8V *mUnk_00;
    /* 004 */ s32 pad_04[85];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

s32 func_ov003_020fc6b8(CCaptureCheckReleaseState *a0) {
    s32 v11;
    s32 v2;
    struct Unkov003_020fc6b8U *v3;
    s32 v5;
    s32 v9;
    s32 v10;
    struct Unkov003_020fc6b8U **v1;

    Unk020031ac *v17;
    s32 v21;
    CActor *v22;
    CActor *v23;
    CPlayerGauge *v24;

    v1 = (*(Unkov003_020fc6b8U ***) &data_ov003_0211e230);
    v2 = 0;
    while (TRUE) {
        v3 = v1[v2];
        if (!v3 || !v3->mUnk_159 || v3->mUnk_158 != 0) {
            v2++;
            if (v2 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    v5 = a0->mUnk_17;
    switch (v5) {
        case 0:
            a0->mUnk_10++;
            if (a0->mUnk_10 == 1) {
                a0->mUnk_34 = a0->mUnk_1c.func_02012934(0, 1);
                a0->mUnk_34
                    ->func_02010668(func_0200e61c(&data_ov003_0211e4dc, 0x1940, 1, 0x45), 0);
            }
            if (a0->mUnk_10 == 5) {
                v9 = ((CCapturePlayerData *) v3)->func_v2();
                v10 = ((CCapturePlayerData *) v3)->func_v4();
                v11 = v9 + func_0205f3fc(a0->mUnk_3c->mUnk_31);
                if (v11 > v10) {
                    v11 = v10;
                }
                a0->mUnk_30->func_v5(0x10, 0);
                a0->mUnk_34->func_v5(1, 0);
                v17 = a0->mUnk_30->func_v11();
                a0->mUnk_34->func_v9(v17->mUnk_00, a0->mUnk_30->func_v11()->mUnk_04);
                a0->mUnk_34->func_v6();
                ((CCapturePlayerData *) v3)->func_v3(v11 & 0xff);
                data_020bd32c.func_0205d3ac(v11);
                ((*&data_020bd31c))->func_0205a3b0(0, v11);
                data_020b4da4.func_0201df04(0, a0->mUnk_3c->mUnk_2e);
                data_020b617c.func_0202208c(0x11c);
                a0->mUnk_17 = 1;
                a0->mUnk_10 = 0;
            }
            break;
        case 1:
            if ((((*&data_020bd31c)))->func_0205ae88() == 0) {
                v21 = a0->mUnk_10 + 1;
                a0->mUnk_10 = v21;
                if (v21 == 3) {
                    v22 = a0->mUnk_30;
                    v22->func_v5(1, 0);
                    v23 = a0->mUnk_34;
                    v23->func_v7();
                    data_020b617c.func_020220ac(0x11c, 0);
                    v24 = (*&data_020bd31c);
                    if (v24->func_0205ae88() == 0) {
                        v24->mUnk_1618 = 0;
                        v24->func_0205a3a4(5);
                        v24->mUnk_161c = 0;
                    }
                }
                if (a0->mUnk_10 == 0xa) {
                    a0->mUnk_18 = 0;
                    data_020b4da4.func_0201cccc(0x100010e, 0x19, 0, 1, 0, 0, 1, 0);
                    a0->mUnk_17 = 2;
                }
            }
            break;
        case 2:
            if (a0->func_ov003_020fc9fc() == 0) {
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                a0->mUnk_10 = 0;
                a0->mUnk_16 = 7;
                return 1;
            }
            break;
    }
    return 0;
}

s32 CCaptureCheckReleaseState::func_ov003_020fc9fc() {
    s32 v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;
    CActor *v7;
    CActor *v8;
    Unk020031ac sp4;

    UnkStruct_020b617c *pD = &data_020b617c;

    v1 = mUnk_18;
    if (v1 == 0) {
        v2 = mUnk_30;
        v2->func_v11();
        v3 = mUnk_30;
        sp4.mUnk_04 = v3->func_v11()->mUnk_04;
        sp4.mUnk_00 = -0x40000;
        v4 = mUnk_30;
        v4->func_v12(&sp4, 0x3000);
        mUnk_30->func_02010968(0x6000);
        v5 = mUnk_30;
        v5->func_v5(2, 0);
        mUnk_30->mUnk_148.func_020114d4(3, 8, 0x7fff, 0);
        pD->func_020220cc(mUnk_3c->mUnk_2e, 0x40);
        mUnk_18 = 1;
    } else {
        switch (v1) {
            case 1:
                v6 = mUnk_30;
                if (func_02003228(v6->func_v11()->mUnk_00 - 0x80000) >= 0x60000) {
                    mUnk_30->mUnk_f0.func_02013d90(0x40000, 0x20, 0x40000);
                    mUnk_18 = 2;
                }
                break;
            case 2:
                v7 = mUnk_30;
                if (v7->func_v13() == 0) {
                    mUnk_30->mUnk_148.func_02011514(1);
                    v8 = mUnk_30;
                    v8->mUnk_f0.mUnk_08 = 0;
                    v8->mUnk_f0.mUnk_00 = v8->mUnk_f0.mUnk_00 & -0x80000001;
                    mUnk_30->mUnk_130 = 0;
                    mUnk_30->mUnk_128 = 0;
                    mUnk_18 = 3;
                    return 0;
                }
                break;
            case 3:
                return 0;
        }
    }
    return 1;
}

void CCaptureCheckReleaseState::func_v4(Unkov003_020f953cY *a1) {
    CActorManage *v1;

    v1 = &mUnk_1c;
    v1->func_02012868();
}

void CCaptureCheckReleaseState::func_v3() {
    CActorManage *v1;

    v1 = &mUnk_1c;
    v1->func_v3();
}

CCaptureCheckReleaseState::~CCaptureCheckReleaseState() {}
