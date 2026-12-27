#include "unk_plain_types.h"
#include "ov003/code_020ea688.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02041f14.h"
#include "main/code_02052d68.h"
#include "main/code_0205f000.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020edb9c.h"
#include "main/code_0201071c.h"

static inline void func_ov003_020ea688_inline(struct Unkov003_020ea56cV *a0) {
    a0->mUnk_28 = 1;
    a0->mUnk_26 = 0;
    a0->mUnk_24 = a0->mUnk_4f4->mUnk_4c;
    if (a0->mUnk_27 != 0) {
        a0->mUnk_27--;
    }
    if (a0->mUnk_27 == 0) {
        a0->mUnk_26 = 3;
        a0->mUnk_24 = 0x1e;
    }
}

static inline void func_ov003_020ea688_inline2(struct Unkov003_020ea56cV *a0, s32 y, s32 x) {
    CActor *v33 = a0->mUnk_2dc;
    s32 v36 = v33->mHeightMotion.mBaseHeight + v33->mHeightMotion.mOffset;
    Unk020031ac *v37 = v33->GetPosition();
    a0->mUnk_2e0.SetPositionXY(v37->mUnk_00 + (x << 4), v33->GetPosition()->mUnk_04 - v36 + (y << 4));
}

void Unkov003_020ea56cV::func_ov003_020ea688(s32 a1) {
    switch (mUnk_26) {
        case 0:
            if (mUnk_24 != 0) {
                mUnk_24--;
            } else {
                mUnk_24 = 0x3c;
                mUnk_26 = 1;
                mUnk_28 = 0;
                mUnk_f8.func_v5(8, 1);
                gSoundManager.StartStreamTwin(mUnk_4f0->mUnk_2e, 0x40);
            }
            break;
        case 1:
            if (mUnk_f8.mAnimPlayer.mLooped != FALSE || mUnk_f8.mAnimPlayer.func_ov003_020efebc_inline()) {
                mUnk_26 = 2;
                if (mUnk_f8.HasAnim(0x10)) {
                    mUnk_f8.func_v5(0x10, 1);
                    if (mUnk_f8.mAnimPlayer.mLoops == TRUE) {
                        mUnk_29 = 1;
                    } else {
                        mUnk_29 = 0;
                    }
                }
                mUnk_f4->func_v6(&mUnk_f8, mUnk_f8.mFacingAngle);
                mUnk_24 = 0x1e;
            }
            break;
        case 2:
            if (mUnk_4f0->mUnk_54 != 0 || mUnk_29 != 0) {
                if (mUnk_24 != 0) {
                    mUnk_24--;
                } else if (mUnk_f4->mUnk_0f == 0) {
                    if (mUnk_f8.mAnimPlayer.mLooped != FALSE || mUnk_f8.mAnimPlayer.func_ov003_020efebc_inline()) {
                        if (mUnk_f8.mAnimId == 0x10 && mUnk_f8.HasAnim(0x20)) {
                            mUnk_f8.func_v5(0x20, 1);
                        } else {
                            func_ov003_020ea688_inline(this);
                        }
                    }
                }
            } else {
                if (mUnk_f4->mUnk_0f == 0) {
                    s32 v18 = 1;
                    if (mUnk_28 == 0) {
                        if (mUnk_f8.mAnimPlayer.mLooped != FALSE || mUnk_f8.mAnimPlayer.func_ov003_020efebc_inline()) {
                            if (mUnk_f8.mAnimId == 0x10 && mUnk_f8.HasAnim(0x20)) {
                                mUnk_f8.func_v5(0x20, 1);
                                v18 = 0;
                            }
                        } else {
                            v18 = 0;
                        }
                    }
                    if (v18 != 0) {
                        func_ov003_020ea688_inline(this);
                    }
                } else if (mUnk_28 == 0) {
                    switch (mUnk_f8.mAnimId) {
                        case 0x10:
                            if (mUnk_f8.mAnimPlayer.mLooped != FALSE ||
                                mUnk_f8.mAnimPlayer.func_ov003_020efebc_inline()) {
                                if (!mUnk_f8.HasAnim(0x20)) {
                                    mUnk_28 = 1;
                                } else {
                                    mUnk_f8.func_v5(0x20, 1);
                                }
                            }
                            break;
                        case 0x20:
                            if (mUnk_f8.mAnimPlayer.func_ov003_020efebc_inline()) {
                                mUnk_28 = 1;
                            }
                            break;
                    }
                }
            }
            break;
        case 3:
            if (mUnk_24 != 0) {
                mUnk_24--;
            } else {
                mUnk_26 = 4;
                mUnk_24 = 0x1e;
            }
            break;
        case 4:
            if (mUnk_24 != 0) {
                mUnk_24--;
                s32 v24 = 0x1e - mUnk_24;
                s32 v25 = 0xa - v24;
                mUnk_2dc->mHeightMotion.mBaseHeight = v24 * (v24 * v24) * 0x333;
                if (v25 < 0) {
                    v25 = 0;
                }
                CActor *v26 = mUnk_2dc;
                v26->mDrawImp.mScaleX = 4096.0f * (0.1f * v25);
                v26->mDrawImp.mScaleY = 4096.0f * (1.0f + 0.1f * (10 - v25));
                CActor *v27 = mUnk_2dc;
                s32 v28 = v27->mHeightMotion.mBaseHeight + v27->mHeightMotion.mOffset;
                if (v27->GetPosition()->mUnk_04 - v28 < 0) {
                    mUnk_f4->func_v9();
                    mUnk_22 = 4;
                }
            } else {
                mUnk_f4->func_v9();
                mUnk_22 = 4;
            }
            break;
        case 5:
            if (mUnk_24 != 0) {
                mUnk_24--;
                UnkS16x3 *v32 = mUnk_2dc->mAnimPlayer.GetPoint(0);
                if (v32) {
                    func_ov003_020ea688_inline2(this, v32->mUnk_02, v32->mUnk_00);
                }
                mUnk_2e0.func_v2(a1);
            } else {
                if (mUnk_08 < 0x80000) {
                    mUnk_2dc->SetFacingAngle(0xb000);
                    mUnk_2dc->mMover.StartAngleMove(0xb000, 0x4000);
                } else {
                    mUnk_2dc->SetFacingAngle(0xd000);
                    mUnk_2dc->mMover.StartAngleMove(0xd000, 0x4000);
                }
                mUnk_24 = 0x50;
                mUnk_26 = 6;
            }
            break;
        case 6:
            if (mUnk_24 != 0 && mUnk_2dc->GetPosition()->mUnk_04 > -0xa000) {
                mUnk_24--;
                UnkS16x3 *v42 = mUnk_2dc->mAnimPlayer.GetPoint(0);
                if (v42) {
                    func_ov003_020ea688_inline2(this, v42->mUnk_02, v42->mUnk_00);
                }
                mUnk_2e0.func_v2(a1);
            } else {
                mUnk_26 = 7;
                mUnk_22 = 4;
                mUnk_f4->func_v9();
            }
            break;
    }
    if (mUnk_14 != 0) {
        mUnk_14--;
    }
}
