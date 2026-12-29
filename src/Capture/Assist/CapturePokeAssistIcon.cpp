#include "Capture/Player/CapturePlayer.h"
#include "Capture/Assist/CapturePokeAssistIcon.h"

PokeAssistIconPosition gPokeAssistIconPositions[7] = {
    PokeAssistIconPosition(0x50000, 0x3c000), PokeAssistIconPosition(0x80000, 0x3c000),
    PokeAssistIconPosition(0xb0000, 0x3c000), PokeAssistIconPosition(0x38000, 0x78000),
    PokeAssistIconPosition(0x68000, 0x78000), PokeAssistIconPosition(0x98000, 0x78000),
    PokeAssistIconPosition(0xc8000, 0x78000),
};

inline void CapturePokeAssistManage::SetActiveAssist(s32 i) {
    if (mActiveAssist) {
        mActiveAssist->Stop();
        if (mActiveAssist != mAssists[i]) {
            mActiveAssist->Release();
            mActiveAssist = mAssists[i];
            mActiveAssist->Setup();
        }
    } else {
        mActiveAssist = mAssists[i];
        mActiveAssist->Setup();
    }
}

CapturePokeAssistManageBase::CapturePokeAssistManageBase() {
    mAssists[0] = NULL;
    mAssists[2] = NULL;
}

CapturePokeAssistIcon::CapturePokeAssistIcon() {}

CapturePokeAssistIcon::~CapturePokeAssistIcon() {}

CapturePokeAssistManageBase::~CapturePokeAssistManageBase() {}

void CapturePokeAssistManage::InitActors() {
    CActorManage *actorManage;

    ReleaseActors();
    actorManage = &mActorManage;
    actorManage->InitActors(0x10);
    mIconCount = 0;
    mSkipsActorUpdate = FALSE;
}

void CapturePokeAssistManage::ReleaseActors() {
    CActorManage *actorManage;

    actorManage = &mActorManage;
    actorManage->ReleaseActors();
    mAssists[0] = NULL;
    mAssists[2] = NULL;
}

void CapturePokeAssistManage::UpdateActors(s32 frames, s32 skipActors) {
    CActorManage *actorManage;
    s32 i;
    struct CapturePokeAssistIcon *icon;

    if (mSkipsActorUpdate != FALSE) {
        NopCapturePokeAssistManage();
        return;
    }
    if (skipActors != 0) {
        return;
    }
    actorManage = &mActorManage;
    actorManage->UpdateActors(frames);
    i = 0;
    if (mIconCount <= 0) {
        return;
    }
    icon = &mIcons[0];
    do {
        icon->mCell.AdvanceAnimation();
        i++;
        icon++;
    } while (i < mIconCount);
}

void CapturePokeAssistManage::NopCapturePokeAssistManage() {}

static inline s32 GetObjCharVramMode() {
    return reg_GX_DISPCNT & 0x300010;
}

void CapturePokeAssistManage::DrawIcons() {
    OamBuffer *oamBuffers = gScreenOamBuffers;
    s32 i __attribute__((aligned(4)));
    struct CapturePokeAssistIcon *icon;
    CActorManage *actorManage;
    struct Vec2 position;

    actorManage = &mActorManage;
    actorManage->Draw();
    i = 0;
    if (mIconCount <= 0) {
        return;
    }
    icon = &mIcons[0];
    do {
        position.mX = gPokeAssistIconPositions[i].mX - 0x30000;
        position.mY = gPokeAssistIconPositions[i].mY - 0x30000;
        Vec2 *positionPtr = &position;
        icon->mCell.DrawToOamBuffer(GetObjCharVramMode(), oamBuffers, positionPtr);
        i++;
        icon++;
    } while (i < mIconCount);
}
