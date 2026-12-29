#include "main/code_0204fea8.h"
#include "Actor/ActorDataCreate.h"
#include "game_files.h"
#include "actor_load_flags.h"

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
        case ACTOR_ICON_RISING_SWAY:
            SetupRisingSway(baseHeight);
            break;
        case ACTOR_ICON_WIDE_SWAY:
            SetupWideSway(baseHeight);
            break;
        case ACTOR_ICON_PULSING_PAIR:
            SetupPulsingPair(baseHeight);
            break;
        case ACTOR_ICON_DRIFTING_PAIR:
            SetupDriftingPair(baseHeight);
            break;
        case ACTOR_ICON_POP_UP:
            SetupPopUp(baseHeight);
            break;
        case ACTOR_ICON_POP_UP_TWIN:
            SetupPopUpTwin(baseHeight);
            break;
        case ACTOR_ICON_OFFERED_QUEST:
            SetupOfferedQuest(baseHeight);
            break;
        case ACTOR_ICON_ONGOING_QUEST:
            SetupOngoingQuest(baseHeight);
            break;
        case ACTOR_ICON_GATHERED_POKEMON:
            SetupGatheredPokemon(baseHeight);
            break;
        default:
            if (kind >= ACTOR_ICON_DAMAGE_NUMBER && kind < ACTOR_ICON_GAUGE_NUMBER) {
                SetupDamageNumber(baseHeight);
            } else if (kind >= ACTOR_ICON_GAUGE_NUMBER && kind < ACTOR_ICON_TIME_NUMBER) {
                SetupGaugeNumber(baseHeight);
            } else if (kind >= ACTOR_ICON_TIME_NUMBER) {
                SetupTimeNumber(baseHeight);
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
        case ACTOR_ICON_RISING_SWAY:
            UpdateRisingSway(elapsedFrames);
            break;
        case ACTOR_ICON_WIDE_SWAY:
            UpdateWideSway(elapsedFrames);
            break;
        case ACTOR_ICON_PULSING_PAIR:
            UpdatePulsingPair(elapsedFrames);
            break;
        case ACTOR_ICON_DRIFTING_PAIR:
            UpdateDriftingPair(elapsedFrames);
            break;
        case ACTOR_ICON_POP_UP:
            UpdatePopUp(elapsedFrames);
            break;
        case ACTOR_ICON_POP_UP_TWIN:
            UpdatePopUpTwin(elapsedFrames);
            break;
        case ACTOR_ICON_OFFERED_QUEST:
            UpdateOfferedQuest(elapsedFrames);
            break;
        case ACTOR_ICON_ONGOING_QUEST:
            UpdateOngoingQuest(elapsedFrames);
            break;
        case ACTOR_ICON_GATHERED_POKEMON:
            UpdateGatheredPokemon(elapsedFrames);
            break;
        default:
            if (kind >= ACTOR_ICON_DAMAGE_NUMBER && kind < ACTOR_ICON_GAUGE_NUMBER) {
                UpdateDamageNumber(elapsedFrames);
            } else if (kind >= ACTOR_ICON_GAUGE_NUMBER && kind < ACTOR_ICON_TIME_NUMBER) {
                UpdateGaugeNumber(elapsedFrames);
            } else if (kind >= ACTOR_ICON_TIME_NUMBER) {
                UpdateTimeNumber(elapsedFrames);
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

void CActorIcon::SetupRisingSway(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    CActor *animIcon;
    CActor *enabledIcon;
    CActor *disabledIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    mIcons[0].SetData(
        actorDataManage->FindData(FILE_ACTOR_ICON_ACTOR_FIRST, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS),
        NULL);
    animIcon = &mIcons[0];
    animIcon->SetAnim(1, FALSE);
    enabledIcon = &mIcons[0];
    enabledIcon->Enable();
    disabledIcon = &mIcons[1];
    disabledIcon->Disable();
}

void CActorIcon::UpdateRisingSway(s32 unused) {
    s32 frames;
    s32 cycleFrame;
    CActor *icon;
    s32 scale;

    frames = mShownFrames;
    cycleFrame = frames % 0x78;
    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX + (FX_SinIdx((u16) (cycleFrame << 0xa)) << 1), mY,
                               mHeight + (u16) (cycleFrame >> 3 << 0xc));
    scale = FIXED12_UNIT;
    if (cycleFrame < 0x1e) {
        scale = (cycleFrame << 0xc) / 0x1e;
    }
    mIcons[0].mDrawImp.mScaleX = scale;
    mIcons[0].mDrawImp.mScaleY = scale;
}

void CActorIcon::SetupWideSway(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    CActor *animIcon;
    CActor *enabledIcon;
    CActor *disabledIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    mIcons[0].SetData(
        actorDataManage->FindData(FILE_ACTOR_ICON_WIDE_SWAY_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS),
        NULL);
    animIcon = &mIcons[0];
    animIcon->SetAnim(1, FALSE);
    enabledIcon = &mIcons[0];
    enabledIcon->Enable();
    disabledIcon = &mIcons[1];
    disabledIcon->Disable();
}

void CActorIcon::UpdateWideSway(s32 unused) {
    s32 frames;
    CActor *icon;

    frames = mShownFrames;
    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX + (FX_SinIdx((u16) (frames << 0xa)) << 2), mY, mHeight + (u16) (frames >> 1 << 0xc));
    mIcons[0].mDrawImp.mScaleX = FIXED12_UNIT;
    mIcons[0].mDrawImp.mScaleY = FIXED12_UNIT;
}

void CActorIcon::SetupPulsingPair(s32 unused) {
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
    data = actorDataManage->FindData(FILE_ACTOR_ICON_PULSING_PAIR_ACTOR, -1,
                                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS);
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

void CActorIcon::UpdatePulsingPair(s32 unused) {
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

void CActorIcon::SetupDriftingPair(s32 unused) {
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
    data = actorDataManage->FindData(FILE_ACTOR_ICON_DRIFTING_PAIR_ACTOR, -1,
                                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS);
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

void CActorIcon::UpdateDriftingPair(s32 unused) {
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

void CActorIcon::SetupPopUp(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    CActor *animIcon;
    CActor *enabledIcon;
    CActor *disabledIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    mIcons[0].SetData(
        actorDataManage->FindData(FILE_ACTOR_ICON_POP_UP_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS),
        NULL);
    animIcon = &mIcons[0];
    animIcon->SetAnim(1, FALSE);
    enabledIcon = &mIcons[0];
    enabledIcon->Enable();
    disabledIcon = &mIcons[1];
    disabledIcon->Disable();
}

void CActorIcon::UpdatePopUp(s32 unused) {
    CActor *icon;
    s32 frames;
    s32 scaleY;
    s32 shrink;
    s32 growth;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    frames = mShownFrames;
    scaleY = FIXED12_UNIT;
    if (frames < 0xa) {
        growth = frames << 0xd;
        scaleY = growth / 0xa;
    } else if (frames < 0xf) {
        shrink = frames - 0xa << 0xc;
        scaleY = 0x2000 - shrink / 5;
    }
    mIcons[0].mDrawImp.mScaleX = FIXED12_UNIT;
    mIcons[0].mDrawImp.mScaleY = scaleY;
}

void CActorIcon::SetupPopUpTwin(s32 unused) {
    class CActorDataManage *actorDataManage;
    CActor *owner;
    CActor *animIcon;
    CActor *enabledIcon;
    CActor *disabledIcon;

    actorDataManage = mActorDataManage;
    if (actorDataManage == NULL || !((owner = mOwner))) {
        return;
    }
    mIcons[0].SetData(
        actorDataManage->FindData(FILE_ACTOR_ICON_POP_UP_TWIN_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS),
        NULL);
    animIcon = &mIcons[0];
    animIcon->SetAnim(1, FALSE);
    enabledIcon = &mIcons[0];
    enabledIcon->Enable();
    disabledIcon = &mIcons[1];
    disabledIcon->Disable();
}

void CActorIcon::UpdatePopUpTwin(s32 unused) {
    CActor *icon;
    s32 frames;
    s32 scaleY;
    s32 shrink;
    s32 growth;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    frames = mShownFrames;
    scaleY = FIXED12_UNIT;
    if (frames < 0xa) {
        growth = frames << 0xd;
        scaleY = growth / 0xa;
    } else if (frames < 0xf) {
        shrink = frames - 0xa << 0xc;
        scaleY = 0x2000 - shrink / 5;
    }
    mIcons[0].mDrawImp.mScaleX = FIXED12_UNIT;
    mIcons[0].mDrawImp.mScaleY = scaleY;
}

void CActorIcon::SetupGatheredPokemon(s32 unused) {
    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    mIcons[0].SetData(mActorDataManage->FindData(FILE_ACTOR_ICON_GATHERED_POKEMON_ACTOR, -1,
                                                 ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS),
                      NULL);
    mIcons[0].SetAnim(1, FALSE);
    mIcons[0].Enable();
    mIcons[1].Disable();
}

void CActorIcon::UpdateGatheredPokemon(s32 unused) {
    CActor *icon;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    mIcons[0].mDrawImp.mScaleX = FIXED12_UNIT;
    mIcons[0].mDrawImp.mScaleY = FIXED12_UNIT;
}

void CActorIcon::SetupOfferedQuest(s32 unused) {
    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    mIcons[0].SetData(mActorDataManage->FindData(FILE_ACTOR_ICON_OFFERED_QUEST_ACTOR, -1,
                                                 ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS),
                      NULL);
    mIcons[0].SetAnim(1, FALSE);
    mIcons[0].Enable();
    mIcons[1].Disable();
}

void CActorIcon::UpdateOfferedQuest(s32 unused) {
    CActor *icon;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    mIcons[0].mDrawImp.mScaleX = FIXED12_UNIT;
    mIcons[0].mDrawImp.mScaleY = FIXED12_UNIT;
}

void CActorIcon::SetupOngoingQuest(s32 unused) {
    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    mIcons[0].SetData(mActorDataManage->FindData(FILE_ACTOR_ICON_ONGOING_QUEST_ACTOR, -1,
                                                 ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS),
                      NULL);
    mIcons[0].SetAnim(1, FALSE);
    mIcons[0].Enable();
    mIcons[1].Disable();
}

void CActorIcon::UpdateOngoingQuest(s32 unused) {
    CActor *icon;

    icon = &mIcons[0];
    icon->SetPositionAndHeight(mX, mY, mHeight);
    mIcons[0].mDrawImp.mScaleX = FIXED12_UNIT;
    mIcons[0].mDrawImp.mScaleY = FIXED12_UNIT;
}

void CActorIcon::SetupDamageNumber(s32 unused) {
    s32 number;
    struct ActorData *data;
    s32 ones;
    s32 tens;

    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    data = mActorDataManage->FindData(FILE_ACTOR_ICON_DAMAGE_NUMBER_ACTOR, -1,
                                      ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS);
    number = mKind - ACTOR_ICON_DAMAGE_NUMBER;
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
        mIcons[0].mDrawImp.mScaleX = FIXED12_UNIT;
        mIcons[0].mDrawImp.mScaleY = FIXED12_UNIT;
    }
    UpdateDamageNumber(1);
}

void CActorIcon::UpdateDamageNumber(s32 unused) {
    struct IconHeightTable tensHeights = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct IconHeightTable onesHeights = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 tensHeight = 0;
    s32 onesHeight = tensHeight;

    if (mShownFrames < 0xa) {
        tensHeight = tensHeights.mHeights[mShownFrames];
        onesHeight = onesHeights.mHeights[mShownFrames];
    }
    if (mKind - ACTOR_ICON_DAMAGE_NUMBER < 0xa) {
        mIcons[0].SetPositionAndHeight(mX, mY, mHeight + (onesHeight << 0xc));
    } else {
        mIcons[0].SetPositionAndHeight(mX + 0x8000, mY, mHeight + (onesHeight << 0xc));
        mIcons[1].SetPositionAndHeight(mX - 0x8000, mY, mHeight + (tensHeight << 0xc));
    }
    if (mShownFrames > 0x3c) {
        Hide();
    }
}

void CActorIcon::SetupGaugeNumber(s32 unused) {
    s32 number;
    struct ActorData *data;
    s32 ones;
    s32 tens;

    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    data = mActorDataManage->FindData(FILE_ACTOR_ICON_GAUGE_NUMBER_ACTOR, -1,
                                      ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS);
    number = mKind - ACTOR_ICON_GAUGE_NUMBER;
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
        mIcons[0].mDrawImp.mScaleX = FIXED12_UNIT;
        mIcons[0].mDrawImp.mScaleY = FIXED12_UNIT;
    }
    UpdateGaugeNumber(1);
}

void CActorIcon::UpdateGaugeNumber(s32 unused) {
    struct IconHeightTable tensHeights = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct IconHeightTable onesHeights = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 tensHeight = 0;
    s32 onesHeight = tensHeight;

    if (mShownFrames < 0xa) {
        tensHeight = tensHeights.mHeights[mShownFrames];
        onesHeight = onesHeights.mHeights[mShownFrames];
    }
    if (mKind - ACTOR_ICON_GAUGE_NUMBER < 0xa) {
        mIcons[0].SetPositionAndHeight(mX, mY, mHeight + (onesHeight << 0xc));
    } else {
        mIcons[0].SetPositionAndHeight(mX + 0x8000, mY, mHeight + (onesHeight << 0xc));
        mIcons[1].SetPositionAndHeight(mX - 0x8000, mY, mHeight + (tensHeight << 0xc));
    }
    if (mShownFrames > 0x3c) {
        Hide();
    }
}

void CActorIcon::SetupTimeNumber(s32 unused) {
    s32 number;
    struct ActorData *data;
    s32 ones;
    s32 tens;

    if (mActorDataManage == NULL || mOwner == NULL) {
        return;
    }
    data = mActorDataManage->FindData(FILE_ACTOR_ICON_TIME_NUMBER_ACTOR, -1,
                                      ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS);
    number = mKind - ACTOR_ICON_TIME_NUMBER;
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
        mIcons[0].mDrawImp.mScaleX = FIXED12_UNIT;
        mIcons[0].mDrawImp.mScaleY = FIXED12_UNIT;
    }
    UpdateTimeNumber(1);
}

void CActorIcon::UpdateTimeNumber(s32 unused) {
    struct IconHeightTable tensHeights = {4, 5, 6, 7, 8, 6, 4, 2, 0, 0};
    struct IconHeightTable onesHeights = {2, 3, 4, 5, 6, 7, 8, 6, 4, 2};
    s32 tensHeight = 0;
    s32 onesHeight = tensHeight;

    if (mShownFrames < 0xa) {
        tensHeight = tensHeights.mHeights[mShownFrames];
        onesHeight = onesHeights.mHeights[mShownFrames];
    }
    if (mKind - ACTOR_ICON_TIME_NUMBER < 0xa) {
        mIcons[0].SetPositionAndHeight(mX, mY, mHeight + (onesHeight << 0xc));
    } else {
        mIcons[0].SetPositionAndHeight(mX + 0x8000, mY, mHeight + (onesHeight << 0xc));
        mIcons[1].SetPositionAndHeight(mX - 0x8000, mY, mHeight + (tensHeight << 0xc));
    }
    if (mShownFrames > 0x3c) {
        Hide();
    }
}
