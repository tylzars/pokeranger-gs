#include "main/code_0204b960.h"
#include "main/code_0201071c.h"
#include "main/code_0204e55c.h"
#include "main/code_02000b98.h"
#include "main/code_020023ac.h"
#include "main/code_0200ab40.h"
#include "main/code_0200c14c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_020422a4.h"
#include "code_02074a94.h"
#include "code_02069ec0.h"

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
            mActors[i]->SetAnim(2, 0);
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
        struct ActorData *data = mActorDataManage->FindOrLoadData(sCommuIconDataIds[i], -1, 5, 0, 0, 0, 0, 0, 0);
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
            s32 messageId = 0xb;
            switch (i) {
                case 0:
                    messageId = 0xb;
                    break;
                case 1:
                    messageId = 0xd;
                    break;
                case 2:
                    messageId = 0xc;
                    break;
                case 3:
                    messageId = 0xe;
                    break;
            }
            CCommuFieldUpper *fieldUpper = gCommuFieldUpper;
            if (fieldUpper) {
                fieldUpper->mNormalScreen->mMessageBar->RequestMessage(messageId);
            }
            mActors[i]->SetAnim(1, 1);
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
