#include "unk_plain_types.h"
#include "ov003/code_020edb9c.h"
#include "types.h"
#include "code_02094ec4.h"
#include "main/code_02022000.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "unk_virtuals.h"
#include "ov003/code_020ef41c.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02053fac.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020d0c58.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov003/code_020f4420.h"
#include "main/code_0201071c.h"
#include "main/code_0204f230.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f26f4.h"
#include "fx_mtx44.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020f6994.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020efebc.h"
#include "main/code_02055370.h"
#include "ov003/code_020f0650.h"
#include "main/code_02000b98.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020f06f8.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov003/code_020da4c8.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "ov003/code_020f3408.h"
#include "main/code_0205167c.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02055f40.h"
#include "main/code_02045bb4.h"
#include "main/code_0206149c.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f1e6c.h"
#include "main/code_02062d28.h"
#include "fixed_arctangent.h"
#include "main/code_02003060.h"
#include "main/code_02012214.h"
#include "ov003/code_021198c8.h"
#include "main/code_02010668.h"

struct Unkov003_020f26f4B;

CCapturePokemon::CCapturePokemon() : mUnk_6e4(0), mUnk_700(0), mUnk_702(0), mUnk_704(0), mUnk_71c(NULL) {
    mUnk_21a = 0;
    mUnk_3c4c.mUsesFixedSortKey = 1;
    mUnk_3c4c.mFixedSortKey = 0x852;
    mUnk_3a78.mUsesFixedSortKey = 1;
    mUnk_3a78.mFixedSortKey = 0x852;
    mUnk_3a78.mDrawImp.mPolygonId = 0x13;
    mUnk_2c3c.mUsesFixedSortKey = 1;
    mUnk_2c3c.mFixedSortKey = 0x840;
    mUnk_3e20.mUsesFixedSortKey = 1;
    mUnk_3e20.mSortOffsetY = -0xff;
    mUnk_3e20.mDrawImp.mPolygonId = 0x25;
    mUnk_21a = 0;
    mUnk_1d4.mUnk_08 = 0x8000;
    mUnk_228 = 0x1000;
}

CCapturePokemon::~CCapturePokemon() {
    func_v27();
}

void CCapturePokemon::func_v26() {
    s32 i;
    UnkStruct_020edb9cD *slot;

    mUnk_210 = 0;
    mUnk_211 = 0;
    *(s32 *) &mUnk_20c = 0;
    mUnk_21a = 0;
    mUnk_213 = 0;
    mUnk_21c = 0;
    mUnk_21d = 0;
    mUnk_21e = 0;
    mUnk_220 = 0;
    mUnk_1e4 = 0;
    mUnk_216 = 0;
    mUnk_369c = 0;
    mUnk_369e = 0;
    mUnk_23c = 0;
    mUnk_212 = 1;
    mUnk_230 = 0x4c;
    mUnk_2fe4.func_ov003_020f85d8();
    mUnk_23e = 0;
    mUnk_241 = 0;
    mUnk_244 = NULL;
    mUnk_2c38 = data_ov003_021222c0.AllocSkillSet();
    slot = mUnk_250;
    i = 0;
    do {
        i++;
        slot->mUnk_00 = 0xffff;
        slot++;
    } while (i < 6);
    mUnk_294 = NULL;
    mUnk_298[0].Init(mUnk_2e0, 0x80);
    mUnk_298[1].Init(mUnk_4e0, 0x80);
    mUnk_28c.func_ov003_020f7a48();
    mUnk_23f = 0;
    mUnk_240 = 0;
    mUnk_3ff4 = (&gSoundManager);
}

void CCapturePokemon::func_v27() {
    Unkov003_020f7d70 *skillSet;

    if (mUnk_71c != NULL) {
        delete mUnk_71c;
        mUnk_71c = NULL;
    }
    mUnk_28c.func_ov003_020f7ae0();
    skillSet = mUnk_2c38;
    if (skillSet != NULL) {
        skillSet->func_ov003_020f8188();
    }
    mUnk_2c38 = NULL;
}

void CCapturePokemon::func_v28() {
    s32 *actionTimer;

    if (mUnk_702 == 8) {
        SetPositionXY(mUnk_6f8, mUnk_6fc);
    }
    mUnk_700 = 0;
    mUnk_6e4 = 0;
    actionTimer = &mUnk_6e4;
    *(u16 *) ((u8 *) actionTimer + 0x1e) = 0;
    *((u8 *) actionTimer + 0x20) = 0;
    mDrawImp.mScaleX = 0x1000;
    mDrawImp.mScaleY = 0x1000;
    mAlpha = 0x1f;
    if (mUnk_2c38 != NULL) {
        mUnk_2c38->func_ov003_020f8114();
    }
    if (mUnk_2c3c.mEnabled != FALSE) {
        mUnk_2c3c.Disable();
    }
    if (IsCaptureHost() != FALSE) {
        if (mUnk_369f != 0) {
            mUnk_298[0].Reset();
            mUnk_298[0].ExecInstructions_inline2((s32) this);
            mUnk_298[0].StartNamedFunction(mUnk_294, "proc_AI");
        }
    }
    mUnk_212 &= ~4;
    mUnk_1e0 = 1;
    mUnk_1e4 = 0;
    mUnk_216 = 0;
    mUnk_21d = 0;
    mUnk_21c = 0;
    mUnk_220 = 0;
    func_ov003_020f4cc0();
}

void CCapturePokemon::ResetAction() {
    Unkov003_020f7d70 *skillSet;
    BOOL isHost;
    s32 isReady;
    s32 t0;
    s32 t1;
    s32 t2;

    skillSet = mUnk_2c38;
    if (skillSet) {
        skillSet->func_ov003_020f8114();
    }
    isHost = IsCaptureHost();
    if (isHost) {
        isReady = mUnk_369f;
        if (isReady != 0) {
            mUnk_298[0].Reset();
            mUnk_298[0].ExecInstructions_inline2((s32) this);
            mUnk_298[0].StartNamedFunction(mUnk_294, "proc_AI");
        }
    }
    mUnk_212 &= ~2;
    mUnk_212 &= ~4;
    mUnk_21d = 0;
    mUnk_21c = 0;
    mUnk_220 = 0;
    SetAnim(1, 0);
    SetFacingAngle(0x6000);
    SetFacingMode(1, NULL);
    mMover.mMoveKind = 6;
    mMover.mMoveFrameCount = mMover.mMoveFrames = 0;
    func_ov003_020f4cc0();
}

void CCapturePokemon::Update(s32 frames) {
    if (UpdateSetup() == FALSE) {
        return;
    }
    UpdatePokemon(frames);
}

struct Unkov003_020ef63cD {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

void CCapturePokemon::UpdatePokemon(u32 frames) {
    Unkov003_020f26f4B *captureParam;
    u32 timer;
    struct Unkov003_020ef63cD **stateObject;

    if (mUnk_21a == 1) {
        UpdateCaptured(frames);
    } else {
        if ((mUnk_213 & 1) != 0) {
            UpdatePointRecovery();
        } else if (mUnk_21d == 0) {
            CCaptureActor::Update(frames);
            captureParam = mUnk_248;
            func_ov003_020f8dd4(captureParam->mUnk_45 << 0xc, captureParam->mUnk_46 << 0xc);
            if ((mUnk_213 & 4) == 0) {
                UpdatePointRecovery();
            }
            if (mUnk_71c && gCurrentCaptureContext->mState != CAPTURE_STATE_BEFORE) {
                timer = mUnk_6e4;
                if (timer <= frames) {
                    mUnk_6e4 = 0;
                } else {
                    mUnk_6e4 = timer - frames;
                }
                UpdateAction(frames);
                stateObject = (Unkov003_020ef63cD **) mUnk_71c;
                (*stateObject)->mUnk_04(stateObject, frames, this);
            }
        }
        if (IsCaptureHost()) {
            UpdateStatusTimer(frames);
        }
        UpdateDelayedHit(frames);
    }
    UpdateParts(frames);
}

static inline struct Vec2 func_ov003_020ef740_xy(Unkov003_020e16d0V v) {
    return v;
}
static inline void func_ov003_020ef740_put(CActor *a, struct Vec2 p) {
    a->SetPositionXY(p.mX, p.mY);
}
static inline Unkov003_020e16d0V func_ov003_020ef740_pos(CCapturePokemon *a) {
    return a->mUnk_1d4;
}

// non-matching: frame, order
void CCapturePokemon::UpdateParts(s32 a1) {
    CCapturePokemon *obj = this;

    UpdateSkillMark();
    UpdateShadow(a1);
    UpdateGuardEffect(a1);
    obj->UpdateHeightChange(a1);
    func_ov003_020f724c(a1);
    if (obj->mUnk_2c3c.mEnabled != FALSE) {
        obj->mUnk_2c3c.SetPosition(obj->GetPosition());
        obj->mUnk_2c3c.Update(a1);
    }
    Unkov003_020e16d0V w = func_ov003_020ef740_pos(obj);
    func_ov003_020ef740_put(&obj->mUnk_3e20, func_ov003_020ef740_xy(w));
    UnkS16x3 *v8 = obj->mAnimPlayer.GetPoint(0);
    if (v8 != NULL) {
        fx32 scale = obj->mUnk_228;
        fx32 x = v8->mUnk_00 << 4;
        fx32 z = v8->mUnk_04 << 4;
        fx32 y = v8->mUnk_02 << 4;
        x = FX_Mul(x, scale);
        y = FX_Mul(y, scale);
        z = FX_Mul(z, scale);
        obj->mUnk_36a0.SetOffset(x, 0, y - z);
    }
    obj->mUnk_36a0.Update(a1);
    obj->mUnk_3a78.Update(a1);
    obj->mUnk_720.func_ov003_020f4698(a1);
    obj->mUnk_3c4c.Update(a1);
    obj->mUnk_3e20.Update(a1);
    obj->mUnk_2fe4.func_ov003_020f8668(a1);
}

void CCapturePokemon::UpdateHeightChange(s32 frames) {
    if (mUnk_23c == 0) {
        return;
    }
    mHeightMotion.mBaseHeight = mUnk_238 + (mHeightMotion.mBaseHeight + mHeightMotion.mOffset);
    mUnk_23c = mUnk_23c - 1;
    if (mUnk_23c != 0) {
        return;
    }
    mHeightMotion.mBaseHeight = mUnk_234;
    mUnk_238 = 0;
}

static inline s32 UpdateShadow_inline(CCapturePokemon *a0) {
    return a0->mAnimPlayer.mHeight;
}

void CCapturePokemon::UpdateShadow(s32 frames) {
    CCapturePokemon *self = this;
    Vec2 *position;
    s32 x;
    s32 y;
    CActor *shadow;
    s32 headroom;
    s32 baseScale;
    s32 share;
    s32 scale;
    CActor *shownShadow;
    CActor *hiddenShadow;
    struct Vec2 shadowPos;
    struct Vec2 offscreenPos;

    if ((self->mUnk_212 & 1) != 0) {
        self->mUnk_2e10.Enable();
        if (self->mUnk_2e10.mEnabled != FALSE &&
            self->mHeightMotion.mBaseHeight + self->mHeightMotion.mOffset + UpdateShadow_inline(self) < 0x60000 &&
            func_ov003_020f72f4() == 0) {
            position = self->GetPosition();
            x = position->mX;
            y = position->mY;
            shadowPos.mX = x;
            shadowPos.mY = y;
            shadowPos.mX = x + self->mAnimPlayer.mOffset.mX;
            shadow = &self->mUnk_2e10;
            shadowPos.mY = y + self->mAnimPlayer.mOffset.mY;
            shadow->SetPosition(&shadowPos);
            headroom =
                0x60000 - (self->mHeightMotion.mBaseHeight + self->mHeightMotion.mOffset + UpdateShadow_inline(self));
            baseScale = self->mUnk_24c->mShadowScale * 0x1000 >> 6;
            share = (((s64) headroom * 0x1000) / 0x60000);
            scale = FX_Mul(baseScale, share);
            self->mUnk_2e10.mDrawImp.mScaleX = scale;
            shownShadow = &self->mUnk_2e10;
            self->mUnk_2e10.mDrawImp.mScaleY = scale;
            shownShadow->Update(frames);
            return;
        }
        offscreenPos.mX = -0x80000;
        offscreenPos.mY = -0x80000;
        hiddenShadow = &self->mUnk_2e10;
        hiddenShadow->SetPosition(&offscreenPos);
        return;
    }
    self->mUnk_2e10.Disable();
}

void CCapturePokemon::UpdateGuardEffect(s32 frames) {
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 timeRatio;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 timer;

    timer = mUnk_211;
    if (timer == 0) {
        return;
    }
    if (timer == 0x3c) {
        if (mUnk_1e8 == 1) {
            mUnk_3ff4->StartSeqArc(0x169);
        } else {
            mUnk_3ff4->StartSeqArc(0x16a);
        }
    }
    mUnk_211--;
    timeRatio = (mUnk_211 << 0xc) / 0x3c;
    if (mUnk_1e8 == 1) {
        s32 scale = 0x1000 - timeRatio;
        s32 alpha = timeRatio << 6 >> 0xc;
        scale *= 3;
        if (alpha > 0x1f) {
            alpha = 0x1f;
        }
        mUnk_3e20.mDrawImp.mScaleX = scale;
        mUnk_3e20.mDrawImp.mScaleY = scale;
        mUnk_3e20.mAlpha = alpha;
    } else {
        s32 secondAlpha = (0x1000 - timeRatio) << 6 >> 0xc;
        s32 secondScale = timeRatio;
        secondScale *= 3;
        if (secondAlpha > 0x1f) {
            secondAlpha = 0x1f;
        }
        mUnk_3e20.mDrawImp.mScaleY = mUnk_3e20.mDrawImp.mScaleX = secondScale;
        mUnk_3e20.mAlpha = secondAlpha;
    }
}

void CCapturePokemon::UpdateSkillMark() {
    s32 timer;
    BOOL next;
    u32 framesLeft;
    CActor *mark;
    s32 scaled;

    timer = mUnk_369e;
    if (timer == 0) {
        return;
    }
    next = timer - 1;
    mUnk_369e = next;
    framesLeft = next & 0xff;
    if (framesLeft == 0) {
        mark = &mUnk_3a78;
        mark->Disable();
        return;
    }
    if (framesLeft >= 4) {
        return;
    }
    scaled = (framesLeft << 5) - framesLeft;
    mUnk_3a78.mAlpha = scaled / 4;
}

void CCapturePokemon::UpdateCaptured(s32 frames) {
    s32 i;
    s32 isDone;
    CActor *shadow;
    s32 timer;
    CCaptureParticle *particle;
    s32 step;
    CCaptureParticle *current;

    step = mUnk_2fe4.mUnk_534;
    switch (step) {
        case 1:
            isDone = mUnk_2fe4.mUnk_530 == 0;
            if (isDone == FALSE) {
                return;
            }
            gEnvEffectManage.StopEffect(0xa4, -1);
            mUnk_2fe4.func_ov003_020f88b0();
            SpawnCaptureParticles();
            shadow = &mUnk_2e10;
            mHeightMotion.mBaseHeight = 0x190000;
            shadow->Disable();
            mUnk_218 = 0x14;
            func_ov003_020f4cc0();
            break;
        case 2:
            timer = mUnk_218;
            if (timer != 0) {
                mUnk_218 = timer - 1;
                if (mUnk_218 == 0x13) {
                    mUnk_3ff4->StopSeqArc(0x142, 0);
                    mUnk_3ff4->StartSeqArc(0x14d);
                }
                if (mUnk_218 == 0) {
                    mUnk_21a = 2;
                }
            }
            if (mUnk_369c == 0) {
                return;
            }
            particle = mUnk_351c;
            i = 0;
            do {
                current = particle;
                current->Update(frames);
                i++;
                particle++;
            } while (i < 8);
            mUnk_369c = mUnk_369c - 1;
            break;
    }
}

void CCapturePokemon::UpdatePointRecovery() {
    CCaptureContext *context;
    u32 waitFrames;
    s32 points;

    if (IsCaptureHost() == FALSE || mUnk_1e8 == 1) {
        return;
    }
    context = gCurrentCaptureContext;
    if ((context->mScriptedMode & 1) != 0 && context->mScriptedRecovery == FALSE) {
        return;
    }
    waitFrames = mUnk_1e4;
    if (waitFrames >= mUnk_248->mUnk_38) {
        mUnk_216++;
        if (mUnk_216 < mUnk_248->mUnk_3a) {
            return;
        }
        mUnk_216 = 0;
        points = mUnk_1ea + mUnk_248->mUnk_36;
        if (points > 0xffff) {
            points = 0xffff;
        }
        mUnk_1ea = points;
        if (mUnk_1ea > (u32) GetMaxPoints()) {
            mUnk_1ea = GetMaxPoints();
        }
        mUnk_720.func_ov003_020f483c(mUnk_1ea);
        return;
    }
    mUnk_1e4 = waitFrames + 1;
}

void CCapturePokemon::UpdateStatusTimer(s32 frames) {
    s32 timer;

    timer = mUnk_214;
    if (timer == 0) {
        return;
    }
    mUnk_214 = timer - 1;
    if (mUnk_214 != 0) {
        return;
    }
    mUnk_213 = mUnk_213 & ~0x7f;
    mAnimSpeed = 0x1000;
}

void CCapturePokemon::UpdateAction(s32 frames) {
    if (mUnk_702 == 9 && mUnk_6e4 == 10) {
        mUnk_3ff4->StartSeqArc(0x103);
    }
    if (mUnk_702 == 10) {
        UnkStruct_020edb9cD *slot = &mUnk_250[mUnk_224];
        if (slot->mUnk_09) {
            if (mUnk_6e4 & 2) {
                mDrawImp.mPaletteNumber = 1;
            } else {
                mDrawImp.mPaletteNumber = 0;
            }
        }
        if (mUnk_21b == 0 && mUnk_6e4 == 1) {
            u32 animKind = slot->mUnk_08;
            if ((animKind >= 3 && animKind <= 5) || animKind <= 2) {
                mUnk_6e4 = 2;
                if (mAnimPlayer.mLooped != FALSE || mAnimPlayer.UpdateAction_inline()) {
                    mUnk_6e4 = 0;
                }
            }
        }
    }
    if (mUnk_702 == 11 && mUnk_6e4 == 1) {
        UnkStruct_020edb9cD *useSlot = &mUnk_250[mUnk_224];
        if (mUnk_21b == 0) {
            u32 useAnimKind = useSlot->mUnk_08;
            if ((useAnimKind >= 3 && useAnimKind <= 5) || (useAnimKind >= 12 && useAnimKind <= 14)) {
                mUnk_6e4 = 2;
                if (mUnk_700 == 0) {
                    if (mAnimPlayer.mLooped != FALSE || mAnimPlayer.UpdateAction_inline()) {
                        SetSkillEndAnim(mUnk_224);
                        mUnk_700 = 1;
                        CPokemonSkill *endSkill = mUnk_2c38 ? mUnk_2c38->mUnk_30 : NULL;
                        if (endSkill && DoesSkillMoveUser(endSkill)) {
                            mUnk_2c38->func_ov003_020f8114();
                        }
                    }
                } else if (mAnimPlayer.UpdateAction_inline()) {
                    mUnk_6e4 = 0;
                }
            } else if ((useAnimKind >= 6 && useAnimKind <= 8) || useAnimKind <= 2 ||
                       (useAnimKind >= 9 && useAnimKind <= 11)) {
                mUnk_6e4 = 2;
                if (mAnimPlayer.mLooped != FALSE || mAnimPlayer.UpdateAction_inline()) {
                    mUnk_6e4 = 0;
                    CPokemonSkill *doneSkill = mUnk_2c38 ? mUnk_2c38->mUnk_30 : NULL;
                    if (doneSkill && DoesSkillMoveUser(doneSkill)) {
                        mUnk_2c38->func_ov003_020f8114();
                    }
                }
            }
        } else {
            mUnk_6e4 = 2;
            if (mAnimPlayer.mLooped != FALSE || mAnimPlayer.UpdateAction_inline()) {
                mUnk_6e4 = 0;
            }
        }
    }
    if (mUnk_702 == 8) {
        mUnk_1e0 = 0;
        if (HasAnim(0x1000000)) {
            switch (mUnk_700) {
                case 0:
                    if (mUnk_6e4 == 59) {
                        mUnk_3ff4->StartSeqArc(0x124);
                    }
                    if (mUnk_6e4 > 30) {
                        if (mAnimPlayer.UpdateAction_inline()) {
                            SetPositionXY(0x140000, 0);
                            mUnk_700 = 1;
                            mUnk_6e4 = 30;
                        } else {
                            mUnk_6e4++;
                        }
                    }
                    break;
                case 1:
                    if (mUnk_6e4 == 20) {
                        mUnk_3ff4->StartSeqArc(0x124);
                        SetPositionXY(mUnk_6f8, mUnk_6fc);
                        SetAnim(0x4000000, 0);
                        mUnk_700 = 2;
                        mUnk_6e4 = 40;
                    }
                    break;
                case 2:
                    if (mUnk_6e4 < 30) {
                        if (mAnimPlayer.UpdateAction_inline()) {
                            mUnk_6e4 = 0;
                            mUnk_1e0 = 1;
                        } else {
                            mUnk_6e4++;
                        }
                    }
                    break;
            }
        } else if (mUnk_24c->mAssistRateIndex == 13) {
            if (mUnk_6e4 == 59) {
                mUnk_3ff4->StartSeqArc(0x124);
            }
            if (mUnk_6e4 > 50) {
                mAlpha = (s32) (4096.0f * (0.1f * (mUnk_6e4 - 50))) * 31 >> 12;
            }
            if (mUnk_6e4 == 50) {
                SetPositionXY(0x140000, 0);
            }
            if (mUnk_6e4 == 10) {
                mUnk_3ff4->StartSeqArc(0x124);
                SetPositionXY(mUnk_6f8, mUnk_6fc);
            }
            if (mUnk_6e4 < 10) {
                mAlpha = (s32) (4096.0f * (0.1f * (10 - mUnk_6e4))) * 31 >> 12;
            }
            if (mUnk_6e4 == 0) {
                mAlpha = 31;
                mUnk_1e0 = 1;
            }
        } else {
            if (mUnk_6e4 == 59) {
                mUnk_3ff4->StartSeqArc(0x124);
            }
            if (mUnk_6e4 > 50) {
                s32 step = mUnk_6e4 - 50;
                mDrawImp.mScaleX = 4096.0f * (0.1f * step);
                mDrawImp.mScaleY = 4096.0f * (1.0f + 0.1f * (10 - step));
            }
            if (mUnk_6e4 == 50) {
                SetPositionXY(0x140000, 0);
            }
            if (mUnk_6e4 == 10) {
                mUnk_3ff4->StartSeqArc(0x124);
                SetPositionXY(mUnk_6f8, mUnk_6fc);
            }
            if (mUnk_6e4 < 10) {
                s32 stretchStep = 10 - mUnk_6e4;
                mDrawImp.mScaleX = 4096.0f * (0.1f * stretchStep);
                mDrawImp.mScaleY = 4096.0f * (1.0f + 0.1f * (10 - stretchStep));
            }
            if (mUnk_6e4 == 0) {
                mUnk_1e0 = 1;
            }
        }
    }
    if (mUnk_702 == 6 && mUnk_6e8-- == 0) {
        if (mUnk_700 == 0) {
            mMover.StartMoveByFrames_inline();
            mUnk_6e8 = mUnk_6f0;
            mUnk_700 = 1;
        } else {
            mMover.StartAngleMove(mFacingAngle, mUnk_6f4);
            mUnk_6e8 = mUnk_6ec;
            mUnk_700 = 0;
        }
    }
    if (mUnk_702 == 15) {
        func_ov003_020f6d54(frames);
    }
    if (mUnk_702 == 16) {
        func_ov003_020f708c(frames);
    }
    if (mUnk_702 == 13) {
        func_ov003_020f7744(frames);
    }
    if (mUnk_702 == 14) {
        func_ov003_020f7944(frames);
    }
}

void CCapturePokemon::UpdateDelayedHit(s32 frames) {
    s32 hitTimer;
    s32 timeLeft;
    s32 lockTimer;

    if (IsCaptureHost() == FALSE) {
        return;
    }
    hitTimer = mUnk_21c;
    if (hitTimer != 0) {
        timeLeft = hitTimer - 1;
        mUnk_21c = timeLeft;
        if ((timeLeft & 0xff) == 0) {
            gCaptureCommandManage->ApplyDelayedHit(mUnk_08 & 0xff);
        }
    }
    lockTimer = mUnk_21d;
    if (lockTimer != 0) {
        mUnk_21d = lockTimer - 1;
    }
}

void CCapturePokemon::func_v29() {
    if (mUnk_294 == NULL) {
        return;
    }
    mUnk_298[1].ExecInstructions(0xfffff);
    if ((mUnk_212 & 4) == 0) {
        return;
    }
    if (!IsCaptureHost()) {
        return;
    }
    mUnk_298[0].ExecInstructions(0xfffff);
}

BOOL CCapturePokemon::UpdateSetup() {
    CCapturePokemon *pokemon = this;
    s32 step;
    CCaptureActorDataManage *manage;
    class CCaptureContext *context;
    ActorData *data;
    BOOL hasBuffer;
    struct ScriptBlock *script;
    s32 v6;
    ActorData *effectData;
    s32 v8;
    s32 v9;
    ActorData *shadowData;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 guardState;
    s32 status;
    s32 v16;
    s32 v17;
    s32 pokemonId;
    s32 v19;

    step = pokemon->mUnk_369f;
    context = gCurrentCaptureContext;
    switch (step) {
        case 0: {
            manage = &gCaptureActorDataManage;
            data = manage->FindData(pokemon->mUnk_248->mUnk_0c + 0x6b7, -1, pokemon->mUnk_230);
            if (!data) {
                return FALSE;
            }
            hasBuffer = gCaptureBuffers.mPokemonData.mSize != 0;
            if (hasBuffer != FALSE) {
                pokemon->SetData(data, gCaptureBuffers.mPokemonData.mVramBlock);
            } else {
                pokemon->SetData(data, NULL);
            }
            pokemon->SetAnim(1, 0);
            script = pokemon->mUnk_28c.func_ov003_020f7ca8(pokemon->mUnk_6e0);
            pokemon->mUnk_294 = script;
            if (script != NULL) {
                if (IsCaptureHost()) {
                    pokemon->mUnk_298[0].ExecInstructions_inline2((s32) this);
                    pokemon->mUnk_298[0].StartNamedFunction(pokemon->mUnk_294, "proc_AI");
                }
                pokemon->mUnk_369f = 1;
                effectData = manage->FindData(0x18e2, 0xff, 0x45);
                pokemon->mUnk_3c4c.SetData(effectData, NULL);
                pokemon->mUnk_3c4c.Enable();
                pokemon->mUnk_3a78.SetData(effectData, NULL);
                pokemon->mUnk_3a78.Enable();
                pokemon->mUnk_2fe4.func_ov003_020f85e4(&gCaptureActorDataManage);
                pokemon->mUnk_2c3c.SetData(manage->FindData(0x18d9, 0xff, 0x45), NULL);
                shadowData = context->IsSkyCapture() != 0 ? manage->FindData(0x18dd, 1, 0x45)
                                                          : manage->FindData(0x18dc, 1, 0x45);
                pokemon->mUnk_2e10.SetData(shadowData, NULL);
                pokemon->mUnk_2e10.Enable();
                pokemon->mUnk_2e10.SetAnim(1, 1);
                pokemon->mUnk_2e10.mSortOffsetY = -0x100;
                pokemon->mUnk_2e10.mDrawImp.mPolygonId = 0xb;
                pokemon->mUnk_2e10.mAlpha = 0x10;
                pokemon->mUnk_2e10.SetPositionXY(-0x80000, -0x80000);
                pokemon->mUnk_36a0.Setup(&gCaptureActorDataManage, pokemon, 0, 0, 0x20000);
                guardState = pokemon->mUnk_1e8;
                switch (guardState) {
                    case 0:
                        break;
                    case 1:
                        pokemon->mUnk_36a0.Show(2);
                        break;
                    case 2:
                        pokemon->mUnk_36a0.Show(3);
                        break;
                }
                status = pokemon->mUnk_213;
                if (status != 0) {
                    pokemon->mUnk_3c4c.SetAnim(status, 1);
                }
                pokemonId = pokemon->mUnk_1e6;
                if (pokemonId == 0xb5 || pokemonId == 0x1a1) {
                    pokemon->UseSkillNow(3, 0, 0);
                } else if (pokemonId == 0x54 || pokemonId == 0x19b) {
                    pokemon->UseSkillNow(2, 0, 0);
                }
            }
            return FALSE;
        }
        case 1:
            return TRUE;
        default:
            return TRUE;
    }
}

void CCapturePokemon::RefreshForNewAction(s32 frames) {
    Unkov003_020f7d70 *skillSet;
    CPokemonSkill *skill;

    if (!gCurrentCaptureContext->IsSinglePlay()) {
        mDrawImp.mScaleX = 0x1000;
        mDrawImp.mScaleY = 0x1000;
        mAlpha = 0x1f;
        mUnk_1e0 = 1;
        if (mUnk_230 == 0x6c) {
            mDrawImp.mPaletteNumber = 0;
        }
        skillSet = mUnk_2c38;
        skill = skillSet ? skillSet->mUnk_30 : NULL;
        if (skill && DoesSkillMoveUser(skill) != FALSE) {
            mUnk_2c38->func_ov003_020f8114();
        }
    }
    CCaptureActor::Update(frames);
    func_ov003_020f8dd4(mUnk_248->mUnk_45 << 0xc, mUnk_248->mUnk_46 << 0xc);
    UpdateParts(frames);
}

void CCapturePokemon::Draw() {
    CCaptureContext *context = gCurrentCaptureContext;
    BOOL drewStatus;

    if (UpdateSetup() == FALSE) {
        return;
    }
    drewStatus = FALSE;
    if (mUnk_1ea != 0) {
        if (mUnk_20c != 0) {
            mUnk_720.func_ov003_020f4858(mUnk_20c, mUnk_20e);
        } else if (context->IsSinglePlay() != 0 || mUnk_21c == 0) {
            mUnk_720.func_ov003_020f483c(mUnk_1ea);
        } else if (IsCaptureHost() != FALSE) {
            s32 points = mUnk_1ea;
            s32 pointsAfter = points - mUnk_21e;
            s32 percent;
            s32 percentAfter;
            u16 thresholdPoints;

            if (pointsAfter < 0) {
                pointsAfter = 0;
            }
            percent = points * 100 / GetMaxPoints();
            percentAfter = pointsAfter * 100 / GetMaxPoints();
            thresholdPoints = mUnk_1ec[mUnk_210] * GetMaxPoints() / 100;
            if (CheckGuardThreshold(percent, percentAfter, 0) != FALSE) {
                pointsAfter = thresholdPoints;
            }
            mUnk_720.func_ov003_020f483c((u16) (pointsAfter + mUnk_21c * (mUnk_1ea - pointsAfter) / 70));
        } else {
            mUnk_720.func_ov003_020f483c(mUnk_220);
        }
        Unkov003_020f26f4B *captureParam = mUnk_248;
        Vec2 *xPosition = GetPosition();
        Vec2 *yPosition = GetPosition();
        mUnk_720.func_ov003_020f4810(xPosition->mX, yPosition->mY + (captureParam->mUnk_49 << 12));
        mUnk_720.func_ov003_020f46e0();
        if ((mUnk_213 & 0xf) != 0) {
            struct UnkS16x3 *point = mAnimPlayer.GetPoint(0);

            if (point != NULL) {
                s32 x = MUL_FIXED12_ROUNDED(point->mUnk_00 << 4, mUnk_228);
                s32 y = MUL_FIXED12_ROUNDED(point->mUnk_02 << 4, mUnk_228);
                s32 height = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;

                mUnk_3c4c.SetPositionXY(x + GetPosition()->mX + 0x9000, y + (GetPosition()->mY - height));
                mUnk_3c4c.Draw();
            }
            drewStatus = TRUE;
        }
        if (mUnk_3a78.mEnabled) {
            struct UnkS16x3 *markPoint = mAnimPlayer.GetPoint(0);

            if (markPoint != NULL) {
                s32 markX = MUL_FIXED12_ROUNDED(markPoint->mUnk_00 << 4, mUnk_228);
                s32 markY = MUL_FIXED12_ROUNDED(markPoint->mUnk_02 << 4, mUnk_228);
                s32 markHeight = mHeightMotion.mBaseHeight + mHeightMotion.mOffset;

                mUnk_3a78.SetPositionXY(markX + GetPosition()->mX - 0x9000, markY + (GetPosition()->mY - markHeight));
            }
            mUnk_3a78.Draw();
        }
    } else {
        mUnk_720.func_ov003_020f483c(mUnk_1ea);
        mUnk_720.func_ov003_020f46e0();
        mUnk_2fe4.func_ov003_020f872c();
        if (mUnk_369c != 0) {
            for (s32 i = 0; i < 8; i++) {
                mUnk_351c[i].Draw();
            }
        }
    }
    CCaptureActor::Draw();
    if (mUnk_2e10.mEnabled) {
        mUnk_2e10.Draw();
    }
    if (mUnk_2c3c.mEnabled) {
        mUnk_2c3c.Draw();
    }
    if (mUnk_1e8 != 0 && !drewStatus) {
        mUnk_36a0.Draw();
    }
    if (mUnk_211 != 0) {
        mUnk_3e20.Draw();
    }
}

void CCapturePokemon::LoadPokemon(s32 pokemonId) {
    Unkov003_020f26f4B *captureParam;
    BOOL hasBuffer;

    captureParam = gCapturePokemonTable.GetEntry(pokemonId);
    mUnk_24c = gPokeParamTable.GetEntry(pokemonId);
    hasBuffer = gCaptureBuffers.mPokemonData.mSize != 0;
    if (hasBuffer != FALSE) {
        func_ov003_020f752c(captureParam);
        gHeaps.SetCurrent(3);
        func_ov003_020f7694();
        gHeaps.SetCurrent(2);
    } else {
        ApplyCaptureParam(captureParam);
    }
    mUnk_369f = 0;
}

void CCapturePokemon::RequestPokemonActorData(s32 fileId) {
    s32 bufferSize;
    void *manage;
    BOOL hasBuffer;

    bufferSize = gCaptureBuffers.mPokemonData.mSize;
    manage = &gCaptureActorDataManage;
    hasBuffer = bufferSize != 0;
    if (hasBuffer != FALSE) {
        RequestActorData(manage, fileId, -1, mUnk_230, (s32) gCaptureBuffers.mPokemonData.mData, bufferSize, 0, 0, 0,
                         0);
        return;
    }
    RequestActorData(manage, fileId, -1, mUnk_230, 0, 0, 0, 0, 0, 0);
}

static inline Vec2 ApplyCaptureParam_inline(s32 a0, s32 a1) {
    Vec2 a;

    a.mX = a0;
    a.mY = a1;
    return a;
}

static inline void ApplyCaptureParam_inline2(CCapturePokemon *a0, Vec2 a1, s32 a2) {
    a0->mUnk_1d4.mX = a1.mX;
    a0->mUnk_1d4.mY = a1.mY;
    a0->mUnk_1d4.mUnk_08 = a2;
}

void CCapturePokemon::ApplyCaptureParam(Unkov003_020f26f4B *captureParam) {
    mUnk_248 = captureParam;
    if (captureParam == NULL) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (mUnk_248->mUnk_40[i] >= 0xf) {
            mUnk_230 = 0x6c;
            break;
        }
    }
    RequestPokemonActorData(captureParam->mUnk_0c + 0x6b7);
    ApplyCaptureParam_inline2(this, ApplyCaptureParam_inline(0, 0), captureParam->mUnk_44 >> 1 << 12);
    mHeightMotion.mBaseHeight = mUnk_248->mUnk_4a << 12;
    for (s32 i = 0; i < 4; i++) {
        struct UnkStruct_020edb9cD *slot = &mUnk_250[i];

        if (captureParam->mUnk_18[i] == 0) {
            continue;
        }
        slot->mUnk_00 = captureParam->mUnk_18[i];
        slot->mUnk_02 = mUnk_248->mUnk_10[i];
        slot->mUnk_04 = mUnk_248->mUnk_20[i];
        slot->mUnk_06 = mUnk_248->mUnk_28[i];
        slot->mUnk_08 = mUnk_248->mUnk_40[i];
        if (slot->mUnk_08 >= 0xf) {
            slot->mUnk_08 -= 0xf;
            slot->mUnk_09 = 1;
        } else {
            slot->mUnk_09 = 0;
        }
        if (mUnk_2c38 != NULL) {
            mUnk_2c38->func_ov003_020f7efc(i, slot->mUnk_00, 1);
            mUnk_2c38->mUnk_0c[i] = slot->mUnk_02;
        }
    }
    func_ov003_020f8588();
    if (mUnk_1e6 == 0x68 || mUnk_1e6 == 0x1a0) {
        SetBigSize(1);
    }
}

void CCapturePokemon::LoadScript() {
    switch (mUnk_1e8) {
        case 0:
        case 1:
            mUnk_6e0 = func_ov003_020f79d8(mUnk_248->mUnk_30);
            break;
        case 2:
            mUnk_6e0 = func_ov003_020f79d8(mUnk_248->mUnk_32);
            break;
    }
    mUnk_28c.func_ov003_020f7b88(0, mUnk_6e0);
}

void CCapturePokemon::SetBigSize(s32 isBig) {
    if (isBig == 0) {
        SetSizeScale(0x1000);
        return;
    }
    SetSizeScale(0x2000);
}

class CCommuDataManager *func_ov003_020ffa44(CCaptureContext *a0);

void CCapturePokemon::SetGuardState(s32 guardState, s32 skipsOnEffect) {
    s32 prevState;
    CCaptureActorDataManage *manage;
    s32 state;
    s32 guardPoints;
    CActor *effect;
    CCaptureContext *context;
    s32 i;
    struct CapturePlayerManage *playerManage;
    CCapturePlayer *player;
    CActor *offEffect;

    prevState = mUnk_1e8;
    manage = &gCaptureActorDataManage;
    mUnk_1e8 = guardState;
    state = mUnk_1e8;
    if (state == 1) {
        guardPoints = mUnk_248->mUnk_3e;
        mUnk_20e = guardPoints;
        mUnk_20c = guardPoints;
        if (skipsOnEffect == 0) {
            mUnk_3e20.SetData(manage->FindData(0x18e4, 1, 0x65), NULL);
            mUnk_3e20.mDrawImp.mPaletteNumber = 0;
            effect = &mUnk_3e20;
            effect->SetAnim(1, 1);
            mUnk_211 = 0x3c;
        }
        if (mUnk_369f != 0) {
            mUnk_36a0.Show(2);
        }
        context = gCurrentCaptureContext;
        if (context->IsSkyCapture() == 0) {
            return;
        }
        if (!context->IsSinglePlay()) {
            return;
        }
        playerManage = gCapturePlayerManage;
        for (i = 0; i < 4; i++) {
            player = playerManage->mPlayers[i];
            if (player && player->mKind == 1) {
                return;
            }
        }
        return;
    }
    if (state != 0 || prevState != 1) {
        return;
    }
    mUnk_3e20.SetData(manage->FindData(0x18e4, 1, 0x65), NULL);
    mUnk_3e20.mDrawImp.mPaletteNumber = 1;
    offEffect = &mUnk_3e20;
    offEffect->SetAnim(1, 1);
    mUnk_211 = 0x3c;
    if (mUnk_369f == 0) {
        return;
    }
    mUnk_36a0.Hide();
}

static inline void func_020f147c_set(CCapturePokemon *a0, Vec2 p, Vec2 d, s32 h) {
    a0->mUnk_1d4.mX = p.mX;
    a0->mUnk_1d4.mY = p.mY;
    a0->mUnk_1d4.mUnk_08 = h;
}

void CCapturePokemon::SetSizeScale(s32 scale) {
    mUnk_228 = scale;
    mDrawImp.mScaleX = scale;
    mDrawImp.mScaleY = scale;
    s32 bodyHeight = FX_Mul(mUnk_248->mUnk_44 >> 1 << 0xc, mUnk_228);
    Vec2 position;
    Vec2 unusedPosition;
    position.mX = 0;
    position.mY = 0;
    unusedPosition.mX = 0;
    unusedPosition.mY = 0;
    func_020f147c_set(this, position, unusedPosition, bodyHeight);
}

void RequestCapturePokemonFiles(s32 pokemonId, CCaptureActorDataManage *dataManage) {
    struct Unkov003_020f26f4B *captureParam;

    captureParam = gCapturePokemonTable.GetEntry(pokemonId);
    s32 color = 0x4c;
    for (s32 i = 0; i < 4; i++) {
        if (captureParam->mUnk_40[i] >= 0xf) {
            color = 0x6c;
            break;
        }
    }
    RequestActorData(dataManage, captureParam->mUnk_0c + 0x6b7, -1, color, 0, 0, 0, 0, 0, 0);
    for (s32 i = 0; i < 4; i++) {
        if (captureParam->mUnk_18[i] != 0) {
            RequestCaptureSkillFiles(captureParam->mUnk_18[i], dataManage);
        }
    }
}

void CCapturePokemon::SetPokemonState(CCapturePokemonState *state) {
    if (mUnk_71c != NULL) {
        delete mUnk_71c;
        mUnk_71c = NULL;
    }
    mUnk_71c = state;
}

void CCapturePokemon::UseSkill(s32 slot, s32 scriptArg, s32 secondScriptArg) {
    CCapturePokemon *pokemon = this;

    pokemon->mUnk_3a78.Disable();
    if (slot == -1 || !pokemon->mUnk_2c38) {
        return;
    }
    pokemon->mUnk_224 = slot;
    pokemon->mUnk_2c38->func_ov003_020f803c(slot, pokemon, secondScriptArg, scriptArg);
    pokemon->mUnk_222 = pokemon->mUnk_2c38->mUnk_0c[slot];
    CPokemonSkill *skill = pokemon->mUnk_2c38 != NULL ? pokemon->mUnk_2c38->mUnk_30 : NULL;
    if (skill == NULL) {
        return;
    }
    if (DoesSkillMoveUser(skill) == FALSE) {
        return;
    }
    u16 speed = skill->mSkillData->mSpeed;
    u16 moveFrames = pokemon->mUnk_250[slot].mUnk_06;
    Vec2 pos = *pokemon->GetPosition();
    s32 distance = speed * moveFrames;
    pos.mX += FX_Mul(FX_SinCosTable_[(pokemon->mFacingAngle >> 4 << 1) + 1], distance);
    pos.mY += FX_Mul(FX_SinCosTable_[pokemon->mFacingAngle >> 4 << 1], distance);
    pokemon->mMover.StartMoveByFrames(&pos, moveFrames);
}

void CCapturePokemon::UseSkillNow(s32 slot, s32 scriptArg, s32 secondScriptArg) {
    Unkov003_020f7d70 *skillSet;
    CActor *mark;

    if (slot == -1 || !((skillSet = mUnk_2c38))) {
        return;
    }
    mark = &mUnk_3a78;
    mark->Disable();
    mUnk_2c38->func_ov003_020f8084(slot, this, secondScriptArg, scriptArg);
    mUnk_222 = mUnk_2c38->mUnk_0c[slot];
}

void CCapturePokemon::UseSkillAt(s32 slot, Vec2 *target, s32 scriptArg) {
    CCapturePokemon *pokemon = this;
    Vec2 *pos = target;

    pokemon->mUnk_3a78.Disable();
    if (!pokemon->mUnk_2c38) {
        return;
    }
    pokemon->mUnk_224 = slot;
    pokemon->mUnk_2c38->func_ov003_020f80cc(slot, pokemon, target, scriptArg);
    pokemon->mUnk_222 = pokemon->mUnk_2c38->mUnk_0c[slot];
    CPokemonSkill *skill = pokemon->mUnk_2c38 != NULL ? pokemon->mUnk_2c38->mUnk_30 : NULL;
    if (skill == NULL) {
        return;
    }
    if (DoesSkillMoveUser(skill) == FALSE) {
        return;
    }
    u16 speed = skill->mSkillData->mSpeed;
    u16 moveFrames = pokemon->mUnk_250[slot].mUnk_06;
    *pos = *pokemon->GetPosition();
    s32 distance = speed * moveFrames;
    pos->mX += FX_Mul(FX_SinCosTable_[(pokemon->mFacingAngle >> 4 << 1) + 1], distance);
    pos->mY += FX_Mul(FX_SinCosTable_[pokemon->mFacingAngle >> 4 << 1], distance);
    pokemon->mMover.StartMoveByFrames(pos, moveFrames);
}

void CCapturePokemon::ShowSkillMark(s32 slot) {
    CActor *markSlot0;
    CActor *markSlot1;
    CActor *markSlot2;
    CActor *markSlot3;
    CActor *markOther;
    CActor *markShown;

    switch (slot) {
        case 0:
            markSlot0 = &mUnk_3a78;
            markSlot0->SetAnim(0x10, 1);
            break;
        case 1:
            markSlot1 = &mUnk_3a78;
            markSlot1->SetAnim(0x20, 1);
            break;
        case 2:
            markSlot2 = &mUnk_3a78;
            markSlot2->SetAnim(0x40, 1);
            break;
        case 3:
            markSlot3 = &mUnk_3a78;
            markSlot3->SetAnim(0x80, 1);
            break;
        default:
            markOther = &mUnk_3a78;
            markOther->SetAnim(0x80, 1);
            break;
    }
    mUnk_3a78.mAlpha = 0x1f;
    mUnk_3a78.mHeightMotion.StartJump(0x10000, 8, 0);
    mUnk_369e = 0x26;
    markShown = &mUnk_3a78;
    markShown->Enable();
}

void CCapturePokemon::StartCapture() {
    struct CaptureSetup *setup;
    s32 capturedCount;
    s32 displayFrames;
    CCapturePokemonManage *manage;
    s32 y;
    s32 effectSlot;
    Unkov003_020f7d70 *skillSet;
    struct Vec2 position;

    mUnk_218 = 0x3c;
    SetAnim(1, 0);
    SetFacingMode(1, NULL);
    mAnimSpeed = 0;
    mMover.StartMoveByFrames_inline();
    SetFacingAngle(mFacingAngle);
    mUnk_23c = 0;
    mUnk_238 = 0;
    mUnk_21a = 1;
    mUnk_3ff4->StartSeqArc(0x142);
    setup = &gCaptureData.mSetup;
    capturedCount = gCapturePokemonManage->mUnk_1e;
    displayFrames = (setup->mFlags & 1) != 0 ? 0xf0 : capturedCount * 6 + 0x3c;
    mUnk_2fe4.func_ov003_020f8770(this, displayFrames);
    manage = gCapturePokemonManage;
    manage->mUnk_1e = manage->mUnk_1e + 1;
    if ((setup->mFlags & 1) != 0) {
        y = GetPosition()->mY;
        position.mX = GetPosition()->mX;
        position.mY = y;
        effectSlot = gEnvEffectManage.AddEffect(0xa4);
        gEnvEffectManage.SetSlotPosition(0xa4, effectSlot, &position);
        gEnvEffectManage.SetSlotDrawOrder(0xa4, effectSlot, 0x845);
        if (gCurrentCaptureContext->IsSinglePlay() == 0) {
            func_ov003_020ffa44(gCurrentCaptureContext);
            gCommuData.mIsTimerRunning = 0;
        }
    }
    if (gCurrentCaptureContext->IsSinglePlay() == 0) {
        func_ov003_020ffa44(gCurrentCaptureContext);
        gCommuData.mBonusPoints += mUnk_248->mUnk_34;
        gCapturePokemonManage->mUnk_1c = mUnk_248->mUnk_34;
        gCaptureData.mOutcome.mResult = 1;
    }
    skillSet = mUnk_2c38;
    if (skillSet == NULL) {
        return;
    }
    skillSet->func_ov003_020f8188();
    mUnk_2c38 = NULL;
}

void CCapturePokemon::SpawnCaptureParticles() {
    for (s32 i = 0; i < 8; i++) {
        s32 y = GetPosition()->mY - (data_020c20bc_inline(0x40) << 0xc);
        s32 x = GetPosition()->mX;
        mUnk_351c[i].mX = x;
        mUnk_351c[i].mY = y;
        mUnk_351c[i].mUnk_04 = 0x200;
        s32 speed = data_020c20bc_inline(3) << 0xc;
        mUnk_351c[i].mVelocityX = 0;
        mUnk_351c[i].mVelocityY = speed;
        mUnk_351c[i].mAccelerationX = 0;
        mUnk_351c[i].mAccelerationY = -0x1000;
        mUnk_351c[i].mScaleX = 0x4cc;
        mUnk_351c[i].mScaleY = 0x4cc;
    }
    mUnk_369c = 0x1e;
}

static inline CCapturePlayer *FinishCapture_inline() {
    for (s32 i = 0; i < 4; i++) {
        CCapturePlayer *a = gCapturePlayerManage->mPlayers[i];

        if (a != NULL && a->mKind == 1) {
            return a;
        }
    }
    return NULL;
}

void CCapturePokemon::FinishCapture() {
    CCaptureContext *context;

    FinishCapture_inline()->OnPokemonCaptured(this);
    context = gCurrentCaptureContext;
    if (context->IsSinglePlay()) {
        context->AddBrowserPokemon(mUnk_1e6);
    }
}

BOOL CCapturePokemon::CheckGuardThreshold(s32 oldPercent, s32 newPercent, s32 startsGuard) {
    CCaptureContext *context;
    u32 index;
    s32 threshold;

    context = gCurrentCaptureContext;
    if (context->IsSkyCapture() != 0) {
        return FALSE;
    }
    if (context->IsSinglePlay()) {
        if ((mUnk_248->mUnk_00 & 4) == 0) {
            return FALSE;
        }
    } else if ((mUnk_248->mUnk_00 & 4) == 0) {
        return FALSE;
    }
    index = mUnk_210;
    if (index >= 8) {
        return FALSE;
    }
    threshold = mUnk_1ec[index];
    if (threshold == 0) {
        return FALSE;
    }
    if (oldPercent >= threshold && newPercent < threshold) {
        if (startsGuard != 0) {
            mUnk_210 = index + 1;
            SetGuardState(1, 0);
        }
        return TRUE;
    }
    return FALSE;
}

s32 CCapturePokemon::GetMaxPoints() {
    return mUnk_248->mUnk_0e;
}

void CCapturePokemon::SetSkillStartAnim(s32 slot) {
    s32 animKind;

    if (mUnk_21b != 0) {
        return;
    }
    SetFacingMode(1, NULL);
    animKind = mUnk_250[slot].mUnk_08;
    switch (animKind) {
        case 0:
        case 3:
        case 6:
            SetAnim(8, 1);
            break;
        default:
            break;
        case 1:
        case 4:
        case 7:
            SetAnim(0x40, 1);
            break;
        case 2:
        case 5:
        case 8:
            SetAnim(0x200, 1);
            break;
        case 9:
            SetAnim(0x10, 1);
            break;
        case 0xa:
            SetAnim(0x80, 1);
            break;
        case 0xb:
            SetAnim(0x400, 1);
            break;
        case 0xc:
            SetAnim(0x10, 1);
            break;
        case 0xd:
            SetAnim(0x80, 1);
            break;
        case 0xe:
            SetAnim(0x400, 1);
            break;
    }
}

void CCapturePokemon::SetSkillUseAnim(s32 slot) {
    s32 animKind;

    if (mUnk_21b != 0) {
        return;
    }
    animKind = mUnk_250[slot].mUnk_08;
    switch (animKind) {
        case 0:
        case 3:
            SetFacingMode(1, NULL);
            SetAnim(0x10, 1);
            break;
        default:
            break;
        case 1:
        case 4:
            SetFacingMode(1, NULL);
            SetAnim(0x80, 1);
            break;
        case 2:
        case 5:
            SetFacingMode(1, NULL);
            SetAnim(0x400, 1);
            break;
    }
}

void CCapturePokemon::SetSkillEndAnim(s32 slot) {
    s32 animKind;

    if (mUnk_21b != 0) {
        return;
    }
    animKind = mUnk_250[slot].mUnk_08;
    switch (animKind) {
        case 3:
        case 0xc:
            SetFacingMode(1, NULL);
            SetAnim(0x20, 1);
            return;
        case 4:
        case 0xd:
            SetFacingMode(1, NULL);
            SetAnim(0x100, 1);
            return;
        case 5:
        case 0xe:
            SetFacingMode(1, NULL);
            SetAnim(0x800, 1);
            return;
    }
}

void CCapturePokemon::SetStatus(s32 status, s32 duration) {
    CActor *actor;
    CActor *statusActor;

    if (status == 0) {
        mUnk_213 = 0;
        actor = &mUnk_3c4c;
        actor->SetAnim(status, 1);
        return;
    }
    mUnk_213 = status;
    statusActor = &mUnk_3c4c;
    statusActor->SetAnim(status, 1);
    if (status == 1) {
        mUnk_214 = duration;
    }
    if (status == 4) {
        mUnk_214 = duration;
    }
    if (status == 2) {
        mUnk_214 = duration;
    }
    if (status == 8) {
        mUnk_214 = duration;
    }
}

s32 CCapturePokemon::TakeLineDamage(s32 damage, s32 combo, s32 chargeLevel) {
    s32 points;
    s32 amount;
    s32 oldPercent;
    s32 newPercent;
    s32 thresholdScaled;
    u16 thresholdPoints;

    points = mUnk_1ea;
    amount = damage;
    if (points == 0) {
        return 0;
    }
    if (mUnk_1e8 != 1) {
        amount = amount >= points ? 0 : points - amount;
        oldPercent = points * 0x64 / GetMaxPoints();
        newPercent = amount * 0x64 / GetMaxPoints();
        thresholdScaled = mUnk_1ec[mUnk_210] * GetMaxPoints();
        thresholdPoints = thresholdScaled / 0x64;
        if (CheckGuardThreshold(oldPercent, newPercent, 1) != FALSE) {
            amount = thresholdPoints;
        }
        damage = mUnk_1ea - amount;
        amount = damage;
    } else {
        amount = amount / 0xa;
        if (amount == 0) {
            amount = 1;
        }
        if (amount < mUnk_20c) {
            mUnk_20c = mUnk_20c - amount;
        } else {
            amount = mUnk_20c;
            mUnk_20c = 0;
            SetGuardState(0, 0);
        }
        return amount;
    }
    mUnk_1e4 = 0;
    mUnk_1ea = mUnk_1ea - amount;
    if (mUnk_1ea == 0) {
        StartCapture();
        mUnk_23e = chargeLevel;
    }
    return amount;
}

s32 CCapturePokemon::TakeSkillDamage(s32 damage, s32 status, s32 duration) {
    s32 percentAfter;
    s32 points;
    s32 amount;
    u16 thresholdPoints;
    s32 v6;
    s32 v8;
    s32 c;
    s32 guardPoints;

    points = mUnk_1ea;
    amount = damage;
    if (points == 0) {
        return 0;
    }
    if (mUnk_1e8 != 1) {
        amount = amount >= points ? 1 : points - amount;
        s32 percent = points * 0x64 / GetMaxPoints();
        percentAfter = amount * 0x64 / GetMaxPoints();
        thresholdPoints = mUnk_1ec[mUnk_210] * GetMaxPoints() / 0x64;
        if (CheckGuardThreshold(percent, percentAfter, 1) != FALSE) {
            amount = thresholdPoints;
        }
        damage = mUnk_1ea - amount;
        amount = damage;
    } else {
        guardPoints = mUnk_20c;
        if (amount < guardPoints) {
            mUnk_20c = guardPoints - amount;
        } else {
            s32 absorbed = mUnk_20c;
            amount = absorbed;
            mUnk_20c = 0;
            SetGuardState(0, 0);
            mUnk_36a0.Hide();
        }
        if (status != 0) {
            SetStatus(status, duration);
        }
        return amount;
    }
    mUnk_1e4 = 0;
    mUnk_1ea = mUnk_1ea - amount;
    if (status != 0) {
        SetStatus(status, duration);
    }
    return amount;
}

BOOL CCapturePokemon::StartDelayedHit(s32 damage) {
    if (mUnk_1ea == 0) {
        return FALSE;
    }
    mUnk_21c = 0x46;
    mUnk_21d = 0xa0;
    mUnk_21e = damage;
    mUnk_1e4 = 0;
    return TRUE;
}

s32 CCapturePokemon::ApplyDelayedHit() {
    s32 amount;
    s32 points;
    s32 damage;
    s32 percent;
    s32 percentAfter;
    s32 thresholdScaled;
    u16 thresholdPoints;
    s32 taken;
    s32 guardDamage;

    amount = 0;
    mUnk_21c = amount;
    points = mUnk_1ea;
    if (points == 0) {
        return amount;
    }
    damage = mUnk_21e;
    if (points == 0) {
        return amount;
    }
    if (mUnk_1e8 != 1) {
        amount = damage < points ? points - damage : amount;
        percent = points * 0x64 / GetMaxPoints();
        percentAfter = amount * 0x64 / GetMaxPoints();
        thresholdScaled = mUnk_1ec[mUnk_210] * GetMaxPoints();
        thresholdPoints = thresholdScaled / 0x64;
        if (CheckGuardThreshold(percent, percentAfter, 1) != FALSE) {
            amount = thresholdPoints;
        }
        taken = mUnk_1ea - amount;
    } else {
        guardDamage = damage / 0xa;
        if (guardDamage == 0) {
            guardDamage = 1;
        }
        if (guardDamage < mUnk_20c) {
            mUnk_20c = mUnk_20c - guardDamage;
        } else {
            guardDamage = mUnk_20c;
            mUnk_20c = 0;
            SetGuardState(0, 0);
            mUnk_36a0.Hide();
        }
        return guardDamage;
    }
    mUnk_1e4 = 0;
    mUnk_1ea = mUnk_1ea - taken;
    if (mUnk_1ea == 0) {
        StartCapture();
        mUnk_23e = 0;
    }
    return taken;
}

u16 CCapturePokemon::GetScriptValue(s32 valueIndex) {
    switch (valueIndex) {
        case 0:
            return mUnk_24c->mBrowserNumber;
    }
    return 0;
}

s32 CCapturePokemon::ExecCommand(s32 command, s32 flag, Unkov003_020f26f4 *args) {
    switch (command) {
        case 1:
        case 2:
            mUnk_720.func_ov003_020f4890(args->mUnk_00_2[0], args->mUnk_00_3[3]);
            break;
        case 3:
            break;
    }
    if (mUnk_21a != 0) {
        return 0;
    }
    func_v30(command, args);
    return 0;
}

static inline void func_ov003_020f26f4_inline(CCapturePokemon *a0) {
    a0->mUnk_298[1].Reset();
    Unk02065970B *v1 = a0->mUnk_298[1].Reset_inline();
    v1->mUnk_00 = a0;
    v1->mUnk_04 = a0->mUnk_702;
    a0->mUnk_298[1].StartNamedFunction(a0->mUnk_294, "proc_Action");
}

BOOL CCapturePokemon::func_v30(s32 command, Unkov003_020f26f4 *args) {
    CCaptureContext *context = gCurrentCaptureContext;
    mUnk_3a78.Disable();
    switch (command) {
        case 3:
            SetFacingAngle(args->mUnk_00_2[2]);
            return TRUE;
        case 4:
            mUnk_702 = 1;
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            SetFacingMode(1, NULL);
            SetFacingAngle(mFacingAngle);
            if (mUnk_21b == 0) {
                SetAnim(1, 0);
            }
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        case 5:
            mUnk_702 = 2;
            mUnk_6e4 = 3;
            SetFacingMode(1, NULL);
            SetFacingAngle(args->mUnk_00_2[0]);
            SetAnim(1, 0);
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            return TRUE;
        case 6: {
            mUnk_702 = 3;
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            SetFacingMode(1, NULL);
            if (mUnk_21b == 0) {
                SetAnim(2, 0);
            }
            Vec2 goal;
            goal.mX = args->mUnk_00.mUnk_00 << 12;
            goal.mY = args->mUnk_00.mUnk_02 << 12;
            s32 moveFrames = args->mUnk_00.mUnk_06;
            if (moveFrames == 0) {
                moveFrames = 1;
            }
            mMover.StartMoveByFrames(&goal, moveFrames);
            RefreshForNewAction(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 7: {
            mUnk_702 = 3;
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            SetFacingMode(1, NULL);
            if (mUnk_21b == 0) {
                SetAnim(2, 0);
            }
            Vec2 riseGoal;
            riseGoal.mX = args->mUnk_00.mUnk_00 << 12;
            riseGoal.mY = args->mUnk_00.mUnk_02 << 12;
            s32 riseFrames = args->mUnk_00.mUnk_06;
            if (riseFrames == 0) {
                riseFrames = 1;
            }
            mMover.StartMoveByFrames(&riseGoal, riseFrames);
            func_ov003_020f6b94(args->mUnk_00.mUnk_04 << 12, riseFrames);
            RefreshForNewAction(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 10: {
            mUnk_702 = 3;
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            SetFacingMode(1, NULL);
            SetAnim(2, 0);
            Vec2 jumpGoal;
            jumpGoal.mX = args->mUnk_00.mUnk_00 << 12;
            jumpGoal.mY = args->mUnk_00.mUnk_02 << 12;
            s32 jumpFrames = args->mUnk_00.mUnk_06;
            mMover.StartMoveByFrames(&jumpGoal, jumpFrames);
            mHeightMotion.StartJump(args->mUnk_00.mUnk_04 << 12, jumpFrames, 0);
            mUnk_3ff4->StartSeqArc(0x114);
            RefreshForNewAction(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 11:
            mUnk_702 = 8;
            mUnk_700 = 0;
            mUnk_6e4 = 60;
            mUnk_6f8 = args->mUnk_00.mUnk_00 << 12;
            mUnk_6fc = args->mUnk_00.mUnk_02 << 12;
            if (HasAnim(0x1000000)) {
                SetAnim(0x1000000, 0);
            } else {
                SetAnim(1, 0);
            }
            SetFacingMode(1, NULL);
            SetFacingAngle(mFacingAngle);
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            return TRUE;
        case 12:
            mUnk_702 = 1;
            mUnk_700 = 0;
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            mUnk_6f8 = args->mUnk_00.mUnk_00 << 12;
            func_ov003_020f6b94(args->mUnk_00.mUnk_04 << 12, args->mUnk_00.mUnk_06);
            SetAnim(1, 0);
            SetFacingMode(1, NULL);
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            return TRUE;
        case 9: {
            mUnk_702 = 6;
            mUnk_6e4 = args->mUnk_00_2[0];
            mUnk_6e8 = args->mUnk_00_2[2] / 2;
            mUnk_6ec = args->mUnk_00_2[2];
            mUnk_6f0 = args->mUnk_00_2[3];
            s32 moveSpeed = mUnk_248->mUnk_04;
            mUnk_6f4 = moveSpeed >> ((mUnk_213 & 2) ? 1 : 0);
            mUnk_700 = 0;
            SetFacingMode(1, NULL);
            SetFacingAngle(args->mUnk_00_2[1]);
            SetAnim(2, 0);
            mMover.StartAngleMove(mFacingAngle, mUnk_6f4);
            RefreshForNewAction(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 13:
            mUnk_702 = 9;
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            SetFacingMode(1, NULL);
            SetAnim(8, 1);
            SetFacingAngle(mFacingAngle);
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        case 14:
            mUnk_702 = 10;
            mUnk_6e8 = args->mUnk_00_3[4];
            mUnk_6e4 = args->mUnk_00_2[1];
            SetFacingAngle(args->mUnk_00_2[0]);
            mUnk_224 = mUnk_6e8;
            SetSkillStartAnim(mUnk_6e8);
            mUnk_6ec = args->mUnk_00_3[5];
            mUnk_6f0 = args->mUnk_00_3[6];
            mMover.StartMoveByFrames_inline();
            ShowSkillMark(mUnk_6e8);
            RefreshForNewAction(1);
            mUnk_3ff4->StartStreamTwin(mUnk_24c->mBrowserNumber, 64);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        case 17:
            mUnk_702 = 11;
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            SetSkillUseAnim(mUnk_6e8);
            mUnk_700 = 0;
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            UseSkill(mUnk_6e8, mUnk_6ec, mUnk_6f0);
            return TRUE;
        case 18: {
            mUnk_702 = 11;
            Vec2 useGoal;
            useGoal.mX = args->mUnk_00.mUnk_00 << 12;
            useGoal.mY = args->mUnk_00.mUnk_02 << 12;
            mMover.StartMoveByFrames_inline();
            mMover.StartMoveByFrames(&useGoal, args->mUnk_00.mUnk_06);
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            SetSkillUseAnim(mUnk_6e8);
            mUnk_700 = 0;
            SetFacingAngle(mFacingAngle);
            RefreshForNewAction(1);
            UseSkill(mUnk_6e8, mUnk_6ec, mUnk_6f0);
            return TRUE;
        }
        case 20: {
            mUnk_702 = 11;
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            SetSkillUseAnim(mUnk_6e8);
            mUnk_700 = 0;
            Vec2 aimGoal;
            aimGoal.mX = args->mUnk_00.mUnk_00 << 12;
            aimGoal.mY = args->mUnk_00.mUnk_02 << 12;
            Vec2 *position = GetPosition();
            s32 diffX = aimGoal.mX - position->mX;
            s32 diffY = aimGoal.mY - position->mY;
            u16 angle = 0;
            if (diffX != 0 || diffY != 0) {
                angle = FX_Atan2Idx(diffY, diffX);
            }
            SetFacingAngle(angle);
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            UseSkillAt(mUnk_6e8, &aimGoal, mUnk_6ec);
            func_ov003_020f26f4_inline(this);
            return TRUE;
        }
        case 19: {
            mUnk_702 = 11;
            Vec2 moveGoal;
            moveGoal.mX = args->mUnk_00.mUnk_00 << 12;
            moveGoal.mY = args->mUnk_00.mUnk_02 << 12;
            mMover.StartMoveByFrames_inline();
            Vec2 *current = GetPosition();
            Vec2 offset;
            offset.mX = current->mX - moveGoal.mX;
            offset.mY = current->mY - moveGoal.mY;
            if (offset.LengthSquared() >= 0x1000) {
                mMover.StartMoveByFrames(&moveGoal, args->mUnk_00.mUnk_06);
            }
            mUnk_6e4 = args->mUnk_00.mUnk_06;
            SetAnim(16, 1);
            SetFacingMode(0, NULL);
            RefreshForNewAction(1);
            UseSkill(mUnk_6e8, mUnk_6ec, mUnk_6f0);
            func_ov003_020f26f4_inline(this);
            break;
        }
        case 16:
            mUnk_702 = 1;
            mUnk_6e4 = 3;
            mUnk_700 = 0;
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            UseSkill(-1, 0, 0);
            return TRUE;
        case 21:
            mUnk_702 = 1;
            mUnk_6e4 = 3;
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            UseSkillNow(args->mUnk_00_3[4], args->mUnk_00_3[5], args->mUnk_00_3[6]);
            mUnk_298[1].Reset();
            return TRUE;
        case 25:
            func_ov003_020f6bdc(args->mUnk_00_2[0]);
            return TRUE;
        case 26:
            mUnk_702 = 16;
            mUnk_700 = 0;
            mUnk_6e4 = 40;
            mUnk_6f8 = args->mUnk_00.mUnk_00 << 12;
            mUnk_6fc = args->mUnk_00.mUnk_02 << 12;
            SetFacingMode(1, NULL);
            SetFacingAngle(mFacingAngle);
            mMover.StartMoveByFrames_inline();
            RefreshForNewAction(1);
            return TRUE;
        case 22:
            if (context->IsSkyCapture() || !context->IsSinglePlay()) {
                return FALSE;
            }
            func_ov003_020f7314(args->mUnk_00_2[0]);
            return TRUE;
        case 24:
            if (context->IsSkyCapture() || !context->IsSinglePlay()) {
                return FALSE;
            }
            func_ov003_020f7804(args->mUnk_00_2[0]);
            return TRUE;
    }
    return FALSE;
}
