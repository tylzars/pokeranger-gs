#include "unk_plain_types.h"
#include "main/code_0204f000.h"
#include "main/code_0204f230.h"
#include "main/code_02000b98.h"
#include "main/code_0204fea8.h"
#include "main/code_0200fbcc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "fx_sincos.h"
#include "main/code_0204e55c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "code_02094ec4.h"
#include "code_0208cf44.h"
#include "main/code_02045bb4.h"
#include "main/code_02043bdc.h"
#include "main/code_020422a4.h"
#include "main/code_0204d88c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204b960.h"
#include "main/code_02010000.h"
#include "main/code_0200e724.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_02050b60.h"
#include "main/code_02053fac.h"
#include "main/code_0200910c.h"
#include "main/code_0205167c.h"
#include "unk_virtuals.h"
#include "fx_mtx44.h"
#include "main/code_0205103c.h"
#include "main/code_0201071c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_02012314.h"
#include "main/code_02028e3c.h"
#include "main/code_020528fc.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "main/code_02010668.h"

CActorEffect::CActorEffect() {
    mUnk_1e8 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_260[i] = 0;
    }
    func_02050b60();
}

CActorEffect::~CActorEffect() {
    func_02050b9c();
}

void CActorEffect::func_02050b60() {
    mUnk_1e6 = 0;
    mUnk_242 = 0;
    mUnk_240 = 1;
    mUnk_25c = 0;
    mUnk_244 = 0;
    mUnk_248 = 0;
    mUnk_24c = 0;
    mUnk_1ec = 0;
    mUnk_1f4 = 0x1000;
}

void CActorEffect::func_02050b9c() {
    mUnk_1e6 = 0;
    mUnk_242 = 0;
    mUnk_240 = 1;
    mUnk_244 = 0;
    mUnk_248 = 0;
    mUnk_24c = 0;
    mUnk_25c = 0;
    mUnk_1ec = 0;
    mUnk_1f4 = 0x1000;
}

void CActorEffect::func_v2(s32 a1) {
    if (mUnk_1e6 == 4) {
        Disable();
        return;
    }
    func_02050c00(a1);
}

void CActorEffect::func_02050c00(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = mUnk_1e6;
    v2 = mUnk_1e0;
    mUnk_1e7 = 5;
    v3 = mUnk_1e6;
    switch (v3) {
        case 1:
            v4 = mUnk_1d4;
            if (v4 > 0) {
                mUnk_1e0 = mUnk_1e0 + a1;
                if (v2 >= mUnk_1d4) {
                    func_02051a1c();
                }
            } else if (v4 == -2) {
                v6 = mAnimPlayer.mCommandPos == 0;
                if (v6 != 0) {
                    func_02051a1c();
                }
                func_v26();
            } else if (v4 == -3) {
                v5 = (mHeightMotion.mFlags & 0x80000000) != 0;
                if (v5 == 0) {
                    func_02051a1c();
                }
            } else if (v4 == -4 && IsMoving() == 0) {
                func_02051a1c();
            }
            break;
        case 2:
            v7 = mUnk_1d8;
            if (v7 > 0) {
                mUnk_1e0 = mUnk_1e0 + a1;
                if (v2 >= mUnk_1d8) {
                    mUnk_1e0 = 0;
                    func_v23(mUnk_1dc);
                }
            } else if (v7 == -2) {
                v9 = mAnimPlayer.mCommandPos == 0;
                if (v9 != 0) {
                    mUnk_1e0 = 0;
                    func_v23(mUnk_1dc);
                }
            } else if (v7 == -3) {
                v8 = (mHeightMotion.mFlags & 0x80000000) != 0;
                if (v8 == 0) {
                    func_v23(mUnk_1dc);
                }
            } else if (v7 == -4 && IsMoving() == 0) {
                func_v23(mUnk_1dc);
            }
            break;
        case 3:
            if (mUnk_1dc == -2) {
                v10 = mAnimPlayer.mCommandPos == 0;
                if (v10 != 0) {
                    mUnk_1e0 = 0;
                    mUnk_1e6 = 4;
                }
            } else {
                mUnk_1e0 = mUnk_1e0 + a1;
                if (v2 >= mUnk_1dc) {
                    mUnk_1e0 = 0;
                    mUnk_1e6 = 4;
                }
            }
            break;
    }
    v11 = mUnk_1e6;
    if (v1 != v11) {
        mUnk_1e7 = v11;
    }
    if ((u32) ((mUnk_1e6 + 0xff) & 0xff) <= 2) {
        CActor::func_v2(a1);
        mUnk_218 = GetPosition()->mUnk_00;
        v12 = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
        mUnk_21c = GetPosition()->mUnk_04 - v12;
    }
    func_02050f2c();
    func_v25(a1);
    func_0205167c(a1);
    if (mUnk_242 == 7) {
        return;
    }
    v13 = mUnk_1f4;
    v14 = mUnk_1f8;
    v15 = FX_Mul(v13, v14);
    mDrawImp.mScaleX = v15;
    mDrawImp.mScaleY = v15;
}

s32 CActorEffect::func_02050f2c() {
    s32 v3;
    s32 v4;
    s32 v7;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v14;
    s32 v15;

    if (mUnk_1e6 == 1) {
        if (mUnk_1e4 == 1) {
            if (mUnk_1e0 >= mUnk_1d4) {
                mUnk_1f4 = 0x1000;
            } else {
                v3 = mUnk_1e0 << 0xc;
                v4 = mUnk_1d4 << 0xc;
                mUnk_1f4 = (((s64) v3 << 0xc) / v4);
            }
        } else {
            if (mUnk_1e0 >= mUnk_1d4) {
                mAlpha = 0x1f;
            } else {
                mAlpha = ((mUnk_1e0 << 5) - mUnk_1e0) / mUnk_1d4;
            }
        }
    }
    v7 = mUnk_1e6;
    if (v7 != 3 || (v7 = (s32) mUnk_260[2]) != 0) {
        return v7;
    }
    if (mUnk_1e5 == 1) {
        if (mUnk_1e0 >= mUnk_1dc) {
            mUnk_1f4 = 0x1000;
            return 0x1000;
        }
        v10 = mUnk_1dc - mUnk_1e0 << 0xc;
        v11 = mUnk_1dc << 0xc;
        v12 = (((s64) v10 << 0xc) / v11);
        mUnk_1f4 = v12;
        return v12;
    }
    if (mUnk_1e0 >= mUnk_1dc) {
        mAlpha = 0;
        return 0;
    }
    v14 = mUnk_1dc - mUnk_1e0;
    v15 = ((v14 << 5) - v14) / mUnk_1dc;
    mAlpha = v15;
    return v15;
}

static inline s32 func_0205103c_inline5(u16 a) {
    return FX_SinIdx(a);
}

static inline void func_0205103c_inline(CActorEffect *a, u16 b) {
    a->mDrawImp.mAngle = b;
    a->mDrawImp.mSin = FX_SinIdx(a->mDrawImp.mAngle);
    a->mDrawImp.mCos = FX_CosIdx(a->mDrawImp.mAngle);
}

static inline BOOL func_0205103c_inline2(CActorEffect *a) {
    return (a->mHeightMotion.mFlags & 0x80000000) != 0;
}

static inline void func_0205103c_inline3(CActorEffect *a, u16 b, s32 c) {
    s32 d = FX_CosIdx(b);
    a->mUnk_210.mUnk_00 = a->mUnk_208.mUnk_00 + FX_Mul(d, c);
    d = FX_SinIdx(b);
    a->mUnk_210.mUnk_04 = a->mUnk_208.mUnk_04 + FX_Mul(d, c);
}

static inline void func_0205103c_inline4(CActorEffect *a, CActorEffect *b, u16 c, s32 d) {
    s32 e = FX_CosIdx(c);
    s32 f = func_0205103c_inline5(c);
    a->SetPositionXY(b->mUnk_200.mUnk_00 + FX_Mul(e, d), b->mUnk_200.mUnk_04 + FX_Mul(f, d));
}

void CActorEffect::func_v25(s32 a1) {
    CActorEffect *a = this;

    if (a->mUnk_240 == 0 && a->mUnk_1ec != 0) {
        func_0205103c_inline(a, a->mUnk_1ec + a->mDrawImp.mAngle);
    }
    if (a->mUnk_24c == 1) {
        if (a->mUnk_1f0 == a->mUnk_248) {
            a->mUnk_244 = 0;
            a->mUnk_248 = 0;
            a->mUnk_24c = 0;
        } else {
            a->mUnk_1f0 += a->mUnk_244;
            if (a->mUnk_244 >= 0) {
                if (a->mUnk_1f0 >= a->mUnk_248) {
                    a->mUnk_1f0 = a->mUnk_248;
                }
            } else if (a->mUnk_1f0 <= a->mUnk_248) {
                a->mUnk_1f0 = a->mUnk_248;
            }
        }
    }
    switch (a->mUnk_242) {
        case 0:
            break;
        case 1:
            if (a->mUnk_24c == 1) {
                a->mMover.StartAngleMove(a->mFacingAngle, a->mUnk_1f0);
            }
            break;
        case 4: {
            struct Unk0205f634 *b = &a->mUnk_224.mUnk_00_7;
            b->mUnk_04 += b->mUnk_06;
            a->mMover.StartAngleMove(b->mUnk_04, a->mUnk_1f0);
            if (a->mUnk_240 != 0) {
                func_0205103c_inline(a, b->mUnk_04 - 0x4000);
            }
            break;
        }
        case 9:
            if (a->mUnk_1fc != a->mUnk_224.mUnk_00_10.mUnk_0c) {
                a->mUnk_1fc += a->mUnk_224.mUnk_00_10.mUnk_10;
                if (a->mUnk_1fc >= a->mUnk_224.mUnk_00_10.mUnk_0c) {
                    a->mUnk_1fc = a->mUnk_224.mUnk_00_10.mUnk_0c;
                }
                s32 b = a->mUnk_1fc;
                s32 c = FX_Mul(b, a->mUnk_224.mUnk_00_10.mUnk_14);
                a->mMover.mRadiusX = b;
                a->mMover.mRadiusY = c;
            }
            break;
        case 10: {
            struct Unk0205103cF *b = &a->mUnk_224.mUnk_00_11;
            b->mUnk_04 += b->mUnk_08;
            s32 c = FX_CosIdx(b->mUnk_0c);
            a->mUnk_200.mUnk_00 += FX_Mul(c, a->mUnk_1f0);
            c = FX_SinIdx(b->mUnk_0c);
            a->mUnk_200.mUnk_04 += FX_Mul(c, a->mUnk_1f0);
            a->mUnk_1ea += b->mUnk_0e;
            c = func_0205103c_inline5(a->mUnk_1ea);
            func_0205103c_inline4(this, a, b->mUnk_0c + 0x4000, FX_Mul(c, b->mUnk_04));
            break;
        }
    }
    if (a->mUnk_1e6 == 2) {
        switch (a->mUnk_242) {
            case 0:
                break;
            case 5: {
                struct Unk0205103cC *b = &a->mUnk_224.mUnk_00_8;
                if (!func_0205103c_inline2(a)) {
                    a->mMover.StartAngleMove(b->mUnk_08, 0);
                }
                break;
            }
            case 6:
            case 8:
                a = this;
                break;
            case 7: {
                struct Unk0205103cD *b = &a->mUnk_224.mUnk_00_9;
                if (a->mDrawImp.mScaleX < b->mUnk_10) {
                    a->mUnk_1ea += b->mUnk_16;
                    SetFacingAngle(a->mUnk_1ea);
                    func_0205103c_inline(a, a->mUnk_1ea);
                    s32 c = b->mUnk_0c + a->mDrawImp.mScaleX;
                    if (c >= b->mUnk_10) {
                        c = b->mUnk_10;
                    }
                    a->mDrawImp.mScaleX = c;
                    a->mDrawImp.mScaleY = 0x1000;
                    func_0205103c_inline3(a, a->mUnk_1ea, c << 7);
                } else if (b->mUnk_16 != 0) {
                    a->mUnk_1ea += b->mUnk_16;
                    SetFacingAngle(a->mUnk_1ea);
                    func_0205103c_inline(a, a->mUnk_1ea);
                    func_0205103c_inline3(a, a->mUnk_1ea, b->mUnk_10 << 7);
                }
                break;
            }
        }
    }
    if (a->mUnk_1e6 == 3) {
        switch (a->mUnk_242) {
            case 7: {
                struct Unk0205103cD *b = &a->mUnk_224.mUnk_00_9;
                a->mMover.StartAngleMove(b->mUnk_14, b->mUnk_08);
                a->mUnk_208 = *GetPosition();
                func_0205103c_inline3(a, a->mFacingAngle, a->mDrawImp.mScaleX << 7);
                break;
            }
        }
    }
}

void CActorEffect::func_0205167c(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = mUnk_25c;
    switch (v1) {
        case 1:
            v2 = mUnk_1f8;
            if (mUnk_1e9 == 0) {
                v4 = v2 + mUnk_250.mUnk_00[2];
                mUnk_1f8 = v4;
                v5 = mUnk_250.mUnk_00[1];
                if (v4 < v5) {
                    return;
                }
                mUnk_1f8 = v5;
                mUnk_1e9 = 1;
                return;
            }
            v6 = v2 - mUnk_250.mUnk_00[2];
            mUnk_1f8 = v6;
            v7 = mUnk_250.mUnk_00[0];
            if (v6 > v7) {
                return;
            }
            mUnk_1f8 = v7;
            mUnk_1e9 = 0;
            break;
        case 2:
            v8 = mUnk_250.mUnk_00[2];
            if (v8 > 0) {
                v9 = mUnk_1f8 + v8;
                mUnk_1f8 = v9;
                v10 = mUnk_250.mUnk_00[1];
                if (v9 < v10) {
                    return;
                }
                mUnk_1f8 = v10;
                mUnk_25c = 0;
                return;
            }
            if (v8 < 0) {
                v11 = mUnk_1f8 + v8;
                mUnk_1f8 = v11;
                v12 = mUnk_250.mUnk_00[1];
                if (v11 > v12) {
                    return;
                }
                mUnk_1f8 = v12;
                mUnk_25c = 0;
                return;
            }
            mUnk_1f8 = mUnk_250.mUnk_00[1];
            mUnk_25c = 0;
            break;
    }
}

void CActorEffect::func_v3() {
    if ((u32) ((mUnk_1e6 + 0xff) & 0xff) > 2) {
        return;
    }
    CActor::func_v3();
}

s32 CActorEffect::func_02051784(s32 a1, struct ActorData *a2) {
    mUnk_260[a1] = a2;
    return 1;
}

void CActorEffect::func_02051794(void *a1) {
    MIi_CpuCopyFast(a1, &mUnk_224, 0x20);
}

void CActorEffect::func_020517b0(void *a1) {
    MIi_CpuCopyFast(a1, &mUnk_244, 0xc);
}

void CActorEffect::func_020517cc(void *a1) {
    MIi_CpuCopyFast(a1, &mUnk_250, 0x10);
}

void func_020517e8(CActorEffect *a0, s32 a1) {
    a0->SetFacingAngle(a1);
    if (a0->mUnk_240 != 0 && a0->mAnimPlayer.mDirectionKind == 0) {
        a0->func_02053858_inline2(a1 - 0x4000);
        return;
    }
    a0->func_02053858_inline2(0);
}

s32 CActorEffect::func_v22(s32 a1, s32 a2, s32 a3) {
    if (a1) {
        mUnk_1e6 = 1;
    } else if (a2) {
        mUnk_1e6 = 2;
    } else if (a3) {
        mUnk_1e6 = 3;
    } else {
        mUnk_1e6 = 4;
    }
    mUnk_1e0 = 0;
    mUnk_1d4 = a1;
    mUnk_1d8 = a2;
    mUnk_1dc = a3;
    mUnk_1f4 = 0x1000;
    mAlpha = 0x1f;
    if (a1) {
        if (mUnk_1e4 == 1) {
            mUnk_1f4 = 0;
        } else {
            mAlpha = 0;
        }
    }
    SetData(0, 0);
    func_v26();
    func_02051c24();
    func_0205209c();
    if (mUnk_242 != 7) {
        mDrawImp.mScaleY = mDrawImp.mScaleX = FX_Mul(mUnk_1f4, mUnk_1f8);
    }
    if (mUnk_1e6 == 4) {
        return 0;
    }
    Enable();
    return 1;
}

s32 CActorEffect::func_v23(s32 a1) {
    s32 v1;

    v1 = a1 != 0 ? 3 : 4;
    mUnk_1e6 = v1;
    if (mUnk_242 == 3) {
        mMover.StartMoveByFrames_inline();
    }
    if (mUnk_242 == 7) {
        mUnk_1f4 = 0x1000;
    }
    mAlpha = 0x1f;
    func_v26();
    mUnk_1e0 = 0;
    mUnk_1dc = a1;
    return 1;
}

void CActorEffect::func_02051a1c() {
    mUnk_1e0 = 0;
    if (mUnk_1d8 != 0) {
        mUnk_1e6 = 2;
        func_v26();
        return;
    }
    func_v23(mUnk_1dc);
}

void CActorEffect::func_v26() {
    switch (mUnk_1e6) {
        case 1:
            if (mUnk_260[0]) {
                SetData(mUnk_260[0], 0);
                func_v5(1, 1);
            } else if (mUnk_260[1]) {
                SetData(mUnk_260[1], 0);
                func_v5(1, 1);
            }
            break;
        case 2:
            if (mData != mUnk_260[1] && mUnk_260[1]) {
                SetData(mUnk_260[1], 0);
                func_v5(1, 1);
            }
            break;
        case 3:
            if (mUnk_260[2]) {
                SetData(mUnk_260[2], 0);
                func_v5(1, 0);
            } else if (mData != mUnk_260[1] && mUnk_260[1]) {
                SetData(mUnk_260[1], 0);
                func_v5(1, 1);
            }
            break;
    }
}

void CActorEffect::func_v27() {
    s32 v1;
    ActorData *v2;
    ActorData *v3;
    ActorData *v4;
    ActorData *v5;
    ActorData *v6;

    v1 = mUnk_1e6;
    switch (v1) {
        case 1:
            v2 = mUnk_260[0];
            if (v2 != 0) {
                SetData(v2, 0);
                return;
            }
            v3 = mUnk_260[1];
            if (v3 == 0) {
                return;
            }
            SetData(v3, 0);
            break;
        case 2:
            v4 = mUnk_260[1];
            if (v4 == 0) {
                return;
            }
            SetData(v4, 0);
            break;
        case 3:
            v5 = mUnk_260[2];
            if (v5 != 0) {
                SetData(v5, 0);
                return;
            }
            v6 = mUnk_260[1];
            if (v6 == 0) {
                return;
            }
            SetData(v6, 0);
            break;
    }
}

static inline void func_02051c24_inline(CActorEffect *a0, const u16 &a1) {
    if (a0->mUnk_240 != 0) {
        a0->mDrawImp.mAngle = a1 - 0x4000;
        a0->mDrawImp.mSin = FX_SinIdx(a0->mDrawImp.mAngle);
        a0->mDrawImp.mCos = FX_CosIdx(a0->mDrawImp.mAngle);
    } else {
        a0->SetFacingAngle(a1);
    }
}

void CActorEffect::func_02051c24() {
    Unk020031ac b24;
    Unk020031ac b16;
    Unk020031ac b8;

    mUnk_1f0 = 0;
    switch (mUnk_242) {
        case 1: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            mMover.StartAngleMove(v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 2: {
            UnkStruct_020507c0C *v1 = &mUnk_224.mUnk_00_2;
            s32 v2 = v1->mUnk_04.mUnk_00;
            s32 v3 = v1->mUnk_04.mUnk_04;
            b24.mUnk_00 = v2;
            b24.mUnk_04 = v3;
            StartMoveBySpeed(&b24, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_0c);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 4: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            mMover.StartAngleMove(v1->mUnk_04, v1->mUnk_00);
            func_02051c24_inline(this, v1->mUnk_04);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 5: {
            UnkStruct_020507c0D *v1 = &mUnk_224.mUnk_00_3;
            mMover.StartAngleMove(v1->mUnk_08, v1->mUnk_00);
            mHeightMotion.StartJump(v1->mUnk_04, v1->mUnk_0a, 0);
            func_02051c24_inline(this, v1->mUnk_08);
            mUnk_1f0 = v1->mUnk_00;
            break;
        }
        case 6: {
            UnkStruct_020507c0B *v1 = &mUnk_224.mUnk_00_1;
            s32 v2 = v1->mUnk_00;
            s32 v3 = (v1->mUnk_04 + 1) * v1->mUnk_04 / 2;
            mHeightMotion.StartAccelerated(v2, 0, 0, ((s64) v2 << 12) / (v3 << 12));
            break;
        }
        case 8: {
            UnkStruct_020507c0E *v1 = &mUnk_224.mUnk_00_4;
            SetPositionXY(v1->mUnk_00 - v1->mUnk_08, v1->mUnk_04);
            u16 v2 = v1->mUnk_10;
            s32 v3 = v1->mUnk_04;
            b8.mUnk_00 = v1->mUnk_00;
            b8.mUnk_04 = v3;
            mMover.StartMoveByFrames(&b8, v2);
            mHeightMotion.StartFall(v1->mUnk_0c, v1->mUnk_10);
            break;
        }
        case 7:
            mUnk_1ea = mUnk_224.mUnk_00_5.mUnk_14;
            mDrawImp.mScaleX = 0;
            mDrawImp.mScaleY = 0x1000;
            SetFacingAngle(mUnk_1ea);
            mDrawImp.ClearAfterimages_inline(mUnk_1ea);
            mUnk_208 = *GetPosition();
            mUnk_210 = *GetPosition();
            break;
        case 9: {
            UnkStruct_020507c0G *v1 = &mUnk_224.mUnk_00_6;
            mUnk_1fc = v1->mUnk_08;
            s32 v2 = v1->mUnk_04;
            b16.mUnk_00 = v1->mUnk_00;
            b16.mUnk_04 = v2;
            mMover.StartEllipseMove(&b16, mUnk_1fc, FX_Mul(mUnk_1fc, v1->mUnk_14), v1->mUnk_18, v1->mUnk_1a);
            break;
        }
        case 10:
            mUnk_200.mUnk_00 = GetPosition()->mUnk_00;
            mUnk_200.mUnk_04 = GetPosition()->mUnk_04;
            mUnk_1f0 = mUnk_224.mUnk_00;
            break;
    }
}

void CActorEffect::func_0205209c() {
    s32 v1;

    mUnk_1f8 = 0x1000;
    v1 = mUnk_25c;
    if (v1 != 1) {
        if (v1 == 2) {
            mUnk_1f8 = mUnk_250.mUnk_00[0];
        }
        return;
    }
    mUnk_1f8 = mUnk_250.mUnk_00[0];
    mUnk_1e9 = 0;
}

void CActorEffect::func_v24() {
    s32 v1;

    mUnk_218 = GetPosition()->mUnk_00;
    v1 = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;
    mUnk_21c = GetPosition()->mUnk_04 - v1;
}
