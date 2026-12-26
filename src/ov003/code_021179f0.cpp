#include "unk_plain_types.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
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
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "g3_util.h"
#include "unk_virtuals.h"
#include "ov003/code_020feb94.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov002/code_020e4224.h"
#include "ov003/code_020ef41c.h"
#include "ov003/code_02117fcc.h"
#include "main/code_02023f64.h"
#include "ov003/code_02102428.h"
#include "main/code_0200ab40.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210c32c.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02118c30.h"
#include "main/code_0200148c.h"
#include "registers.h"
#include "ov002/code_020e2f54.h"

extern u8 data_ov003_0211da4c[];

extern u8 data_ov003_0211db84[];

struct Unkov003_02117438Z {
    /* 00 */ u16 mUnk_00[16];
    /* 20 */ u8 mUnk_20;
};

struct Unkov003_02117438Y {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[2];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 pad_18[29];
    /* 08c */ struct Unkov003_02117438Z mUnk_8c;
    /* 0ae */ u8 pad_ae[0x2da];
    /* 388 */ u8 mUnk_388[0x4];
};

struct Unkov003_02117438X;

struct Unkov003_02117438W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02117438V {
    /* 00 */ struct Unkov003_02117438W mUnk_00[8];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
};

struct Unkov003_02117438U {
    /* 00 */ struct Unkov003_02117438X *mUnk_00;
    /* 04 */ s32 pad_04[37];
    /* 98 */ struct Unkov003_02117438V mUnk_98;
    /* ec */ s32 mUnk_ec;
};

struct Unkov003_0211784c {
    /* 000 */ struct Unkov003_0211784cB *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_0211784cB;

struct Unkov003_02117930Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ s32 mUnk_1d4;
};

struct Unkov003_02117930W {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

CSkyGameScene::CSkyGameScene() {}

CSkyGameScene::~CSkyGameScene() {}

void CSkyGameScene::InitGraphics() {
    InitRandom();
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(7);
    data_020aa7a0.func_02009de4(0x20);
    GX_SetBankForBG(8);
    GX_SetBankForBGExtPltt(0x40);
    GX_SetBankForOBJ(0x10);
    GX_SetOBJVRamModeChar(0x10);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x400;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x500;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    GX_SetVisiblePlane(0x15);
    GX_SetBankForSubOBJ(0x100);
    GX_SetBankForSubBG(0x80);
    GXS_SetOBJVRamModeChar(0x10);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 1;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 2;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 3;
    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~3;
    GXS_SetVisiblePlane(0);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0xf, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
}

void CSkyGameScene::LoadResource() {
    data_020aa2d4->func_02002960(0, "SkyGameScene.cpp", 0x8f, __FUNCTION__);
    mUnk_14 = &data_ov003_02123158;
    mUnk_10 = mUnk_14->func_v6(5);
    mUnk_14->mUnk_e40 = 5;
    data_020b4da4.Init(2, 0, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
    func_ov003_02117cb4();
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
}

void CSkyGameScene::func_ov003_02117cb4() {
    mUnk_14->mUnk_2250 = 1;
    mUnk_14->func_v0((s32) this);
    mUnk_10->func_v0((CStaffrollContext *) mUnk_14);
    mUnk_14->mUnk_e44 = 5;
}

void CSkyGameScene::ReleaseResource() {
    data_020aa2d4->func_020028bc();
    data_020aa2d4->func_02002960(0, "SkyGameScene.cpp", 0xc6, __FUNCTION__);
    mUnk_14->func_v5();
    mUnk_14 = 0;
    func_0206515c();
    data_020b617c.func_02021c30(0x14);
    func_0201da34((s32) &data_020b4da4);
}

s32 CSkyGameScene::func_v2() {
    data_020b4da4.func_0201d5b4();
    func_ov003_02117db0(mUnk_14, 0);
}

s32 func_ov003_02117db0(CSkyGameScene *a0, CSkyContext *a1) {
    CSkyState *v1;
    s32 v2;
    CSkyState *v3;
    CSkyState *v4;
    CSkyState *v6;
    CSkyState *v7;
    CSkyState *v8;
    s32 v9;

    v1 = a0->mUnk_10;
    v2 = -2;
    if (v1) {
        v1->func_v6(a1, 1);
    }
    v3 = a0->mUnk_10;
    if (v3) {
        v3->Proc(a1, 1);
    }
    a1->func_v1(1);
    v4 = a0->mUnk_10;
    if (v4) {
        v4->func_v2(a1, 1);
    }
    s32 v5 = a1->mUnk_e44;
    if (v5 != 0) {
        v6 = a1->func_v6(v5);
        v7 = a0->mUnk_10;
        if (v6 != v7) {
            if (v7) {
                ((UnkVirtuals *) v7)->func_v5(a1);
            }
            a0->mUnk_10 = v6;
            a1->mUnk_e40 = v5;
            v8 = a0->mUnk_10;
            if (v8) {
                v8->func_v0((CStaffrollContext *) a1);
            }
        }
        a1->mUnk_e44 = 0;
    }
    v9 = a1->mUnk_e4c;
    if (v9 >= 0) {
        v2 = v9;
    }
    return v2;
}

void CSkyGameScene::func_v3() {
    func_ov003_02117ed0();
    data_020b4da4.func_0201dd18();
}

void CSkyGameScene::func_ov003_02117ed0() {
    CRenderer *v1;
    CSkyContext *v2;
    CSkyState *v3;
    s32 v4;
    s32 v5;

    v1 = &data_020ab4a0;
    v2 = mUnk_14;
    G3X_Reset();
    v1->func_0200ce88();
    ((CRenderer *) v1)->func_0200cee4((Unk0200d0a8 *) &v2->mUnk_04);
    v2->func_v2();
    v3 = mUnk_10;
    if (v3) {
        v3->func_v3();
    }
    v1->func_0200cf88();
    v4 = (s16) v2->mUnk_227e << 0xc;
    v5 = (s16) v2->mUnk_227c << 0xc;
    G3i_OrthoW_(v4, v4 + 0xc0000, v5, v5 + 0x100000, -0x1000, 0x1000, 0x18000, 1, 0);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    v1->func_0200cef8();
    reg_G3_SWAP_BUFFERS = 1;
}

void CSkyGameScene::func_v4() {
    mUnk_14->func_v3();
}

void CSkyGameScene::func_v7(s32 a1) {
    data_020b4da4.func_0201d6b4();
    if (mUnk_14 != 0) {
        mUnk_14->func_v4();
    }
    if (mUnk_10 == 0) {
        return;
    }
    mUnk_10->func_v4();
}

void CSkyGamePlayerControl::func_ov003_02118014(CSkyPlayer *a1, Unkov003_02122cd8 *a2) {
    class CSkyPlayer *v1;

    mUnk_04 = a1;
    mUnk_08 = a2;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_2a = 0;
    mUnk_2c = 0;
    mUnk_24 = 0;
    v1 = mUnk_04;
    v1->mUnk_1e8 |= 2;
    mUnk_04->mUnk_258 = 0;
    mUnk_30 = 0;
    mUnk_34 = 0x3999;
    mUnk_04->func_ov003_0210c6e4(1);
}

void CSkyGamePlayerControl::func_v0(Unkov003_0211806cB *a1) {
    s32 v1;

    v1 = 0;
    if (a1->mUnk_270 == 0xc) {
        if ((mUnk_04->mUnk_1e8 & 0x4000000) == 0) {
            v1 = func_ov003_021184d4();
            if (v1 == 0) {
                v1 = func_ov003_02118410();
            }
        } else {
            mUnk_30 = v1;
        }
        func_ov003_021180d4(a1, v1);
        return;
    }
    mUnk_30 = v1;
    func_ov003_021181a0(a1, v1);
}

void func_ov003_021180d4(CSkyGamePlayerControl *a0, s32 a1, s32 a2) {
    s32 v1;
    class CSkyPlayer *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (a0->mUnk_04->mUnk_890 != 0) {
        v1 = a0->mUnk_24 + 1;
        a0->mUnk_24 = v1;
        if (v1 >= 0xb4) {
            a0->mUnk_24 = 0;
        }
        v2 = a0->mUnk_04;
        if (a0->mUnk_24 >= 0x90) {
            if (v2->mUnk_8a0 != 0) {
                v2->mUnk_8a4 = 0;
            }
        } else if (v2->mUnk_8a0 != 1) {
            v2->mUnk_8a4 = 1;
        }
    }
    ((CSkyGamePlayerControl *) a0)->func_ov003_021181a0((Unkov003_0211806cB *) a1, 1);
    if (a2 != 0) {
        a0->mUnk_30 += 0x333;
        if (a0->mUnk_30 > a0->mUnk_34) {
            a0->mUnk_30 = a0->mUnk_34;
        }
        a0->mUnk_04->mUnk_260 = a0->mUnk_28;
    } else {
        a0->mUnk_30 -= 0x333;
        if (a0->mUnk_30 < 0) {
            a0->mUnk_30 = 0;
        }
    }
    func_ov003_0210cf10(a0->mUnk_04, a0->mUnk_30);
}

void CSkyGamePlayerControl::func_ov003_021181a0(Unkov003_0211806cB *a1, s32 a2) {
    struct Unkov003_02122cd8 *p = data_ov003_02122cd8;
    s32 v1 = p->mUnk_58.x;
    s32 v2 = p->mUnk_58.y;
    s32 v3 = p->mUnk_58.z;

    if (a2 != 0) {
        mUnk_1c++;
        if (mUnk_1c > mUnk_20) {
            mUnk_20 = data_020c20bc_inline(0x100);
            mUnk_1c = 0;
            mUnk_2a = data_020c20bc_inline(0x2001) - 0xaaa;
            mUnk_2c += data_020c20bc_inline(0x4001) - 0x2000;
        }
    } else {
        mUnk_2a = 0x38e;
        mUnk_2c = v2;
    }
    s32 v4 = a1->mUnk_e48;

    if (v4 & 0x10) {
        s16 v5 = mUnk_2c;
        s16 v6 = v5 - v2;

        if (v6 > 0xb6) {
            v2 += 0xb6;
            if (v4 & 0x20) {
                v3 += 36.408890f;
                if (v3 > 0x2000) {
                    v3 = 0x2000;
                }
            }
        } else if (v6 < -0xb6) {
            v2 -= 0xb6;
            if (v4 & 0x20) {
                v3 -= 36.408890f;
                if (v3 < -0x2000) {
                    v3 = -0x2000;
                }
            }
        } else {
            if (v4 & 0x20) {
                if ((float) v3 > 36.408890f) {
                    v3 -= 36.408890f;
                } else if ((float) v3 < -36.408890f) {
                    v3 += 36.408890f;
                } else {
                    v3 = 0;
                }
            }
            v2 = v5;
        }
    }
    if (v4 & 8) {
        s16 v7 = mUnk_2a;
        s32 v8 = v7 - v1;

        if ((float) v8 > 18.204445f) {
            v1 += 18.204445f;
        } else if ((float) v8 < -18.204445f) {
            v1 -= 18.204445f;
        } else {
            v1 = v7;
        }
    }
    p->mUnk_58.x = v1;
    p->mUnk_58.y = v2;
    p->mUnk_58.z = v3;
}

s32 CSkyGamePlayerControl::func_ov003_02118410() {
    CTouchPanel *v1;
    CActor *v2;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;

    v1 = gGameData.func_02001d9c();
    if (v1->mUnk_0d != 0) {
        v2 = mUnk_04;
        Unk020031ac pos __attribute__((aligned(4))) = *v2->func_v11();
        y = v1->mUnk_06 << 0xc;
        x = v1->mUnk_04 << 0xc;
        dx = x - pos.mUnk_00;
        dy = y - pos.mUnk_04;
        if ((dx < 0 ? -dx : dx) >= 0x8000 || (dy < 0 ? -dy : dy) >= 0x8000) {
            mUnk_0c = x;
            mUnk_10 = y;
            mUnk_28 = FX_Atan2Idx(dy, dx);
            return 1;
        }
        mUnk_0c = pos.mUnk_00;
        mUnk_10 = pos.mUnk_04;
        mUnk_30 = 0;
    }
    return 0;
}

s32 CSkyGamePlayerControl::func_ov003_021184d4() {
    u16 v1;

    v1 = gChapterProgress.func_0200148c()->mUnk_04 & 0xf0;
    if (v1 != 0) {
        Unk020031ac pos = *mUnk_04->func_v11();
        Unk020031ac to = *mUnk_04->func_v11();
        if ((v1 & 0x10) != 0) {
            to.mUnk_00 += 0xa000;
        } else if ((v1 & 0x20) != 0) {
            to.mUnk_00 -= 0xa000;
        }
        if ((v1 & 0x80) != 0) {
            to.mUnk_04 += 0xa000;
        } else if ((v1 & 0x40) != 0) {
            to.mUnk_04 -= 0xa000;
        }
        mUnk_28 = FX_Atan2Idx(to.mUnk_04 - pos.mUnk_04, to.mUnk_00 - pos.mUnk_00);
        return 1;
    }
    return 0;
}

inline CSkyContext::~CSkyContext() {}
