#include "registers.h"
#include "unk_plain_types.h"
#include "ov007/code_020d00c0_ov007.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov007/code_020d0b1c.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201f814.h"
#include "main/code_02022000.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0204e55c.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0201d73c.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0205b768.h"
#include "gx_inlines.h"
#include "main/code_0205f000.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_0203e000.h"
#include "ov007/code_020d12a4.h"
#include "main/code_0201fd68.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_0201d5ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02001000.h"
#include "main/code_020218b4.h"
#include "code_02079d64.h"
#include "ov007/code_020d1ebc.h"
#include "main/code_0200148c.h"
#include "main/code_0202068c.h"
#include "g3_inlines.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02016d6c.h"

u8 data_ov007_020d24fc[16] = "LoadResource";

CSignScene::CSignScene() {
    UnkStruct_020b617c *a = &data_020b617c;
    a->func_02021d7c();
    a->func_02021d6c(0x1fc);
    a->func_02021d6c(0xe5);
}

CSignScene::~CSignScene() {}

void CSignScene::InitGraphics() {
    InitRandom();
    BgControl b32;
    struct BgControlParams b4;

    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 3, 1);
    gDisplaySystem.InitTexturePool(7);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForBG(8);
    GX_SetBankForOBJ(0x10);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x204 | 0xc00;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x600;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x308 | 0x4400;
    GX_SetVisiblePlane(0x1f);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    b32.SetBg(4);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0xc;
    b4.mCharBase = 0;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(5);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0xd;
    b4.mCharBase = 0;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(6);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0xe;
    b4.mCharBase = 0;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    b32.SetBg(7);
    b4.SetControl_inline();
    b4.mKind = BG_KIND_TEXT;
    b4.mSizeCode = 2;
    b4.mScreenBase = 0xf;
    b4.mCharBase = 0;
    b4.mColorMode = 0;
    b32.SetControl(&b4);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x18);
    gDisplaySystem.EnableDisplays();
}

void CSignScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "SignScene.cpp", 0xde, (const char *) data_ov007_020d24fc);
    mUnk_10.func_0201fad4(0x230f, 0x2310);
    mUnk_58f4 = 0;
    mUnk_58f8 = -1;
    mUnk_5900 = 0;
    mUnk_5904 = 0x1e;
    mUnk_5910 = data_020bd32c.func_0205c3a4(0xb);
    mUnk_5914 = data_020bd32c.func_0205c3a4(0x11);
    mUnk_591c = data_020bd32c.func_0205c3a4(0xf);
    mUnk_5920 = data_020bd32c.func_0205c3a4(0x10);
    if (data_020bd32c.func_0205c3a4(0x1f) == 0) {
        UnkStruct_020b617c *a = &data_020b617c;
        if ((u32) (mUnk_591c - 1) <= 2) {
            a->func_02021968(0x4c);
            a->func_02021b1c(0x4b, 0);
        } else {
            a->func_02021968(0x2f);
            a->func_02021b1c(0x2e, 0);
        }
    }
    MessageFiles *b = &gMessageFiles;
    b->FindOrLoad(0x100010c);
    if (mUnk_591c == 5) {
        b->FindOrLoad(0x100003f);
        b->FindOrLoad(0x100010b);
    }
    func_ov007_020d1ebc();
    data_020bd2ac.func_0204efcc(mUnk_58f8);
    data_020b7b38.func_020419e8(0x1a04, 0x1a05);
    switch (mUnk_591c) {
        case 0:
            data_020b7b38.func_02041e98(data_020bd2ac.func_0204efe4());
            break;
        case 1:
            data_020b7b38.func_02041e98(0x1d);
            break;
        case 2:
            data_020b7b38.func_02041e98(data_020bd2ac.func_0204efe4());
            break;
        case 3:
            data_020b7b38.func_02041e98(0x1e);
            break;
        case 4:
            data_020b7b38.func_02041e98(data_020bd2ac.func_0204efe4());
            break;
        case 5:
            data_020b7b38.func_02041e98(data_020bd2ac.func_0204efe4());
            break;
        case 6:
            data_020b7b38.func_02041e98(data_020bd2ac.func_0204efe4());
            break;
    }
    data_020b7b38.mUnk_132 = 0x4a52;
    if (data_020b7b38.mUnk_12e == 3) {
        data_020b7b38.func_02041b64();
    }
    func_ov007_020d1ab4(0);
    mUnk_5928.mBg = 2;
    mUnk_5928.LoadFile(&mUnk_5928.mCharFile, 0x233a, 0);
    mUnk_5928.LoadFile(&mUnk_5928.mScreenFile, 0x233c, 0);
    mUnk_5928.LoadFile(&mUnk_5928.mPaletteFile, 0x233b, 0);
    DC_StoreAll();
    mUnk_5928.UploadChars(0, 0, 0);
    mUnk_5928.UploadScreenMap(0, 0, 0);
    mUnk_5928.UploadPalette(0, 0, 0);
    mUnk_5928.UnloadCharFile();
    mUnk_5928.UnloadScreenFile();
    mUnk_5928.UnloadPaletteFile();
    mUnk_5928.mBg = 3;
    mUnk_5928.LoadFile(&mUnk_5928.mCharFile, 0x233d, 0);
    mUnk_5928.LoadFile(&mUnk_5928.mScreenFile, 0x233f, 0);
    mUnk_5928.LoadFile(&mUnk_5928.mPaletteFile, 0x233e, 0);
    DC_StoreAll();
    mUnk_5928.UploadChars(0, 0, 0);
    mUnk_5928.UploadScreenMap(0, 0, 0);
    mUnk_5928.UploadPalette(0, 0, 0);
    mUnk_5928.UnloadCharFile();
    mUnk_5928.UnloadScreenFile();
    mUnk_5928.UnloadPaletteFile();
    mUnk_5a60 = 0xb4;
    mUnk_5a64 = 0;
    mUnk_5a68 = mUnk_5a60;
    mUnk_5a6c = 0;
    func_ov007_020d1dd8();
    data_020b4da4.Init(1, 1, 0);
    s32 c = data_020bd32c.func_0205c3a4(0xe);
    s32 d = mPrevSceneId;
    if (data_020bd32c.func_0205c3a4(0x1f) == 0) {
        mUnk_5a5c = d;
    } else {
        mUnk_5a5c = c;
    }
    data_020bd32c.func_0205c43c(0xe, mUnk_5a5c & 0xff);
    data_020bd32c.func_0205c43c(0x1f, 0);
    data_020b61b0.func_020225d8(0);
    data_020b61b0.func_020225d8(1);
    data_020b61b0.func_020224f0(0, 0x1e, 2);
    data_020b61b0.func_020224f0(1, 0x1e, 2);
}

void CSignScene::ReleaseResource() {
    class MessageFiles *v1;

    v1 = &gMessageFiles;
    v1->Unload(0x100010c);
    if (mUnk_591c == 5) {
        v1->Unload(0x100003f);
        v1->Unload(0x100010b);
    }
    mUnk_10.func_0201fd58();
    mUnk_10.func_0201fcec();
    mUnk_3558.Release();
    data_020b7b38.func_02041adc();
    (&mUnk_5a24)->func_02012868();
    mUnk_59e0.Release();
    data_020b4da4.func_0201da34();
    func_0206515c();
}

s32 CSignScene::func_v2() {
    CTouchPanel *p = gTouchInput.GetTouchPanel();
    UnkStruct_020b617c *q = &data_020b617c;

    mUnk_3558.Update(0x1000);
    data_020b4da4.func_0201d5b4();
    if (mUnk_5a68 != mUnk_5a64) {
        func_ov007_020d1dd8();
    }
    mUnk_5a50++;
    if (mUnk_5a50 % 8 == 0) {
        s32 a = mUnk_5a38->mAlpha;
        if (mUnk_5a54 == 0) {
            a++;
            if (a > 10) {
                mUnk_5a54 = 1;
                a = 10;
            }
        } else {
            a--;
            if (a < 4) {
                mUnk_5a54 = 0;
                a = 4;
            }
        }
        mUnk_5a38->mAlpha = a;
    }
    mUnk_5a24.func_v6(1);
    if (mUnk_5900 == 0) {
        if (mUnk_591c == 5) {
            if (mUnk_5904 > 0) {
                if (mUnk_5904 == 30) {
                    if (!data_020b61b0.func_02022664(0)) {
                        data_020b4da4.func_0201ccb8(0x0100010b, 19);
                        data_020b4da4.func_0201cccc(0x0100003f, 1, 0, 1, 0, 0, 1, 0);
                        mUnk_5904 = 20;
                    }
                } else if (mUnk_5904 == 20) {
                    if (!data_020b4da4.func_0201ceac()) {
                        mUnk_5904--;
                    }
                } else {
                    mUnk_5904--;
                }
            } else {
                data_020b4da4.func_0201cec8();
                mUnk_5a44 = 1;
                mUnk_5a40->func_v5(1 << mUnk_5a44, 0);
                mUnk_5900 = 3;
                mUnk_5904 = 30;
                q->func_02021c30(30);
                data_020b61b0.func_02022538(0, 30, 1);
                data_020b61b0.func_02022538(1, 30, 1);
                return -2;
            }
        } else if (mUnk_5904 > 0) {
            mUnk_5904--;
        } else if (p->mPressed == 0 && p->mDown == 0 && p->mReleased == 0) {
            mUnk_10.func_0201fd40();
            mUnk_5900 = 1;
        }
        return -2;
    } else if (mUnk_5900 == 1) {
        mUnk_59d8 = (mUnk_59d8 + 1) % 16;
        if (mUnk_59d8 >= 8) {
            mUnk_59dc = 7 - (mUnk_59d8 - 8);
        } else {
            mUnk_59dc = mUnk_59d8;
        }
        s32 b = mUnk_59dc + 24;
        data_020b6d20.mUnk_c14 = b | (b << 5) | (b << 10);
    } else if (mUnk_5900 == 2) {
        if (mUnk_58fc == 1000 && mUnk_5924 == 0) {
            mUnk_59d8 = (mUnk_59d8 + 1) % 7;
            s32 c[8][3] = {
                {30, 14, 14}, {31, 22, 16}, {31, 30, 15}, {21, 31, 14}, {16, 31, 31}, {18, 25, 31}, {22, 19, 31},
            };
            data_020b6d20.mUnk_c14 = c[mUnk_59d8][0] | (c[mUnk_59d8][1] << 5) | (c[mUnk_59d8][2] << 10);
        } else {
            mUnk_59d8 = (mUnk_59d8 + 2) % 16;
            if (mUnk_59d8 >= 8) {
                mUnk_59dc = 7 - (mUnk_59d8 - 8);
            } else {
                mUnk_59dc = mUnk_59d8;
            }
            s32 b = mUnk_59dc + 24;
            data_020b6d20.mUnk_c14 = b | (b << 5) | (b << 10);
        }
        mUnk_5904++;
        if (mUnk_591c == 1 || mUnk_591c == 3 || mUnk_591c == 4) {
            if (mUnk_5904 == 100) {
                q->func_0202208c(236);
            }
            if (mUnk_5904 == 120) {
                data_020b61b0.func_02022538(0, 10, 2);
                data_020b61b0.func_02022538(1, 10, 2);
            }
            if (mUnk_5904 > 150) {
                return mUnk_5a5c;
            }
            return -2;
        }
        if (mUnk_5904 == 100) {
            data_020b61b0.func_02022538(0, 10, 2);
        }
        if (mUnk_5904 == 110) {
            if (func_ov007_020d1898(mUnk_58f8) != -1) {
                GX_SetVisiblePlane(0x9);
            } else {
                GX_SetVisiblePlane(0x1);
            }
            data_020b61b0.func_020224f0(0, 10, 2);
            mUnk_5a58 = 0;
        }
        if (mUnk_5904 == 110) {
            s32 d[31] = {
                243, 244, 245, 381, 380, 250, 146, 145, 144, 249, 75, 189, 237, 399, 157, 160,
                154, 376, 445, 150, 393, 133, 2,   418, -1,  427, 37, 56,  190, 304, 453,
            };
            s32 e = mUnk_58f8;
            if (e == 3) {
                e += data_020bd32c.func_0205c3a4_inline2();
            }
            if (d[e] > 0) {
                q->func_020220cc(d[e], 64);
            } else {
                q->func_020220cc(data_020bd37c.func_0205f25c(data_020bd32c.func_0205e3b0())->mUnk_2e, 64);
            }
        }
        if (mUnk_5904 > 110 && mUnk_58fc == 1000 && mUnk_5924 == 0) {
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 8, ++mUnk_5a58 % 8);
        } else if (mUnk_5904 > 110 && mUnk_58f8 == 5) {
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 8, ++mUnk_5a58 % 8);
        }
        if (mUnk_5904 == 190) {
            q->func_0202208c(236);
        }
        if (mUnk_5904 > 190) {
            s32 f = 0x1000 / (mUnk_5904 - 190);
            s32 g[4];
            g[0] = f;
            g[1] = 0;
            g[2] = 0;
            g[3] = f;
            G2x_SetBGyAffine_(&reg_G2_BG3PA, g, 128, 96, 0, 0);
        }
        if (mUnk_5904 == 210) {
            if (mUnk_58f8 <= 3) {
                data_020bd32c.func_0205c43c(31, 1);
            }
            data_020b61b0.func_02022538(0, 10, 2);
            data_020b61b0.func_02022538(1, 10, 2);
        }
        if (mUnk_5904 > 220) {
            return mUnk_5a5c;
        }
        return -2;
    }
    if (mUnk_5900 == 3) {
        mUnk_5904--;
        if (mUnk_5904 <= 0) {
            if (mUnk_58f4 == 0) {
                return mUnk_5a5c;
            }
            data_020bd32c.func_0205c43c(31, 1);
            return 50;
        }
    }
    if (func_ov007_020d12a4() == -2) {
        return -2;
    }
    func_ov007_020d1554();
    return -2;
}

s32 CSignScene::func_ov007_020d12a4() {
    CTouchPanel *v1;
    UnkStruct_020b617c *v2;
    s32 v3;
    CActor *v4;
    s32 v5;
    s32 v6;
    CActor *v7;
    s32 v8;
    s32 v9;
    CActor *v10;

    v1 = gTouchInput.GetTouchPanel();
    v2 = &data_020b617c;
    if (mUnk_5900 == 1) {
        v3 = mUnk_591c;
        if (v3 != 1 && v3 != 2 && v3 != 5) {
            if ((u16) (gKeyInput.GetPadKey()->mPressed & 2) != 0) {
                mUnk_5a44 = 1;
                v4 = mUnk_5a40;
                v4->func_v5(1 << mUnk_5a44, 0);
                v2->func_0202208c(0xe7);
                mUnk_5900 = 3;
                mUnk_5904 = 0x1e;
                v2->func_02021c30(0x1e);
                v2->func_020220ac(0xf3, 0);
                v2->func_020220ac(0xed, 0);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                return -2;
            }
            if (v1->mPressed != 0) {
                v5 = v1->mX;
                v6 = v1->mY;
                if (v5 >= 0xe4 && v5 <= 0x100 && v6 >= 0 && v6 <= 0x1c) {
                    mUnk_5a44 = 1;
                    v7 = mUnk_5a40;
                    v7->func_v5(1 << mUnk_5a44, 0);
                    v2->func_0202208c(0xe7);
                    mUnk_5900 = 3;
                    mUnk_5904 = 0x1e;
                    v2->func_02021c30(0x1e);
                    v2->func_020220ac(0xf3, 0);
                    v2->func_020220ac(0xed, 0);
                    data_020b61b0.func_02022538(0, 0x1e, 1);
                    data_020b61b0.func_02022538(1, 0x1e, 1);
                    return -2;
                }
            }
        }
        if (v1->mPressed != 0) {
            v8 = v1->mX;
            v9 = v1->mY;
            if (v8 >= 0 && v8 <= 0x1c && v9 >= 0 && v9 <= 0x1c) {
                mUnk_5a4c = 1;
                v10 = mUnk_5a48;
                v10->func_v5(1 << mUnk_5a4c, 0);
                v2->func_0202208c(0xe6);
                mUnk_5900 = 3;
                mUnk_5904 = 0x1e;
                v2->func_020220ac(0xf3, 0);
                v2->func_020220ac(0xed, 0);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                mUnk_58f4 = 1;
                return -2;
            }
        }
    }
    return 0;
}

void CSignScene::func_ov007_020d1554() {
    UnkStruct_0201fa34 *a = &mUnk_10;

    gTouchInput.GetTouchPanel();
    UnkStruct_020b617c *d = &data_020b617c;
    if (mUnk_5900 != 1) {
        return;
    }
    a->func_0201fd68();
    s32 b = a->func_02020bbc();
    s32 c = a->func_02020bc8();
    mUnk_590c = mUnk_5908;
    mUnk_5908 = a->func_02020bd4();
    if (mUnk_590c == 1 && mUnk_5908 == 2) {
        mUnk_5a68 = mUnk_5a60;
        mUnk_5a6c = 0;
    } else if (mUnk_5908 == 2) {
        if (mUnk_5a68 > 0) {
            mUnk_5a68--;
            if (mUnk_5a68 == 0) {
                mUnk_5a6c = 1;
                a->func_02020abc();
                d->func_020220ac(0xed, 0);
                d->func_0202208c(0xeb);
            }
        }
    } else if (mUnk_5908 == 1) {
        mUnk_5a68 += 4;
        if (mUnk_5a68 > mUnk_5a60) {
            mUnk_5a68 = mUnk_5a60;
            mUnk_5a6c = 0;
        }
    }
    if ((mUnk_590c < 2 || mUnk_590c == 4) && mUnk_5908 == 2) {
        d->func_0202208c(0xed);
    }
    if (mUnk_5908 != 4) {
        return;
    }
    d->func_020220ac(0xed, 0);
    if (b >= 0) {
        b /= 2;
    }
    mUnk_58f8 = b;
    mUnk_58fc = c;
    if (mUnk_58f8 >= 0 && !data_020bd32c.func_0205c3a4_inline6(mUnk_58f8) && mUnk_58f8 != 4) {
        a->func_02020abc();
        mUnk_58f8 = -1;
    }
    if (mUnk_5a6c == 1) {
        mUnk_58f8 = -1;
    }
    if (mUnk_58f8 == -1) {
        d->func_0202208c(0xeb);
        data_020bd2ac.func_0204efcc(mUnk_58f8);
        data_020bd2ac.func_0204efec(mUnk_58fc);
        return;
    }
    d->func_0202208c(0xea);
    mUnk_5900 = 2;
    mUnk_5904 = 0;
    data_020bd2ac.func_0204efcc(mUnk_58f8);
    data_020bd2ac.func_0204efec(mUnk_58fc);
    data_020b6d20.func_0203f0f0(mUnk_58f8, 0);
}

void CSignScene::func_v3() {
    CActorManage *v1;

    gRenderer.Reset();
    G3X_Reset();
    gRenderer.SetupMatrices();
    G3_PushMtx();
    v1 = &mUnk_5a24;
    v1->func_v3();
    mUnk_10.func_02020b80();
    mUnk_3558.Draw();
    data_020b4da4.func_0201dd18();
    data_020b7b38.func_02041d28();
    gRenderer.DrawWrapper();
    gRenderer.NopRenderer();
    G3_PopMtx(1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CSignScene::func_v5() {}

void CSignScene::func_v7(s32 a1) {
    mUnk_3558.ArrangeText();
    data_020b4da4.func_0201d6b4();
}

s32 CSignScene::func_ov007_020d1898(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct UnkS32x4 sp8;

    v1 = a1;
    mUnk_5924 = 0;
    if (v1 == 3) {
        v1 += data_020bd32c.func_0205c3a4_inline2();
    } else {
        if (v1 == 4) {
            return -1;
        }
        if (v1 == 5) {
            v1 = 0xc;
        } else if (v1 == 6) {
            mUnk_5924 = 1;
            v1 = 5;
        } else if (v1 == 7) {
            mUnk_5924 = 1;
            v1 = 5;
        } else if (v1 == 8) {
            mUnk_5924 = 1;
            v1 = 5;
        } else if (v1 == 9) {
            mUnk_5924 = 1;
            v1 = 5;
        } else if (v1 >= 0xa && v1 < 0x1f) {
            v1 = 5;
        }
    }
    if (v1 <= 5) {
        v2 = mUnk_58fc;
        if (v2 == 0x3e8) {
            v3 = mUnk_5924;
            if (v3 == 0) {
                v1 += 6;
            }
        }
    }
    mUnk_5928.mBg = 3;
    mUnk_5928.LoadFile(&mUnk_5928.mCharFile, v1 + (v1 << 1) + 0x2311, 0);
    mUnk_5928.LoadFile(&mUnk_5928.mScreenFile, v1 + (v1 << 1) + 0x2313, 0);
    mUnk_5928.LoadFile(&mUnk_5928.mPaletteFile, v1 + (v1 << 1) + 0x2312, 0);
    DC_StoreAll();
    mUnk_5928.UploadChars(0, 0, 0);
    mUnk_5928.UploadScreenMap(0, 0, 0);
    mUnk_5928.UploadPalette(0, 0, 0);
    mUnk_5928.UnloadCharFile();
    mUnk_5928.UnloadScreenFile();
    mUnk_5928.UnloadPaletteFile();
    sp8.mUnk_00 = 0x1000;
    sp8.mUnk_0c = 0x1000;
    sp8.mUnk_04 = 0;
    sp8.mUnk_08 = 0;
    G2x_SetBGyAffine_(&reg_G2_BG3PA, (const s32 *) &sp8, 0x80, 0x60, 0, 0);
    return v1;
}

struct Unkov007_020d1ab4V {
    /* 00 */ s32 mUnk_00[4];
};

struct Unkov007_020d1ab4U {
    /* 00 */ struct Unkov007_020d1ab4V mUnk_00;
};

void CSignScene::func_ov007_020d1ab4(s32 a1) {
    CActorManage *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;
    struct Unkov007_020d1ab4U sp0 = {9016, 6383, 6386, -1};

    mUnk_5a24.func_02012868();
    mUnk_59e0.Release();
    mUnk_59e0.Init(0x20);
    v2 = &mUnk_5a24;
    v2->func_v3(0x20);
    MI_CpuFill8(&mUnk_5a18, 0, 0xc);
    MI_CpuFill8(&mUnk_5a38, 0, 0x18);
    mUnk_5a18 = func_ov007_020d1d9c(sp0.mUnk_00.mUnk_00[0], -1);
    mUnk_5a1c = func_ov007_020d1d9c(sp0.mUnk_00.mUnk_00[1], -1);
    mUnk_5a20 = func_ov007_020d1d9c(sp0.mUnk_00.mUnk_00[2], -1);
    mUnk_5a3c = 0;
    v3 = mUnk_5a24.func_02012934(0, 1);
    if (v3) {
        v3->SetData(mUnk_5a18, 0);
        v3->func_v5(1 << mUnk_5a3c, 0);
        v3->SetPositionXY(0x80000, 0x60000);
        v3->mAnimSpeed = 0;
        v3->Enable();
        v3->mUsesFixedSortKey = 1;
        v3->mFixedSortKey = 0;
        v3->mAlpha = 4;
    }
    mUnk_5a38 = v3;
    mUnk_5a54 = 0;
    mUnk_5a50 = 0;
    mUnk_5a44 = 0;
    v4 = mUnk_5a24.func_02012934(0, 1);
    if (v4) {
        v4->SetData(mUnk_5a1c, 0);
        v4->func_v5(1 << mUnk_5a44, 0);
        v4->SetPositionXY(0xe6000, 0x2000);
        v4->mAnimSpeed = 0;
        v4->Enable();
        v4->mUsesFixedSortKey = 1;
        v4->mFixedSortKey = 0x5000;
        if ((u32) (mUnk_591c - 1) <= 1) {
            v4->Disable();
        }
    }
    mUnk_5a40 = v4;
    mUnk_5a4c = 0;
    v5 = mUnk_5a24.func_02012934(0, 1);
    if (v5) {
        v5->SetData(mUnk_5a20, 0);
        v5->func_v5(1 << mUnk_5a4c, 0);
        v5->SetPositionXY(0x2000, 0x2000);
        v5->mAnimSpeed = 0;
        v5->Enable();
        v5->mUsesFixedSortKey = 1;
        v5->mFixedSortKey = 0x5000;
    }
    mUnk_5a48 = v5;
}

struct ActorData *CSignScene::func_ov007_020d1d9c(s32 a1, s32 a2) {
    return (mUnk_59e0).FindOrLoadData(a1, a2, 0xd, 0, 0, 0, 0, 0, 0);
}

void CSignScene::func_ov007_020d1dd8() {
    struct UnkS32x4 sp14;

    s32 v1 = mUnk_5a68;
    s32 v2 = v1 * 0xa8 / mUnk_5a60;
    mUnk_5a64 = v1;
    sp14.mUnk_00 = 0x1000;
    sp14.mUnk_0c = 0x1000;
    sp14.mUnk_04 = 0;
    sp14.mUnk_08 = 0;
    G2x_SetBGyAffine_(&reg_G2_BG3PA, (const s32 *) &sp14, 0x80, 0x60, -(v2 - 1), 0);
    for (s32 v3 = 0; v3 < 0x15; v3++) {
        s32 v4;
        if (v2 > 8) {
            v4 = 8;
            v2 -= 8;
        } else {
            v4 = v2;
            v2 = 0;
        }
        func_ov007_020d238c(0, 2, (u16) v4, 0x18, 1, 1, v3 + 6, 0);
    }
}

void CSignScene::func_ov007_020d1ebc() {
    mUnk_3558.Init(1, 0);
    switch (mUnk_591c) {
        case 0:
        case 2:
        case 4:
        case 5:
            mUnk_5918 = 0x1366;
            mUnk_3558.StartLoadMenu(1, mUnk_5918, 0x2000, 0x1400, 0, 1, 0);
            break;
        case 1:
            mUnk_5918 = 0x135d;
            mUnk_3558.StartLoadMenu(1, mUnk_5918, 0x2000, 0x1400, 0, 1, 0);
            break;
        case 3:
            mUnk_5918 = 0x136f;
            mUnk_3558.StartLoadMenu(1, mUnk_5918, 0x2000, 0x1400, 0, 1, 0);
            mUnk_3558.SetButtonVisible(1, 0, 0);
            mUnk_3558.SetButtonVisible(1, 1, 0);
            mUnk_3558.SetButtonVisible(1, 2, 0);
            if (mUnk_5920 & 1) {
                mUnk_3558.SetButtonVisible(1, 0, 1);
            }
            if (mUnk_5920 & 4) {
                mUnk_3558.SetButtonVisible(1, 1, 1);
            }
            if (mUnk_5920 & 2) {
                mUnk_3558.SetButtonVisible(1, 2, 1);
            }
            break;
        case 6: {
            s32 a = 1;
            mUnk_5918 = 0x1370;
            mUnk_3558.StartLoadMenu(1, mUnk_5918, 0, 0x6000, 0, 1, 0);
            u16 b = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
            if (b == 0x21) {
                mUnk_3558.SetButtonVisible(1, 0, 1);
                mUnk_3558.SetButtonVisible(1, 1, 1);
                mUnk_3558.SetButtonVisible(1, 2, 1);
                mUnk_3558.SetButtonVisible(1, 3, 1);
                mUnk_3558.SetButtonVisible(1, 4, 1);
                mUnk_3558.SetButtonAnimation(1, 0, 2);
                if (data_020bd32c.func_0205c3c8(1) == 1) {
                    mUnk_3558.SetButtonAnimation(1, 1, 2);
                    a |= 2;
                }
                if (data_020bd32c.func_0205c3c8(2) == 1) {
                    mUnk_3558.SetButtonAnimation(1, 2, 2);
                    a |= 4;
                }
                if (data_020bd32c.func_0205c3c8(4) == 1) {
                    mUnk_3558.SetButtonAnimation(1, 3, 2);
                    a |= 8;
                }
                if (data_020bd32c.func_0205c3c8(5) == 5) {
                    mUnk_3558.SetButtonAnimation(1, 4, 2);
                    a |= 0x10;
                }
                if ((a & 0x1f) == 0x1f) {
                    mUnk_3558.SetButtonAnimation(1, 5, 6);
                } else if ((a & 0xf) == 0xf) {
                    mUnk_3558.SetButtonAnimation(1, 5, 5);
                } else if ((a & 7) == 7) {
                    mUnk_3558.SetButtonAnimation(1, 5, 4);
                } else if ((a & 3) == 3) {
                    mUnk_3558.SetButtonAnimation(1, 5, 3);
                } else {
                    mUnk_3558.SetButtonVisible(1, 5, 0);
                }
            } else if (b > 0x21) {
                mUnk_3558.SetButtonAnimation(1, 0, 2);
                mUnk_3558.SetButtonAnimation(1, 1, 2);
                mUnk_3558.SetButtonAnimation(1, 2, 2);
                mUnk_3558.SetButtonAnimation(1, 3, 2);
                mUnk_3558.SetButtonAnimation(1, 4, 2);
                mUnk_3558.SetButtonAnimation(1, 5, 6);
            }
            break;
        }
    }
}

void CSignScene::func_ov007_020d238c(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    mUnk_58e0.func_0201b470(a1, a2, a3, a4, a5, a6, a7, a8);
    mUnk_58e0.func_0201b5a8();
}
