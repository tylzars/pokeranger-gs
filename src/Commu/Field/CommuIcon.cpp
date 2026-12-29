#include "Commu/Field/CommuFieldUpper.h"
#include "Commu/Field/CommuMessageBar.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_ids.h"

CCommuIcon::CCommuIcon() {
    for (s32 i = 0; i < 4; i++) {
        mActors[i] = NULL;
    }
    mActorDataManage = NULL;
}

CCommuIcon::~CCommuIcon() {
    for (s32 i = 0; i < 4; i++) {
        if (mActors[i]) {
            delete mActors[i];
            mActors[i] = NULL;
        }
        mIsShown[i] = FALSE;
    }
}

void CCommuIcon::Init(CActorDataManage *manager) {
    mActorDataManage = manager;
    mX = 0;
    mY = 0;
}

void CCommuIcon::SetPosition(s32 x, s32 y) {
    mX = x;
    mY = y;
    UpdateActorPositions();
}

void CCommuIcon::UpdateActorPositions() {
    for (s32 i = 0; i < 4; i++) {
        mActors[i]->SetPositionXY(mX + ((i * 0x10 + 0x10) << 0xc), mY + 0x10000);
    }
}

void CCommuIcon::RestoreShownIcons() {
    gCommuDataManager->GetAid();
    u8 *iconBits = &gCommuData.mIconBits;
    for (s32 i = 0; i < 4; i++) {
        mIsShown[i] = (*iconBits & (1 << i)) != 0;
        if (mIsShown[i] != FALSE) {
            mActors[i]->SetAnim(COMMU_ICON_ANIM_SHOWN, 0);
            mActors[i]->SetFacingAngle(0);
        }
    }
}

void CCommuIcon::CreateActors() {
    static s32 sCommuIconDataIds[4] = {6409, 6410, 6411, 6412};

    if (mActorDataManage == NULL) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        struct ActorData *data = mActorDataManage->FindOrLoadData(
            sCommuIconDataIds[i], -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
        if (mActors[i] != NULL) {
            delete mActors[i];
            mActors[i] = NULL;
        }
        mActors[i] = new CActor;
        mActors[i]->SetData(data, 0);
        mActors[i]->mUsesFixedSortKey = TRUE;
        mActors[i]->mFixedSortKey = 0x1400;
    }
}

void CCommuIcon::Update(s32 elapsedFrames) {
    gCommuDataManager->GetAid();
    u8 *iconBits = &gCommuData.mIconBits;
    for (s32 i = 0; i < 4; i++) {
        if (mIsShown[i] == FALSE && (*iconBits & (1 << i) ? TRUE : FALSE)) {
            s32 messageId = MSG_COMMU_FIELD_SPEED_INCREASED;
            switch (i) {
                case COMMU_ICON_SPEED_UP:
                    messageId = MSG_COMMU_FIELD_SPEED_INCREASED;
                    break;
                case COMMU_ICON_DAMAGE_CUT:
                    messageId = MSG_COMMU_FIELD_DAMAGE_REDUCED;
                    break;
                case COMMU_ICON_POWER_UP:
                    messageId = MSG_COMMU_FIELD_POWER_INCREASED;
                    break;
                case COMMU_ICON_BOOST:
                    messageId = MSG_COMMU_FIELD_PARTNER_POWER_INCREASED;
                    break;
            }
            CCommuFieldUpper *fieldUpper = gCommuFieldUpper;
            if (fieldUpper) {
                fieldUpper->mNormalScreen->mMessageBar->RequestMessage(messageId);
            }
            mActors[i]->SetAnim(COMMU_ICON_ANIM_APPEAR, 1);
            mActors[i]->SetFacingAngle(0);
            mIsShown[i] = TRUE;
        }
        mActors[i]->Update(1);
    }
}

void DrawCommuIcons(CCommuIcon *icon) {
    for (s32 i = 0; i < 4; i++) {
        if (icon->mIsShown[i] != FALSE) {
            icon->mActors[i]->Draw();
        }
    }
}
