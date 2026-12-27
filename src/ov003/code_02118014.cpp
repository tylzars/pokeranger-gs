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

void CSkyGamePlayerControl::func_ov003_02118014(CSkyPlayer *a1, SkyCamera *a2) {
    class CSkyPlayer *v1;

    mUnk_04 = a1;
    mUnk_08 = a2;
    mUnk_1c = 0;
    mUnk_20 = 0;
    mUnk_2a = 0;
    mUnk_2c = 0;
    mUnk_24 = 0;
    v1 = mUnk_04;
    v1->mFlags |= 2;
    mUnk_04->mMoveState = SKY_PLAYER_MOVE_IDLE;
    mUnk_30 = 0;
    mUnk_34 = 0x3999;
    mUnk_04->StartAnimSequence(1);
}

void CSkyGamePlayerControl::Update(CSkyContext *a1) {
    s32 v1;

    v1 = 0;
    if (a1->mPlayer.mMoveState == SKY_PLAYER_MOVE_GAME_CONTROL) {
        if ((mUnk_04->mFlags & SKY_PLAYER_JUST_HIT) == 0) {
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

void CSkyGamePlayerControl::func_ov003_021180d4(CSkyContext *a1, s32 a2) {
    s32 v1;
    class CSkyPlayer *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (mUnk_04->mIsVariant != FALSE) {
        v1 = mUnk_24 + 1;
        mUnk_24 = v1;
        if (v1 >= 0xb4) {
            mUnk_24 = 0;
        }
        v2 = mUnk_04;
        if (mUnk_24 >= 0x90) {
            if (v2->mAnimSequence != 0) {
                v2->mRequestedAnimSequence = 0;
            }
        } else if (v2->mAnimSequence != 1) {
            v2->mRequestedAnimSequence = 1;
        }
    }
    func_ov003_021181a0(a1, 1);
    if (a2 != 0) {
        mUnk_30 += 0x333;
        if (mUnk_30 > mUnk_34) {
            mUnk_30 = mUnk_34;
        }
        mUnk_04->mScreenMoveAngle = mUnk_28;
    } else {
        mUnk_30 -= 0x333;
        if (mUnk_30 < 0) {
            mUnk_30 = 0;
        }
    }
    mUnk_04->MoveOnScreen(mUnk_30);
}

void CSkyGamePlayerControl::func_ov003_021181a0(CSkyContext *a1, s32 a2) {
    struct SkyCamera *p = gSkyCameras;
    s32 v1 = p->mAngles.x;
    s32 v2 = p->mAngles.y;
    s32 v3 = p->mAngles.z;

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
    s32 v4 = a1->mFlags;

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
                if (v3 > 36.408890f) {
                    v3 -= 36.408890f;
                } else if (v3 < -36.408890f) {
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

        if (v8 > 18.204445f) {
            v1 += 18.204445f;
        } else if (v8 < -18.204445f) {
            v1 -= 18.204445f;
        } else {
            v1 = v7;
        }
    }
    p->mAngles.x = v1;
    p->mAngles.y = v2;
    p->mAngles.z = v3;
}

s32 CSkyGamePlayerControl::func_ov003_02118410() {
    CTouchPanel *v1;
    CActor *v2;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;

    v1 = gTouchInput.GetTouchPanel();
    if (v1->mDown != 0) {
        v2 = mUnk_04;
        Vec2 pos __attribute__((aligned(4))) = *v2->GetPosition();
        y = v1->mY << 0xc;
        x = v1->mX << 0xc;
        dx = x - pos.mX;
        dy = y - pos.mY;
        if ((dx < 0 ? -dx : dx) >= 0x8000 || (dy < 0 ? -dy : dy) >= 0x8000) {
            mUnk_0c = x;
            mUnk_10 = y;
            mUnk_28 = FX_Atan2Idx(dy, dx);
            return 1;
        }
        mUnk_0c = pos.mX;
        mUnk_10 = pos.mY;
        mUnk_30 = 0;
    }
    return 0;
}

s32 CSkyGamePlayerControl::func_ov003_021184d4() {
    u16 v1;

    v1 = gKeyInput.GetPadKey()->mDown & 0xf0;
    if (v1 != 0) {
        Vec2 pos = *mUnk_04->GetPosition();
        Vec2 to = *mUnk_04->GetPosition();
        if ((v1 & 0x10) != 0) {
            to.mX += 0xa000;
        } else if ((v1 & 0x20) != 0) {
            to.mX -= 0xa000;
        }
        if ((v1 & 0x80) != 0) {
            to.mY += 0xa000;
        } else if ((v1 & 0x40) != 0) {
            to.mY -= 0xa000;
        }
        mUnk_28 = FX_Atan2Idx(to.mY - pos.mY, to.mX - pos.mX);
        return 1;
    }
    return 0;
}

inline CSkyContext::~CSkyContext() {}
