#include "ov003/code_0210aa8c.h"
#include "unk_virtuals.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02109db8.h"
#include "code_02094ec4.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02102428.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"

CSkyActorIcon::CSkyActorIcon() {
    for (s32 i = 0; i < 2; i++) {
        mIcons[i].Disable();
    }
    mOwner = NULL;
    mOffsetX = 0;
    mOffsetY = 0;
    mOffsetHeight = 0;
    mShownFrames = 0;
}

CSkyActorIcon::~CSkyActorIcon() {
    Reset();
}

void CSkyActorIcon::Setup(CActorDataManage *actorDataManage, CSkyActor *owner, s32 offsetX, s32 offsetY,
                          s32 offsetHeight) {
    Reset();
    mOwner = owner;
    SetOffset(offsetX, offsetY, offsetHeight);
    mActorDataManage = actorDataManage;
    mIcons[0].mFixedSortKey = 0xb01;
    mIcons[1].mFixedSortKey = 0xb01;
}

void CSkyActorIcon::SetOffset(s32 offsetX, s32 offsetY, s32 offsetHeight) {
    mOffsetX = offsetX;
    mOffsetHeight = offsetHeight;
    mOffsetY = offsetY;
}

void CSkyActorIcon::Reset() {
    s32 index;
    CSkyActor *icon;
    CSkyActor *current;

    index = 0;
    icon = mIcons;
    do {
        current = icon;
        current->Disable();
        icon->SetData(NULL, NULL);
        index++;
        icon++;
    } while (index < 2);
    mKind = -1;
    mOwner = NULL;
    mOffsetX = 0;
    mOffsetY = 0;
    mOffsetHeight = 0;
    mShownFrames = 0;
}

void CSkyActorIcon::Show(s32 kind) {
    mKind = kind;
    switch (kind) {
        case 2:
        case 3:
            for (s32 i = 0; i < 2; i++) {
                mIcons[i].Enable();
            }
            break;
        default:
            mIcons->Enable();
            break;
    }
    mShownFrames = 0;
}

void CSkyActorIcon::Hide() {
    s32 index;
    CSkyActor *icon;
    CSkyActor *current;

    index = 0;
    icon = mIcons;
    do {
        current = icon;
        current->Disable();
        icon->SetData(NULL, NULL);
        index++;
        icon++;
    } while (index < 2);
    mKind = -1;
    mShownFrames = 0;
}

void CSkyActorIcon::Update(s32 elapsedFrames) {
    s32 kind;
    struct ActorData *data;
    CSkyActor *firstIcon;
    CSkyActor *secondIcon;
    s32 shownKind;

    kind = mKind;
    if (kind == -1) {
        return;
    }
    if (mIcons[0].mData == NULL && (data = mActorDataManage->FindData(kind + 0x2340, -1, 5)) != NULL) {
        mIcons[0].SetData(data, NULL);
        firstIcon = &mIcons[0];
        firstIcon->SetAnim(1, 0);
        mIcons[1].SetData(data, NULL);
        secondIcon = &mIcons[1];
        secondIcon->SetAnim(1, 0);
    }
    mX = mOwner->GetPosition()->mX;
    mY = mOwner->GetPosition()->mY;
    mHeight = mOwner->mHeightMotion.mBaseHeight + mOwner->mHeightMotion.mOffset;
    s32 flags = mOwner->mFlags & (SKY_ACTOR_IN_WORLD | SKY_ACTOR_CAMERA_ROLL);
    for (s32 i = 0; i < 2; i++) {
        struct Vec3 pos = mOwner->mWorldPosition;
        mIcons[i].mWorldPosition.x = pos.x;
        mIcons[i].mWorldPosition.y = pos.y;
        mIcons[i].mWorldPosition.z = pos.z;
        mIcons[i].SetPositionAndHeight(mX, mY, mHeight);
        mIcons[i].mScale = mOwner->mScale;
        mIcons[i].mAngle = mOwner->mAngle;
        mIcons[i].mFlags |= flags;
    }
    shownKind = mKind;
    switch (shownKind) {
        case 0:
            UpdateKind0(elapsedFrames);
            break;
        case 1:
            UpdateKind1(elapsedFrames);
            break;
        case 2:
            UpdateKind2(elapsedFrames);
            break;
        case 3:
            UpdateKind3(elapsedFrames);
            break;
        case 4:
            UpdateKind4(elapsedFrames);
            break;
        case 5:
            UpdateKind5(elapsedFrames);
            break;
    }
    mShownFrames = mShownFrames + elapsedFrames;
}

void CSkyActorIcon::UpdateKind0(s32 unused) {
    s32 shownFrames;
    s32 cycleFrame;
    s32 y;
    s32 scale;
    s32 product;

    shownFrames = mShownFrames;
    cycleFrame = shownFrames % 0x78;
    s32 sine = FX_SinCosTable_[((u16) (cycleFrame << 0xa) >> 4) << 1];
    y = mOffsetY - ((u32) ((cycleFrame >> 3 << 0xc) << 16) >> 16);
    s32 height = mOffsetHeight;
    mIcons[0].mDrawOffsetX = (sine << 1) + mOffsetX;
    mIcons[0].mDrawOffsetY = y - height;
    scale = mOwner->mScale;
    if (cycleFrame < 0x1e) {
        product = scale * cycleFrame;
        scale = product / 0x1e;
    }
    mIcons[0].mDrawImp.mScaleX = scale;
    mIcons[0].mDrawImp.mScaleY = scale;
}

void CSkyActorIcon::UpdateKind1(s32 unused) {
    s32 shownFrames;
    s32 sine;

    shownFrames = mShownFrames;
    sine = FX_SinIdx((u16) (shownFrames << 0xa));
    s32 x = mOffsetX;
    s32 y = mOffsetY;
    y -= (u32) ((shownFrames >> 1) << 0x1c) >> 0x10;
    y -= mOffsetHeight;
    mIcons[0].mDrawOffsetX = (sine << 2) + x;
    mIcons[0].mDrawOffsetY = y;
    s32 scale = mOwner->mScale;
    mIcons[0].mDrawImp.mScaleX = scale;
    mIcons[0].mDrawImp.mScaleY = scale;
}

void CSkyActorIcon::UpdateKind2(s32 unused) {
    s32 offsetY;
    s32 height;
    s32 secondOffsetY;
    s32 secondHeight;
    s32 shiftedFrames;
    s32 ownerScale;
    s32 scaleValue;
    s32 shiftedValue;
    s32 firstScale;
    s32 secondScale;

    offsetY = mOffsetY;
    height = mOffsetHeight;
    mIcons[0].mDrawOffsetX = mOffsetX - 0x4000;
    mIcons[0].mDrawOffsetY = offsetY - height;
    secondOffsetY = mOffsetY;
    secondHeight = mOffsetHeight;
    mIcons[1].mDrawOffsetX = mOffsetX + 0x4000;
    mIcons[1].mDrawOffsetY = secondOffsetY - secondHeight;
    shiftedFrames = mShownFrames + 0xa;
    ownerScale = mOwner->mScale;
    scaleValue = mShownFrames % 0x14 * ownerScale;
    shiftedValue = shiftedFrames % 0x14 * ownerScale;
    firstScale = scaleValue / 0x14;
    mIcons[0].mDrawImp.mScaleX = firstScale;
    secondScale = shiftedValue / 0x14;
    mIcons[0].mDrawImp.mScaleY = firstScale;
    mIcons[1].mDrawImp.mScaleX = -secondScale;
    mIcons[1].mDrawImp.mScaleY = secondScale;
}

void CSkyActorIcon::UpdateKind3(s32 elapsedFrames) {
    s32 shownFrames;
    s32 offsetY;
    s32 height;
    s32 shiftedFrames;
    s32 secondY;
    s32 scaleFrames;
    s32 ownerScale;
    s32 scaleValue;
    s32 firstScale;
    s32 shiftedScaleFrames;
    s32 shiftedValue;
    s32 secondScale;
    s32 index;
    CSkyActor *current;

    shownFrames = mShownFrames;
    offsetY = mOffsetY;
    height = mOffsetHeight + ((shownFrames >> 1) % 0xa << 0xc);
    mIcons[0].mDrawOffsetX = mOffsetX - (shownFrames % 0x14 << 0xc);
    mIcons[0].mDrawOffsetY = offsetY - height;
    shiftedFrames = mShownFrames + 0xa;
    secondY = offsetY - (mOffsetHeight + ((shiftedFrames >> 1) % 0xa << 0xc));
    mIcons[1].mDrawOffsetX = mOffsetX + (shiftedFrames % 0x14 << 0xc);
    mIcons[1].mDrawOffsetY = secondY;
    scaleFrames = mShownFrames;
    ownerScale = mOwner->mScale;
    scaleValue = scaleFrames % 0x14 * ownerScale;
    firstScale = scaleValue / 0x14;
    mIcons[0].mDrawImp.mScaleX = firstScale;
    shiftedScaleFrames = scaleFrames + 0xa;
    mIcons[0].mDrawImp.mScaleY = firstScale;
    shiftedValue = shiftedScaleFrames % 0x14 * ownerScale;
    secondScale = shiftedValue / 0x14;
    mIcons[1].mDrawImp.mScaleX = -secondScale;
    mIcons[1].mDrawImp.mScaleY = secondScale;
    CSkyActor *icon = mIcons;
    index = 0;
    do {
        current = icon;
        current->Update(elapsedFrames);
        index++;
        icon++;
    } while (index < 2);
}

void CSkyActorIcon::UpdateKind4(s32 unused) {
    s32 y;
    s32 shownFrames;
    s32 stretch;
    s32 shrink;
    s32 growth;
    s32 ownerScale;
    s64 scaleY;

    y = mOffsetY - mOffsetHeight;
    mIcons[0].mDrawOffsetX = mOffsetX;
    mIcons[0].mDrawOffsetY = y;
    shownFrames = mShownFrames;
    stretch = 0x1000;
    if (shownFrames < 0xa) {
        growth = shownFrames << 0xd;
        stretch = growth / 0xa;
    } else if (shownFrames < 0xf) {
        shrink = shownFrames - 0xa << 0xc;
        stretch = 0x2000 - shrink / 5;
    }
    ownerScale = mOwner->mScale;
    scaleY = ((s64) stretch * ownerScale + 0x800);
    mIcons[0].mDrawImp.mScaleX = ownerScale;
    mIcons[0].mDrawImp.mScaleY = scaleY >> 12;
}

void CSkyActorIcon::UpdateKind5(s32 unused) {
    s32 y;
    s32 shownFrames;
    s32 stretch;
    s32 shrink;
    s32 growth;
    s32 ownerScale;
    s64 scaleY;

    y = mOffsetY - mOffsetHeight;
    mIcons[0].mDrawOffsetX = mOffsetX;
    mIcons[0].mDrawOffsetY = y;
    shownFrames = mShownFrames;
    stretch = 0x1000;
    if (shownFrames < 0xa) {
        growth = shownFrames << 0xd;
        stretch = growth / 0xa;
    } else if (shownFrames < 0xf) {
        shrink = shownFrames - 0xa << 0xc;
        stretch = 0x2000 - shrink / 5;
    }
    ownerScale = mOwner->mScale;
    scaleY = ((s64) stretch * ownerScale + 0x800);
    mIcons[0].mDrawImp.mScaleX = ownerScale;
    mIcons[0].mDrawImp.mScaleY = scaleY >> 12;
}

void CSkyActorIcon::Draw() {
    s32 i;

    for (i = 0; i < 2; i++) {
        CSkyActor *icon = &mIcons[i];
        if (icon->mEnabled && mIcons[i].mData) {
            icon->Draw();
        }
    }
}

void CSkyActorIcon::SetCamera(SkyCamera *camera) {
    for (s32 i = 0; i < 2; i++) {
        mIcons[i].mCamera = camera;
    }
}

void CSkyActorIcon::SetSortKey(s32 sortKey) {
    for (s32 i = 0; i < 2; i++) {
        mIcons[i].mUsesFixedSortKey = TRUE;
        mIcons[i].mFixedSortKey = sortKey;
    }
}
