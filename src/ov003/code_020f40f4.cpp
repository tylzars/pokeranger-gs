#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02041f14.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020ef41c.h"
#include "main/code_02029ac4.h"
#include "main/code_02013b3c.h"
#include "ov003/code_020ed44c.h"
#include "ov003/code_020f6994.h"
#include "ov003/code_020f752c.h"
#include "unk_virtuals.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov003/code_020da4c8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_02013730.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_0203e6e4.h"
#include "fixed_arctangent.h"
#include "main/code_02010668.h"
#include "fx_mtx44.h"

void CCapturePokemonHPBar::SetBar(s32 x, s32 y, s32 ratio, u16 color) {
    u32 unused1;

    if (mBarKind >= 3) {
        mX = x;
        mY = y - 0x2000;
    } else {
        mX = x;
        mY = y;
    }
    mRatio = ratio;
    mColor = color;
    mDrawSortKey = 0x84a;
}

s32 CCapturePokemonHPBar::SetupDraw(s32 depth, Vec2 *position) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, depth + 1);
    return 1;
}

struct CaptureHPBarSize {
    /* 00 */ u8 mWidth;
    /* 01 */ u8 mLeftOffset;
    /* 02 */ u8 mUnused02;
};

struct CaptureHPBarSize *GetCaptureHPBarSize(s32 barKind);

void CCapturePokemonHPBar::SubmitDraw(IDrawableListener *listener) {
    CCapturePokemonHPBar *self = this;
    reg_G3_TEXIMAGE_PARAM = 0x40000000;
    struct CaptureHPBarSize *size = GetCaptureHPBarSize(self->mBarKind);
    s16 y = self->mY >> 12;
    s16 width = FX_Mul(size->mWidth << 12, self->mRatio) >> 12;
    s16 x = (self->mX >> 12) - size->mLeftOffset;
    G3_PolygonAttr(0, 0, 3, 0x1f, 0x1f, 0);
    G3_Begin(1);
    G3_Color(self->mColor);
    G3_Vtx(x, y - 1, 0);
    G3_VtxXY(x, y + 2);
    G3_VtxXY(x + width, y + 2);
    G3_VtxXY(x + width, y - 1);
    G3_End();
    G3_PopMtx(0);
    if (listener) {
        listener->OnDrawDone();
    }
}

extern struct CaptureHPBarSize gCaptureHPBarSizes[5];

struct CaptureHPBarSize *GetCaptureHPBarSize(s32 barKind) {
    return &gCaptureHPBarSizes[barKind];
}

void CaptureDamageNumber::InitActors() {
    struct ActorData *data = gCaptureActorDataManage.FindData(0x18f9, 0x3ff, 0x65);
    for (s32 i = 0; i < 4; i++) {
        mDigitActors[i].SetData(data, NULL);
        mDigitActors[i].Disable();
        mDigitActors[i].mUsesFixedSortKey = TRUE;
    }
}

void CaptureDamageNumber::Update(s32 frames) {
    if (mTimer == 0) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        mDigitActors[i].Update(frames);
    }
    mTimer = mTimer - 1;
}

void CaptureDamageNumber::Draw() {
    s32 slide;
    s32 alpha;

    if (mTimer == 0) {
        return;
    }
    slide = 0xf - mTimer >> 1;
    alpha = 0x1f;
    if (mTimer < 7) {
        alpha = 0x1f - (7 - mTimer << 2);
    }
    for (s32 i = 0; i < 4; i++) {
        CActor *actor = &mDigitActors[i];
        if (actor->mEnabled) {
            actor->SetPositionXY(mX + 0x9000 + (slide << 0xc) - i * 0x8000, mY - 0x2000);
            mDigitActors[i].mAlpha = alpha;
            mDigitActors[i].mDrawImp.mPolygonId = 0x25;
            actor->Draw();
        }
    }
}

void CaptureDamageNumber::SetSortKey(s32 sortKey) {

    for (s32 i = 0; i < 4; i++) {
        mDigitActors[i].mFixedSortKey = sortKey;
    }
}

struct CaptureHPBarSize gCaptureHPBarSizes[5] = {
    {0x18, 0xc, 1}, {0x28, 0x14, 9}, {0x38, 0x1c, 0x13}, {0x92, 0x3d, 0x4d}, {0x92, 0x49, 0x4d}};

u16 gCaptureGuardBarColors[8] = {0x1f, 0x3e, 0x7d, 0x9c, 0xdb, 0xfa, 0x139, 0x158};

void CaptureDamageNumber::Start(s32 damage, s32 comboCount) {
    s32 value;
    s32 i;
    CActor *hiddenActor;
    CActor *shownActor;
    CActor *animActor;

    value = damage;
    mTimer = 0x1e;
    if ((u32) value > 0x270f) {
        value = 0x270f;
    }
    CActor *actor = mDigitActors;
    i = 0;
    for (; i < 4; i++) {
        if (!(i != 0 && value == 0)) {
            shownActor = actor;
            shownActor->Enable();
            animActor = actor;
            animActor->SetAnim(1 << (u16) (value % 0xa), 1);
            actor->mHeightMotion.StartJump(0xf000, 0xf, 0);
            value = (u16) (value / 0xa);
        } else {
            hiddenActor = actor;
            hiddenActor->Disable();
        }
        actor++;
    }
}

void CapturePokemonHPDisplay::Init(s32 barKind, s32 points, s32 maxPoints) {
    mBarKind = barKind;
    mPoints = points;
    mMaxPoints = maxPoints;
    UpdateBarRatio();
    SetupActors();
    mBar.mBarKind = barKind;
    mNextDamageNumber = 0;
    mColorFrame = 0;
}

void CapturePokemonHPDisplay::UpdateBarRatio() {
    s32 maxPoints;
    s32 maxFx;
    s32 takenFx;

    maxPoints = mMaxPoints;
    maxFx = maxPoints << 0xc;
    takenFx = maxPoints - mPoints << 0xc;
    mBarRatio = (((s64) takenFx << 0xc) / maxFx);
}

void CapturePokemonHPDisplay::SetupActors() {
    CCaptureActorDataManage *manage;
    CActor *backActor;
    CActor *animActor;
    CActor *largeActor;
    CActor *largeAnimActor;
    s32 i;

    manage = &gCaptureActorDataManage;
    if (mBarKind < 3) {
        mBackActor.SetData(manage->FindData(0x18f3, 7, 0x45), NULL);
        backActor = &mBackActor;
        backActor->Enable();
        animActor = &mBackActor;
        animActor->SetAnim(1 << mBarKind, 1);
    } else {
        mBackActor.SetData(manage->FindData(0x100016d, 3, 0x45), NULL);
        largeActor = &mBackActor;
        largeActor->Enable();
        largeAnimActor = &mBackActor;
        largeAnimActor->SetAnim(1 << mBarKind - 3, 1);
    }
    mBackActor.mUsesFixedSortKey = TRUE;
    mBackActor.mFixedSortKey = 0x849;
    manage->FindData(0x18f9, 0x3ff, 0x65);
    CaptureDamageNumber *number = mDamageNumbers;
    i = 0;
    do {
        number->InitActors();
        i++;
        number++;
    } while (i < 4);
}

void CapturePokemonHPDisplay::Update(s32 frames) {
    CActor *backActor;
    s32 i;

    backActor = &mBackActor;
    backActor->Update(frames);
    CaptureDamageNumber *number = mDamageNumbers;
    i = 0;
    do {
        number->Update(frames);
        i++;
        number++;
    } while (i < 4);
}

void CapturePokemonHPDisplay::Draw() {
    if (mPoints != 0) {
        mBackActor.SetPositionXY(mBarX, mBarY);
        mBackActor.Draw();
        DrawBar();
    }
    for (s32 i = 0; i < 4; i++) {
        s32 numberY = mY;
        mDamageNumbers[i].mX = mX;
        mDamageNumbers[i].mY = numberY + 0x8000;
        mDamageNumbers[i].Draw();
    }
}

extern u16 gCaptureGuardBarColors[];

void CapturePokemonHPDisplay::DrawBar() {
    s32 ratio;
    s32 frame;
    s32 colorIndex;

    ratio = mBarRatio;
    if (ratio <= 0) {
        return;
    }
    if (mShowsGuard == FALSE) {
        mBar.SetBar(mBarX, mBarY, ratio, 0x3ff);
    } else {
        mColorFrame++;
        frame = mColorFrame & 0x3f;
        colorIndex = frame >> 2;
        mColorFrame = frame;
        if (colorIndex >= 8) {
            colorIndex = 0xf - colorIndex;
        }
        mBar.SetBar(mBarX, mBarY, mBarRatio, gCaptureGuardBarColors[colorIndex]);
    }
    gRenderer.AddDrawable(&mBar);
}

void CapturePokemonHPDisplay::SetPosition(s32 x, s32 y) {
    s32 barY;

    if (mBarKind < 3) {
        barY = y + 0x8000;
        mBarX = x;
    } else {
        mBarX = 0x80000;
        barY = 0x6000;
    }
    mBarY = barY;
    mX = x;
    mY = y;
}

void CapturePokemonHPDisplay::SetPoints(s32 points) {
    mPoints = points;
    UpdateBarRatio();
    mShowsGuard = FALSE;
}

void CapturePokemonHPDisplay::SetGuardPoints(s32 points, s32 maxPoints) {
    s32 pointsFx;
    s32 maxFx;

    pointsFx = points << 0xc;
    maxFx = maxPoints << 0xc;
    mBarRatio = (((s64) pointsFx << 0xc) / maxFx);
    mShowsGuard = TRUE;
}

void CapturePokemonHPDisplay::AddDamageNumber(s32 damage, s32 comboCount) {
    s32 index;
    s32 i;
    s32 combo;
    s32 next;
    s32 comboArg;

    index = mNextDamageNumber;
    i = 0;
    combo = comboCount;
    do {
        mDamageNumbers[index].SetSortKey(0x84f - i);
        index++;
        i++;
        if (index == 4) {
            index = 0;
        }
    } while (i < 4);
    next = mNextDamageNumber;
    comboArg = combo;
    mNextDamageNumber = next + 1;
    mDamageNumbers[next].Start(damage, comboArg);
    if (mNextDamageNumber == 4) {
        mNextDamageNumber = 0;
    }
}

s32 CapturePokemonHPDisplay::GetBarRatio() {
    s32 ratio;

    ratio = mBarRatio;
    return (ratio << 8) - ratio >> 0xc & 0xff;
}
