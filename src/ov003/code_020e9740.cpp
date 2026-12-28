#include "ov003/code_020dd640.h"
#include "ov003/code_02119bf8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0205f000.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020edb9c.h"
#include "code_02074a94.h"
#include "code_0206ca58.h"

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
