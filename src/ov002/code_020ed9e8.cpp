#include "ov002/code_020f5544.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020f7514.h"
#include "main/code_02003060.h"
#include "fx_mtx44.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020da1d0.h"
#include "code_02076ecc.h"

CFieldTargetObject::CFieldTargetObject() : mUnk_858(0), mUnk_875(0) {
    mUnk_7f4.mUnk_00 = 0;
    mUnk_7f4.mUnk_04 = 0;
    mUnk_7f4.mUnk_08 = 0;
    mUnk_7f4.mUnk_0c = 0;
    mUnk_804.mUnk_04 = this;
    mUnk_804.mUnk_0c = 0x5000;
    mUnk_818.mUnk_04 = this;
    mUnk_838.mUnk_04 = this;
    mUnk_7dc &= ~8;
    mUnk_87c.Init(mUnk_8a0, 0x20);
    mUnk_874_0 = 0;
    mUnk_874_1 = 0;
}

void CFieldTargetObject::func_v2(s32 a1) {
    CFieldActor::func_v2(a1);
    func_v30(a1);
}

s32 CFieldTargetObject::func_v30(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct TargetObjectParam *v4;
    s32 v6;
    s32 v5;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    CFieldContext *v15;

    v1 = mUnk_858;
    if (v1 == 1) {
        v2 = mAnimPlayer.mCommandPos == 0;
        if (v2 != 0) {
            func_v53(2, -1);
        }
    }
    if (mUnk_858 == 3) {
        v3 = mAnimPlayer.mCommandPos == 0;
        if (v3 != 0) {
            func_v53(4, -1);
        }
    }
    v4 = mUnk_920;
    v5 = v4->mAreaHeight << 0xc;
    v6 = v4->mAreaWidth << 0xc;
    v10 = GetPosition()->mY + (v4->mAreaY << 0xc) - v4->mAreaHeight * 0x1000 / 2;
    v12 = GetPosition()->mX + (mUnk_920->mAreaX << 0xc) - (mUnk_920->mAreaWidth << 0xc) / 2;
    v13 = mUnk_920->mIsEllipse;
    mUnk_818.mUnk_08.mUnk_00 = v12;
    mUnk_818.mUnk_08.mUnk_04 = v10;
    mUnk_818.mUnk_08.mUnk_08 = v6;
    mUnk_818.mUnk_08.mUnk_0c = v5;
    mUnk_818.mUnk_1c = v13;
    v14 = mUnk_920->mIsEllipse;
    mUnk_838.mUnk_08.mUnk_00 = v12;
    mUnk_838.mUnk_08.mUnk_04 = v10;
    mUnk_838.mUnk_08.mUnk_08 = v6;
    mUnk_838.mUnk_08.mUnk_0c = v5;
    mUnk_838.mUnk_1c = v14;
    v15 = gFieldContext;
    Vec2 p = v15->mCamera.mCenter;
    if (AbsValue(p.mX - GetPosition()->mX) < 0xc0000) {
        if (AbsValue(p.mY - GetPosition()->mY) < 0xa0000) {
            data_ov002_021298b0.func_ov002_020ec880(&mUnk_804, 1);
        }
    }
    return v1 != mUnk_858;
}

void CFieldTargetObject::func_v3() {
    CFieldActor::func_v3();
}

s32 CFieldTargetObject::func_v33(s32 a1) {
    if (func_v52() == 1) {
        return 0;
    }
    return func_v53(1, a1);
}

s32 CFieldTargetObject::func_v34(s32 a1) {
    if (func_v52() == 2) {
        return 0;
    }
    return func_v53(3, a1);
}

s32 CFieldTargetObject::func_v35(s32 a1) {
    return func_v53(0, a1);
}

void CFieldTargetObject::func_v39() {
    func_v53(2, -1);
}

void CFieldTargetObject::func_v40() {
    func_v53(4, -1);
}

void CFieldTargetObject::func_v29(s32 a1) {
    s32 v1;

    switch (a1) {
        case 0:
        default:
            v1 = 0;
            break;
        case 1:
            v1 = 2;
            break;
        case 2:
            v1 = 4;
            break;
    }
    func_v53(v1, -1);
}

void CFieldTargetObject::func_v31(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    mUnk_7f4.mUnk_00 = a1 - a3 << 0xc;
    mUnk_7f4.mUnk_04 = a2 - a3 << 0xc;
    v1 = a3 << 0xd;
    mUnk_7f4.mUnk_08 = v1;
    mUnk_7f4.mUnk_0c = v1;
}

void CFieldTargetObject::func_v32(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    v1 = a3 << 0xc;
    mUnk_7f4.mUnk_00 = (a1 << 0xc) - v1 / 2;
    mUnk_7f4.mUnk_04 = (a2 << 0xc) - (a4 << 0xc) / 2;
    mUnk_7f4.mUnk_08 = v1;
    mUnk_7f4.mUnk_0c = (a4 << 0xc);
}

void CFieldTargetObject::func_ov002_020edf6c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 y;
    s32 w;
    s32 x;
    s32 h = a4 << 0xc;
    y = GetPosition()->mY + (a2 << 0xc) - FX_Mul(h, 0x800);
    w = a3 << 0xc;
    x = GetPosition()->mX + (a1 << 0xc) - FX_Mul(w, 0x800);

    mUnk_818.mUnk_08.mUnk_00 = x;
    mUnk_818.mUnk_08.mUnk_04 = y;
    mUnk_818.mUnk_08.mUnk_08 = w;
    mUnk_818.mUnk_08.mUnk_0c = h;
    mUnk_818.mUnk_1c = a5;
    mUnk_838.mUnk_08.mUnk_00 = x;
    mUnk_838.mUnk_08.mUnk_04 = y;
    mUnk_838.mUnk_08.mUnk_08 = w;
    mUnk_838.mUnk_08.mUnk_0c = h;
    mUnk_838.mUnk_1c = a5;
    ((UnkStruct_020f80d0 *) &data_ov002_02129918)->func_ov002_020f80bc(&mUnk_818);
    data_ov002_02129914.func_ov002_020f80bc(&mUnk_838);
}

s32 CFieldTargetObject::func_v36(s32 a1) {
    return a1 == 2 || a1 == 4;
}

s32 CFieldTargetObject::func_v37() {
    return func_v36(mUnk_858);
}

s32 CFieldTargetObject::func_v38() {
    return (u32) (mUnk_858 - 1) <= 3;
}

s32 CFieldTargetObject::func_v52() {
    s32 v1;

    v1 = mUnk_858;
    switch (v1) {
        case 0:
            return 0;
        case 1:
        case 2:
            return 1;
        case 3:
        case 4:
            return 2;
        default:
            return 0;
    }
}

void CFieldTargetObject::func_v0(CFieldActor *a1, s32 a2) {
    a1->func_v0(this, a2);
}

void CFieldTargetObject::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;
    CActor *v2;
    s32 v3;
    CActor *v4;

    mUnk_876 = a1;
    mUnk_85c = a2;
    mUnk_860 = a3;
    mUnk_864 = a4;
    mUnk_868 = a5;
    mUnk_86c = a6;
    a2 = (mUnk_875 & 1) != 0;
    if (mEnabled != 0) {
        v1 = mUnk_818.mUnk_18;
        if (a2 != 0) {
            mUnk_818.mUnk_18 = v1 | 2;
        } else {
            mUnk_818.mUnk_18 = v1 & ~2;
        }
    }
    mUnk_874_0 = a2;
    if ((mUnk_875 & 2) != 0) {
        mSortOffsetY = -0x200;
        v2 = &mUnk_5e0;
        v2->Disable();
    }
    a2 = (mUnk_875 & 4) != 0;
    if (mEnabled != 0) {
        v3 = mUnk_838.mUnk_18;
        if (a2 != 0) {
            mUnk_838.mUnk_18 = v3 | 2;
        } else {
            mUnk_838.mUnk_18 = v3 & ~2;
        }
    }
    mUnk_874_1 = a2;
    if ((mUnk_875 & 8) == 0) {
        return;
    }
    v4 = &mUnk_5e0;
    v4->Disable();
}

void CFieldTargetObject::func_ov002_020ee218(s32 a1) {
    CFieldContext *v1;
    s32 v2;

    if (a1 < 0) {
        return;
    }
    if (mUnk_7c0 == 0) {
        gSoundManager.StartSeqArc(a1);
        return;
    }
    v1 = gFieldContext;
    v2 = v1->ComputeDistanceVolume(GetPosition(), 0x30, 0x60, 0x260);
    if (v2 <= 0) {
        return;
    }
    gSoundManager.StartSeqArcWithVolume(a1, v2);
}

s32 CFieldTargetObject::func_v53(s32 a1, s32 a2) {
    if (mUnk_858 != a1) {
        switch (a1) {
            case 0:
                if (HasAnim(1) != 0) {
                    func_v5(1, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 1:
                if (HasAnim(2) != 0) {
                    func_v5(2, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 2:
                if (HasAnim(4) != 0) {
                    func_v5(4, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 3:
                if (HasAnim(8) != 0) {
                    func_v5(8, 0);
                } else if (HasAnim(0x10) == 0 && HasAnim(2) != 0 && mUnk_858 == 0) {
                    func_v5(2, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
            case 4:
                if (HasAnim(0x10) != 0) {
                    func_v5(0x10, 0);
                } else if (HasAnim(8) == 0 && HasAnim(4) != 0) {
                    func_v5(4, 0);
                } else {
                    func_v5(0, 0);
                }
                break;
        }
        mUnk_858 = a1;
        func_ov002_020ee218(a2);
        return 1;
    }
    return 0;
}

s32 CFieldTargetObject::func_v0(s32 a1, s32 a2) {
    s32 v1 = 0;
    s32 v2 = 0;
    s32 v3 = 0;
    s32 v4 = mUnk_7f4.mUnk_00;
    s32 v5;
    s32 v6;
    s32 v7;

    if (a1 >= v4 + GetPosition()->mX) {
        v5 = mUnk_7f4.mUnk_00 + mUnk_7f4.mUnk_08;
        if (a1 < v5 + GetPosition()->mX) {
            v3 = 1;
        }
    }
    if (v3 != 0) {
        v6 = mUnk_7f4.mUnk_04;
        if (a2 >= v6 + GetPosition()->mY) {
            v2 = 1;
        }
    }
    if (v2 != 0) {
        v7 = mUnk_7f4.mUnk_04 + mUnk_7f4.mUnk_0c;
        if (a2 < v7 + GetPosition()->mY) {
            v1 = 1;
        }
    }
    return v1;
}

s32 CFieldTargetObject::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (a1->mStateId == 1 && a1->mNextStateId == 0 &&
        (a1->GetPlayer(-1)->mUnk_7f4 == 0 || a1->GetPlayer(-1)->mUnk_7f4 == 1 || a1->GetPlayer(-1)->mUnk_7f4 == 2) &&
        (a1->GetPlayer(-1)->mRideKind < 0 || a1->GetPlayer(-1)->mUnk_870 == 0)) {
        struct Vec2 v1;

        WorldToScreen(&a1->mCamera.mCamera.mPos, GetPosition(), &v1);
        struct UnkS32x4 v3 = mUnk_7f4;
        v3.mUnk_00 += v1.mX;
        v3.mUnk_04 += v1.mY;
        struct UnkS32x4 v2;
        v2.mUnk_00 = 0x10000;
        v2.mUnk_04 = 0x18000;
        v2.mUnk_08 = 0xe0000;
        v2.mUnk_0c = 0x98000;
        if (DoRectsOverlap(&v3, &v2) != 0) {
            if (mUnk_878 == 0) {
                if (mUnk_858 == 0) {
                    a1->ClearActorOutlines();
                    gSaveData.SetSceneArg(0, (s16) mUnk_870);
                    a1->mUpper->mUsesFade = TRUE;
                    a1->mUpper->ChangeScreen(2, 1, 1, 0);
                    func_ov002_020f7764(0x3f0, 0xb4);
                    gSoundManager.StartSeqArc(4);
                    data_ov002_021298b0.func_ov002_020ecc30(&mUnk_804);
                }
            } else {
                struct ScriptBlock *v5 = gFieldContext->mTargetObjectScript.GetScriptBlock();
                if (v5 != 0) {
                    char v4[32];

                    *--mUnk_87c.mStackTop = mUnk_08;
                    OS_SPrintf(v4, "Touch%03d", mUnk_878);
                    mUnk_87c.RunNamedFunction(v5, v4, 1);
                }
            }
        }
        return 1;
    }
    return 0;
}

s32 CFieldTargetObject::func_v2(CFieldContext *a1, s32 a2, s32 a3) {
    struct TargetObjectParam *v1;
    CFieldPokemon *v2;
    struct PokeParam *v3;

    if (a1->mStateId == 2 && mEnabled && mUnk_858 != 2 && (v1 = mUnk_920) != 0 &&
        (v2 = gFieldTargetClearState.mSelectedPokemon) != 0 && (v3 = v2->mPokeParam) != 0 &&
        v3->mFieldMoveKind == v1->mFieldMoveKind && v3->mFieldMoveLevel >= v1->mFieldMoveLevel) {
        return 1;
    }
    return 0;
}

void CFieldTargetObject::func_v4(CFieldContext *a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = mUnk_858;
    if (v1 == 2 || v1 == 6) {
        return;
    }
    ReportFieldEvent(&a1->mEventListener, 1, this);
}

void CFieldTargetObject::func_v5(CFieldContext *a1, s32 a2, s32 a3) {
    if (data_ov002_021298b0.mUnk_14 != &mUnk_804) {
        return;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
}

s32 CFieldTargetObject::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    if (data_ov002_021298b0.mUnk_14 != &mUnk_804) {
        return 0;
    }
    data_ov002_021298b0.func_ov002_020ecc30(0);
    return 1;
}

s32 CFieldTargetObject::func_ov002_020ee90c() {
    s32 v1 = mUnk_7f4.mUnk_08;
    if (v1) {
        s32 v2 = mUnk_7f4.mUnk_0c;
        if (v2) {
            if (v1 <= v2) {
                v1 = v2;
            }
            return v1 / 2;
        }
    }
    return 0;
}

s32 CFieldTargetObject::func_ov002_020ee93c(CFieldContext *a1) {
    s32 v1;
    s32 v2;
    ScriptBlock *v3;
    char sp4[32];

    v1 = a1->mStateId;
    if (v1 == 1) {
        v2 = a1->mNextStateId;
        if (v2 == 0) {
            if ((a1->GetPlayer(-1)->mUnk_7f4 == 0 || a1->GetPlayer(-1)->mUnk_7f4 == 1 ||
                 a1->GetPlayer(-1)->mUnk_7f4 == 2) &&
                (a1->GetPlayer(-1)->mRideKind < 0 || a1->GetPlayer(-1)->mUnk_870 == 0)) {
                if (mUnk_878 == 0) {
                    if (mUnk_858 == 0) {
                        a1->ClearActorOutlines();
                        gSaveData.SetSceneArg(0, (s16) mUnk_870);
                        a1->mUpper->mUsesFade = TRUE;
                        a1->mUpper->ChangeScreen(2, 1, 1, 0);
                        func_ov002_020f7764(0x3f0, 0xb4);
                        gSoundManager.StartSeqArc(4);
                    }
                } else {
                    v3 = gFieldContext->mTargetObjectScript.GetScriptBlock();
                    if (v3 != 0) {
                        mUnk_87c.mStackTop = (mUnk_87c.mStackTop - 1);
                        *mUnk_87c.mStackTop = mUnk_08;
                        OS_SPrintf(sp4, "Touch%03d", mUnk_878);
                        mUnk_87c.RunNamedFunction(v3, sp4, 1);
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}

struct func_ov002_020eeb10_R {
    s32 v[4];
};

struct func_ov002_020eeb10_M {
    struct func_ov002_020eeb10_R r;
    s32 a;
    s32 b;
};

static inline void func_ov002_020eeb10_inline1(struct func_ov002_020eeb10_M *m, struct func_ov002_020eeb10_R *r) {
    s32 b = m->b;
    m->r.v[0] = r->v[0];
    m->r.v[1] = r->v[1];
    m->r.v[2] = r->v[2];
    m->r.v[3] = r->v[3];
    m->b = b;
}

static inline void func_ov002_020eeb10_inline2(CFieldTargetObject *a0, struct func_ov002_020eeb10_R *r, s32 dx,
                                               s32 dy) {
    s32 h = r->v[3];
    s32 w = r->v[2];
    s32 y = a0->GetPosition()->mY + (dy << 0xc);
    s32 x = a0->GetPosition()->mX + (dx << 0xc);
    r->v[0] = x - (w >> 1);
    r->v[1] = y - (h >> 1);
    r->v[2] = w;
    r->v[3] = h;
}

void CFieldTargetObject::SetPositionAndHeight(s32 a1, s32 a2, s32 a3) {
    CFieldTargetObject *a0 = this;
    s32 v2;
    s32 v3;
    struct func_ov002_020eeb10_R sp0;

    a0->CFieldActor::SetPositionAndHeight(a1, a2, a3);
    TargetObjectParam *v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mAreaX;
        v3 = v1->mAreaY;
    }
    sp0 = ((struct func_ov002_020eeb10_M *) &a0->mUnk_818.mUnk_08)->r;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_818.mUnk_08), &sp0);
    sp0.v[0] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[0];
    sp0.v[1] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[1];
    s32 w = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[2];
    sp0.v[2] = w;
    s32 h = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[3];
    sp0.v[3] = h;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08), &sp0);
}

void CFieldTargetObject::SetPositionXY(s32 a1, s32 a2) {
    CFieldTargetObject *a0 = this;
    s32 v2;
    s32 v3;
    struct func_ov002_020eeb10_R sp0;

    a0->CFieldActor::SetPositionXY(a1, a2);
    TargetObjectParam *v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mAreaX;
        v3 = v1->mAreaY;
    }
    sp0 = ((struct func_ov002_020eeb10_M *) &a0->mUnk_818.mUnk_08)->r;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_818.mUnk_08), &sp0);
    sp0.v[0] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[0];
    sp0.v[1] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[1];
    s32 w = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[2];
    sp0.v[2] = w;
    s32 h = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[3];
    sp0.v[3] = h;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08), &sp0);
}

void CFieldTargetObject::SetPosition(struct Vec2 *a1) {
    CFieldTargetObject *a0 = this;
    s32 v2;
    s32 v3;
    struct func_ov002_020eeb10_R sp0;

    a0->CFieldActor::SetPosition(a1);
    TargetObjectParam *v1 = a0->mUnk_920;
    v2 = 0;
    v3 = 0;
    if (v1) {
        v2 = v1->mAreaX;
        v3 = v1->mAreaY;
    }
    sp0 = ((struct func_ov002_020eeb10_M *) &a0->mUnk_818.mUnk_08)->r;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_818.mUnk_08), &sp0);
    sp0.v[0] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[0];
    sp0.v[1] = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[1];
    s32 w = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[2];
    sp0.v[2] = w;
    s32 h = ((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08)->r.v[3];
    sp0.v[3] = h;
    func_ov002_020eeb10_inline2(a0, &sp0, v2, v3);
    func_ov002_020eeb10_inline1(((struct func_ov002_020eeb10_M *) &a0->mUnk_838.mUnk_08), &sp0);
}
