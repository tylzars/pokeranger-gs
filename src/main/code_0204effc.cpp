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

CActorIcon::CActorIcon() {
    for (s32 i = 0; i < 2; i++) {
        mIcons[i].Disable();
    }
    mActorDataManage = NULL;
    mKind = -1;
    mOwner = NULL;
    mOffsetX = 0;
    mOffsetY = 0;
    mOffsetHeight = 0;
    mX = 0;
    mY = 0;
    mHeight = 0;
    mUnused3D0 = 0;
    mShownFrames = 0;
}

CActorIcon::~CActorIcon() {
    Reset();
}

void CActorIcon::Setup(CActorDataManage *actorDataManage, CActor *owner, s32 offsetX, s32 offsetY, s32 offsetHeight) {
    CActor *xActor;
    CActor *yActor;
    CActor *heightActor;

    Reset();
    mOwner = owner;
    mActorDataManage = actorDataManage;
    mOffsetX = offsetX;
    mOffsetHeight = offsetHeight;
    mOffsetY = offsetY;
    xActor = mOwner;
    mX = mOffsetX + xActor->GetPosition()->mX;
    yActor = mOwner;
    mY = mOffsetY + yActor->GetPosition()->mY;
    heightActor = mOwner;
    mHeight = mOffsetHeight + (heightActor->mHeightMotion.mBaseHeight + heightActor->mHeightMotion.mOffset);
}

void CActorIcon::SetOffset(s32 offsetX, s32 offsetY, s32 offsetHeight) {
    CActor *xActor;
    CActor *yActor;
    CActor *heightActor;

    mOffsetX = offsetX;
    mOffsetHeight = offsetHeight;
    mOffsetY = offsetY;
    xActor = mOwner;
    if (!xActor) {
        return;
    }
    mX = mOffsetX + xActor->GetPosition()->mX;
    yActor = mOwner;
    mY = mOffsetY + yActor->GetPosition()->mY;
    heightActor = mOwner;
    mHeight = mOffsetHeight + (heightActor->mHeightMotion.mBaseHeight + heightActor->mHeightMotion.mOffset);
}

void CActorIcon::Reset() {
    s32 i;
    CActor *current;

    CActor *icon = mIcons;
    i = 0;
    do {
        current = icon;
        current->Disable();
        i++;
        icon++;
    } while (i < 2);
    mKind = -1;
    mOwner = NULL;
    mOffsetX = 0;
    mOffsetY = 0;
    mOffsetHeight = 0;
    mX = 0;
    mY = 0;
    mHeight = 0;
    mUnused3D0 = 0;
    mShownFrames = 0;
    mActorDataManage = NULL;
}

void CActorIcon::Show(s32 kind) {
    CActor *xActor;
    CActor *yActor;
    CActor *heightActor;
    s32 baseHeight;

    mKind = kind;
    mUnused3D0 = 0;
    mShownFrames = 0;
    xActor = mOwner;
    mX = mOffsetX + xActor->GetPosition()->mX;
    yActor = mOwner;
    mY = mOffsetY + yActor->GetPosition()->mY;
    heightActor = mOwner;
    baseHeight = heightActor->mHeightMotion.mBaseHeight;
    mHeight = mOffsetHeight + (baseHeight + heightActor->mHeightMotion.mOffset);
    switch (kind) {
        case 0:
            SetupKind0(baseHeight);
            break;
        case 1:
            SetupKind1(baseHeight);
            break;
        case 2:
            SetupKind2(baseHeight);
            break;
        case 3:
            SetupKind3(baseHeight);
            break;
        case 4:
            SetupKind4(baseHeight);
            break;
        case 5:
            SetupKind5(baseHeight);
            break;
        case 7:
            SetupKind7(baseHeight);
            break;
        case 8:
            SetupKind8(baseHeight);
            break;
        case 6:
            SetupKind6(baseHeight);
            break;
        default:
            if (kind >= 0x64 && kind < 0xc8) {
                SetupNumberKind100(baseHeight);
            } else if (kind >= 0xc8 && kind < 0x12c) {
                SetupNumberKind200(baseHeight);
            } else if (kind >= 0x12c) {
                SetupNumberKind300(baseHeight);
            }
            break;
    }
}

void CActorIcon::Hide() {
    s32 i;
    CActor *current;

    CActor *icon = mIcons;
    i = 0;
    do {
        current = icon;
        current->Disable();
        i++;
        icon++;
    } while (i < 2);
    mKind = -1;
    mUnused3D0 = 0;
    mShownFrames = 0;
}

void CActorIcon::Update(s32 elapsedFrames) {
    CActor *xActor;
    CActor *yActor;
    CActor *heightActor;
    s32 kind;
    s32 i;
    CActor *current;

    if (mKind == -1) {
        return;
    }
    xActor = mOwner;
    mX = mOffsetX + xActor->GetPosition()->mX;
    yActor = mOwner;
    mY = mOffsetY + yActor->GetPosition()->mY;
    heightActor = mOwner;
    mHeight = mOffsetHeight + (heightActor->mHeightMotion.mBaseHeight + heightActor->mHeightMotion.mOffset);
    kind = mKind;
    switch (kind) {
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
        case 7:
            UpdateKind7(elapsedFrames);
            break;
        case 8:
            UpdateKind8(elapsedFrames);
            break;
        case 6:
            UpdateKind6(elapsedFrames);
            break;
        default:
            if (kind >= 0x64 && kind < 0xc8) {
                UpdateNumberKind100(elapsedFrames);
            } else if (kind >= 0xc8 && kind < 0x12c) {
                UpdateNumberKind200(elapsedFrames);
            } else if (kind >= 0x12c) {
                UpdateNumberKind300(elapsedFrames);
            }
            break;
    }
    CActor *icon = mIcons;
    i = 0;
    do {
        current = icon;
        current->Update(elapsedFrames);
        i++;
        icon++;
    } while (i < 2);
    mShownFrames = mShownFrames + elapsedFrames;
}

void CActorIcon::Draw() {
    s32 i;
    CActor *current;

    CActor *icon = mIcons;
    i = 0;
    do {
        if (icon->mEnabled != 0) {
            current = icon;
            current->Draw();
        }
        i++;
        icon++;
    } while (i < 2);
}

void CActorIcon::SetupKind0(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    CActor *animIcon;
    CActor *enabledIcon;
    CActor *disabledIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    mIcons[0].SetData(actorDataManage->FindData(0x2340, -1, 5), NULL);
    animIcon = &mIcons[0];
    animIcon->SetAnim(1, FALSE);
    enabledIcon = &mIcons[0];
    enabledIcon->Enable();
    disabledIcon = &mIcons[1];
    disabledIcon->Disable();
}

void CActorIcon::UpdateKind0(s32 unused) {
    s32 frames;
    s32 cycleFrame;
    CActor *icon;
    s32 scale;

    frames = mShownFrames;
    cycleFrame = frames % 0x78;
    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX + (FX_SinIdx((u16) (cycleFrame << 0xa)) << 1), mY,
                               mHeight + (u16) (cycleFrame >> 3 << 0xc));
    scale = 0x1000;
    if (cycleFrame < 0x1e) {
        scale = (cycleFrame << 0xc) / 0x1e;
    }
    mIcons[0].mDrawImp.mScaleX = scale;
    mIcons[0].mDrawImp.mScaleY = scale;
}

void CActorIcon::SetupKind1(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    CActor *animIcon;
    CActor *enabledIcon;
    CActor *disabledIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    mIcons[0].SetData(actorDataManage->FindData(0x2341, -1, 5), NULL);
    animIcon = &mIcons[0];
    animIcon->SetAnim(1, FALSE);
    enabledIcon = &mIcons[0];
    enabledIcon->Enable();
    disabledIcon = &mIcons[1];
    disabledIcon->Disable();
}

void CActorIcon::UpdateKind1(s32 unused) {
    s32 frames;
    CActor *icon;

    frames = mShownFrames;
    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX + (FX_SinIdx((u16) (frames << 0xa)) << 2), mY, mHeight + (u16) (frames >> 1 << 0xc));
    mIcons[0].mDrawImp.mScaleX = 0x1000;
    mIcons[0].mDrawImp.mScaleY = 0x1000;
}

void CActorIcon::SetupKind2(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    ActorData *data;
    CActor *firstAnimIcon;
    CActor *firstIcon;
    CActor *secondAnimIcon;
    CActor *secondIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    data = actorDataManage->FindData(0x2342, -1, 5);
    mIcons[0].SetData(data, NULL);
    firstAnimIcon = &mIcons[0];
    firstAnimIcon->SetAnim(1, FALSE);
    firstIcon = &mIcons[0];
    firstIcon->Enable();
    mIcons[1].SetData(data, NULL);
    secondAnimIcon = &mIcons[1];
    secondAnimIcon->SetAnim(1, FALSE);
    secondIcon = &mIcons[1];
    secondIcon->Enable();
}

void CActorIcon::UpdateKind2(s32 unused) {
    CActor *leftIcon;
    CActor *rightIcon;
    s32 frames;
    s32 shiftedFrames;
    s32 scaleValue;
    s32 firstScale;
    s32 shiftedScaleValue;
    s32 secondScale;

    leftIcon = &mIcons[0];
    leftIcon->SetPositionAndHeight(mX - 0x4000, mY, mHeight);
    rightIcon = &mIcons[1];
    rightIcon->SetPositionAndHeight(mX + 0x4000, mY, mHeight);
    frames = mShownFrames;
    shiftedFrames = frames + 0xa;
    scaleValue = frames % 0x14 << 0xc;
    firstScale = scaleValue / 0x14;
    mIcons[0].mDrawImp.mScaleX = firstScale;
    mIcons[0].mDrawImp.mScaleY = firstScale;
    shiftedScaleValue = shiftedFrames % 0x14 << 0xc;
    secondScale = shiftedScaleValue / 0x14;
    mIcons[1].mDrawImp.mScaleX = -secondScale;
    mIcons[1].mDrawImp.mScaleY = secondScale;
}

void CActorIcon::SetupKind3(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    ActorData *data;
    CActor *firstAnimIcon;
    CActor *firstIcon;
    CActor *secondAnimIcon;
    CActor *secondIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    data = actorDataManage->FindData(0x2343, -1, 5);
    mIcons[0].SetData(data, NULL);
    firstAnimIcon = &mIcons[0];
    firstAnimIcon->SetAnim(1, FALSE);
    firstIcon = &mIcons[0];
    firstIcon->Enable();
    mIcons[1].SetData(data, NULL);
    secondAnimIcon = &mIcons[1];
    secondAnimIcon->SetAnim(1, FALSE);
    secondIcon = &mIcons[1];
    secondIcon->Enable();
}

void CActorIcon::UpdateKind3(s32 unused) {
    s32 frames;
    CActor *leftIcon;
    s32 shiftedFrames;
    CActor *rightIcon;
    s32 scaleFrames;
    s32 scaleValue;
    s32 shiftedScaleFrames;
    s32 firstScale;
    s32 shiftedScaleValue;
    s32 secondScale;

    frames = mShownFrames;
    leftIcon = &mIcons[0];
    leftIcon->SetPositionAndHeight(mX - (frames % 0x14 << 0xc), mY, mHeight + ((frames >> 1) % 0xa << 0xc));
    shiftedFrames = mShownFrames + 0xa;
    rightIcon = &mIcons[1];
    rightIcon->SetPositionAndHeight(mX + (shiftedFrames % 0x14 << 0xc), mY,
                                    mHeight + ((shiftedFrames >> 1) % 0xa << 0xc));
    scaleFrames = mShownFrames;
    scaleValue = scaleFrames % 0x14 << 0xc;
    shiftedScaleFrames = scaleFrames + 0xa;
    firstScale = scaleValue / 0x14;
    shiftedScaleValue = shiftedScaleFrames % 0x14 << 0xc;
    mIcons[0].mDrawImp.mScaleX = firstScale;
    secondScale = shiftedScaleValue / 0x14;
    mIcons[0].mDrawImp.mScaleY = firstScale;
    mIcons[1].mDrawImp.mScaleX = -secondScale;
    mIcons[1].mDrawImp.mScaleY = secondScale;
}

void CActorIcon::SetupKind4(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    CActor *animIcon;
    CActor *enabledIcon;
    CActor *disabledIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    mIcons[0].SetData(actorDataManage->FindData(0x2344, -1, 5), NULL);
    animIcon = &mIcons[0];
    animIcon->SetAnim(1, FALSE);
    enabledIcon = &mIcons[0];
    enabledIcon->Enable();
    disabledIcon = &mIcons[1];
    disabledIcon->Disable();
}

void CActorIcon::UpdateKind4(s32 unused) {
    CActor *icon;
    s32 frames;
    s32 scaleY;
    s32 shrink;
    s32 growth;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    frames = mShownFrames;
    scaleY = 0x1000;
    if (frames < 0xa) {
        growth = frames << 0xd;
        scaleY = growth / 0xa;
    } else if (frames < 0xf) {
        shrink = frames - 0xa << 0xc;
        scaleY = 0x2000 - shrink / 5;
    }
    mIcons[0].mDrawImp.mScaleX = 0x1000;
    mIcons[0].mDrawImp.mScaleY = scaleY;
}

void CActorIcon::SetupKind5(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    CActor *animIcon;
    CActor *enabledIcon;
    CActor *disabledIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    mIcons[0].SetData(actorDataManage->FindData(0x2345, -1, 5), NULL);
    animIcon = &mIcons[0];
    animIcon->SetAnim(1, FALSE);
    enabledIcon = &mIcons[0];
    enabledIcon->Enable();
    disabledIcon = &mIcons[1];
    disabledIcon->Disable();
}

void CActorIcon::UpdateKind5(s32 unused) {
    CActor *icon;
    s32 frames;
    s32 scaleY;
    s32 shrink;
    s32 growth;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    frames = mShownFrames;
    scaleY = 0x1000;
    if (frames < 0xa) {
        growth = frames << 0xd;
        scaleY = growth / 0xa;
    } else if (frames < 0xf) {
        shrink = frames - 0xa << 0xc;
        scaleY = 0x2000 - shrink / 5;
    }
    mIcons[0].mDrawImp.mScaleX = 0x1000;
    mIcons[0].mDrawImp.mScaleY = scaleY;
}

void CActorIcon::SetupKind6(s32 unused) {
    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    mIcons[0].SetData(mActorDataManage->FindData(0x1000170, -1, 5), NULL);
    mIcons[0].SetAnim(1, FALSE);
    mIcons[0].Enable();
    mIcons[1].Disable();
}

void CActorIcon::UpdateKind6(s32 unused) {
    CActor *icon;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    mIcons[0].mDrawImp.mScaleX = 0x1000;
    mIcons[0].mDrawImp.mScaleY = 0x1000;
}

void CActorIcon::SetupKind7(s32 unused) {
    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    mIcons[0].SetData(mActorDataManage->FindData(0x2347, -1, 5), NULL);
    mIcons[0].SetAnim(1, FALSE);
    mIcons[0].Enable();
    mIcons[1].Disable();
}

void CActorIcon::UpdateKind7(s32 unused) {
    CActor *icon;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    mIcons[0].mDrawImp.mScaleX = 0x1000;
    mIcons[0].mDrawImp.mScaleY = 0x1000;
}

void CActorIcon::SetupKind8(s32 unused) {
    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    mIcons[0].SetData(mActorDataManage->FindData(0x2348, -1, 5), NULL);
    mIcons[0].SetAnim(1, FALSE);
    mIcons[0].Enable();
    mIcons[1].Disable();
}

void CActorIcon::UpdateKind8(s32 unused) {
    CActor *icon;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    mIcons[0].mDrawImp.mScaleX = 0x1000;
    mIcons[0].mDrawImp.mScaleY = 0x1000;
}

void CActorIcon::SetupNumberKind100(s32 unused) {
    s32 number;
    struct ActorData *data;
    s32 ones;
    s32 tens;

    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    data = mActorDataManage->FindData(0x2349, -1, 5);
    number = mKind - 0x64;
    ones = number % 0xa;
    tens = number / 0xa;
    mIcons[0].SetData(data, NULL);
    mIcons[0].SetAnim(1 << ones, FALSE);
    mIcons[0].Enable();
    if (tens > 0) {
        mIcons[1].SetData(data, NULL);
        mIcons[1].SetAnim(1 << tens, FALSE);
        mIcons[1].Enable();
    } else {
        mIcons[1].Disable();
    }
    if (tens > 0) {
        mIcons[0].mDrawImp.mScaleX = 0x2000;
        mIcons[0].mDrawImp.mScaleY = 0x2000;
        mIcons[1].mDrawImp.mScaleX = 0x2000;
        mIcons[1].mDrawImp.mScaleY = 0x2000;
    } else if (ones > 4) {
        mIcons[0].mDrawImp.mScaleX = 0x1666;
        mIcons[0].mDrawImp.mScaleY = 0x1666;
    } else {
        mIcons[0].mDrawImp.mScaleX = 0x1000;
        mIcons[0].mDrawImp.mScaleY = 0x1000;
    }
    UpdateNumberKind100(1);
}

void CActorIcon::UpdateNumberKind100(s32 unused) {
    struct IconHeightTable tensHeights = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct IconHeightTable onesHeights = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 tensHeight = 0;
    s32 onesHeight = tensHeight;

    if (mShownFrames < 0xa) {
        tensHeight = tensHeights.mHeights[mShownFrames];
        onesHeight = onesHeights.mHeights[mShownFrames];
    }
    if (mKind - 0x64 < 0xa) {
        mIcons[0].SetPositionAndHeight(mX, mY, mHeight + (onesHeight << 0xc));
    } else {
        mIcons[0].SetPositionAndHeight(mX + 0x8000, mY, mHeight + (onesHeight << 0xc));
        mIcons[1].SetPositionAndHeight(mX - 0x8000, mY, mHeight + (tensHeight << 0xc));
    }
    if (mShownFrames > 0x3c) {
        Hide();
    }
}

void CActorIcon::SetupNumberKind200(s32 unused) {
    s32 number;
    struct ActorData *data;
    s32 ones;
    s32 tens;

    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    data = mActorDataManage->FindData(0x234a, -1, 5);
    number = mKind - 0xc8;
    ones = number % 0xa;
    tens = number / 0xa;
    mIcons[0].SetData(data, NULL);
    mIcons[0].SetAnim(1 << ones, FALSE);
    mIcons[0].Enable();
    if (tens > 0) {
        mIcons[1].SetData(data, NULL);
        mIcons[1].SetAnim(1 << tens, FALSE);
        mIcons[1].Enable();
    } else {
        mIcons[1].Disable();
    }
    if (tens > 0) {
        mIcons[0].mDrawImp.mScaleX = 0x2000;
        mIcons[0].mDrawImp.mScaleY = 0x2000;
        mIcons[1].mDrawImp.mScaleX = 0x2000;
        mIcons[1].mDrawImp.mScaleY = 0x2000;
    } else if (ones > 4) {
        mIcons[0].mDrawImp.mScaleX = 0x1666;
        mIcons[0].mDrawImp.mScaleY = 0x1666;
    } else {
        mIcons[0].mDrawImp.mScaleX = 0x1000;
        mIcons[0].mDrawImp.mScaleY = 0x1000;
    }
    UpdateNumberKind200(1);
}

void CActorIcon::UpdateNumberKind200(s32 unused) {
    struct IconHeightTable tensHeights = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct IconHeightTable onesHeights = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 tensHeight = 0;
    s32 onesHeight = tensHeight;

    if (mShownFrames < 0xa) {
        tensHeight = tensHeights.mHeights[mShownFrames];
        onesHeight = onesHeights.mHeights[mShownFrames];
    }
    if (mKind - 0xc8 < 0xa) {
        mIcons[0].SetPositionAndHeight(mX, mY, mHeight + (onesHeight << 0xc));
    } else {
        mIcons[0].SetPositionAndHeight(mX + 0x8000, mY, mHeight + (onesHeight << 0xc));
        mIcons[1].SetPositionAndHeight(mX - 0x8000, mY, mHeight + (tensHeight << 0xc));
    }
    if (mShownFrames > 0x3c) {
        Hide();
    }
}

void CActorIcon::SetupNumberKind300(s32 unused) {
    s32 number;
    struct ActorData *data;
    s32 ones;
    s32 tens;

    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    data = mActorDataManage->FindData(0x234b, -1, 5);
    number = mKind - 0x12c;
    ones = number % 0xa;
    tens = number / 0xa;
    mIcons[0].SetData(data, NULL);
    mIcons[0].SetAnim(1 << ones, FALSE);
    mIcons[0].Enable();
    if (tens > 0) {
        mIcons[1].SetData(data, NULL);
        mIcons[1].SetAnim(1 << tens, FALSE);
        mIcons[1].Enable();
    } else {
        mIcons[1].Disable();
    }
    if (tens > 0) {
        mIcons[0].mDrawImp.mScaleX = 0x2000;
        mIcons[0].mDrawImp.mScaleY = 0x2000;
        mIcons[1].mDrawImp.mScaleX = 0x2000;
        mIcons[1].mDrawImp.mScaleY = 0x2000;
    } else if (ones > 4) {
        mIcons[0].mDrawImp.mScaleX = 0x1666;
        mIcons[0].mDrawImp.mScaleY = 0x1666;
    } else {
        mIcons[0].mDrawImp.mScaleX = 0x1000;
        mIcons[0].mDrawImp.mScaleY = 0x1000;
    }
    UpdateNumberKind300(1);
}

void CActorIcon::UpdateNumberKind300(s32 unused) {
    struct IconHeightTable tensHeights = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct IconHeightTable onesHeights = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 tensHeight = 0;
    s32 onesHeight = tensHeight;

    if (mShownFrames < 0xa) {
        tensHeight = tensHeights.mHeights[mShownFrames];
        onesHeight = onesHeights.mHeights[mShownFrames];
    }
    if (mKind - 0x12c < 0xa) {
        mIcons[0].SetPositionAndHeight(mX, mY, mHeight + (onesHeight << 0xc));
    } else {
        mIcons[0].SetPositionAndHeight(mX + 0x8000, mY, mHeight + (onesHeight << 0xc));
        mIcons[1].SetPositionAndHeight(mX - 0x8000, mY, mHeight + (tensHeight << 0xc));
    }
    if (mShownFrames > 0x3c) {
        Hide();
    }
}
