#include "unk_plain_types.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020e91e8_ov003.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201f814.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020f81fc.h"
#include "main/code_020218b4.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_02028e3c.h"
#include "main/code_02025778.h"
#include "main/code_02023108.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "ov003/code_02119bf8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020096fc.h"
#include "registers.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"

CapturePokeAssistManage::CapturePokeAssistManage() {

    for (s32 i = 0; i < 7; i++) {
        mAssists[i] = NULL;
        mUnusedAssists[i] = NULL;
    }
    mActiveAssist = NULL;
    mAssistCount = 0;
    mPlayer = NULL;
}

CapturePokeAssistManage::~CapturePokeAssistManage() {
    Release();
}

void CapturePokeAssistManage::Init(CCapturePlayer *player) {
    Release();
    mPlayer = player;
    mIsFadeInPending = FALSE;
    mShowsIcons = FALSE;
    InitActors();
}

void CapturePokeAssistManage::Release() {
    CCapturePokeAssist *active;
    s32 i;
    CCapturePokeAssist *assist;
    CCapturePokeAssist *other;

    active = mActiveAssist;
    if (active) {
        active->Stop();
    }
    for (i = 0; i < 7; i++) {
        assist = mAssists[i];
        if (assist) {
            delete assist;
            mAssists[i] = NULL;
        }
        other = mUnusedAssists[i];
        if (other) {
            delete other;
            mUnusedAssists[i] = NULL;
        }
    }
    mActiveAssist = NULL;
    mAssistCount = 0;
    mTimer = 0;
    ReleaseActors();
}

s32 CapturePokeAssistManage::Update(s32 frames) {
    CCapturePokeAssist *active;
    s32 result;
    s32 timeLeft;
    CCapturePokeAssist *ended;
    CCapturePokeAssist *released;
    BOOL skipActors;

    active = mActiveAssist;
    result = 0;
    if (active) {
        result = active->Update(frames);
        timeLeft = mTimer - frames;
        mTimer = timeLeft;
        if (timeLeft <= 0) {
            ended = mActiveAssist;
            ended->Stop();
            released = mActiveAssist;
            released->Release();
            mActiveAssist = NULL;
            if (mPlayer->mKind == CAPTURE_PLAYER_KIND_OWN) {
                mIsFadeInPending = TRUE;
                gScreenFaders.StartFadeOut(0, 5, 2);
            }
        }
    }
    if (mIsFadeInPending == TRUE && gScreenFaders.IsFading(0) == 0) {
        gScreenFaders.StartFadeIn(0, 5, 2);
        mIsFadeInPending = FALSE;
    }
    skipActors = mShowsIcons == TRUE;
    UpdateActors(frames, skipActors);
    return result;
}

void CapturePokeAssistManage::Draw() {
    CCapturePokeAssist *active;

    if (mShowsIcons == TRUE) {
        DrawIcons();
    }
    active = mActiveAssist;
    if (!active) {
        return;
    }
    active->Draw();
}

CCapturePokeAssistMaelstrom *CapturePokeAssistManage::AddAssist(s32 kind, s32 cost) {
    CCapturePokeAssistMaelstrom *assist;
    s32 count;

    assist = NULL;
    if (kind == CAPTURE_POKE_ASSIST_MAELSTROM) {
        assist = new CCapturePokeAssistMaelstrom;
        assist->Setup();
    }
    if (!assist) {
        return NULL;
    }
    assist->mPlayer = mPlayer;
    assist->mGaugeCost = cost;
    assist->InitData();
    count = mAssistCount;
    mAssistCount = count + 1;
    mAssists[count] = assist;
    return assist;
}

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

BOOL CapturePokeAssistManage::StartAssist(s32 index) {
    SetActiveAssist(index);
    mActiveAssist->Start();
    CCapturePlayer *player = mPlayer;
    const struct PokeAssistData *data = mActiveAssist->mData;
    if (player->mKind == CAPTURE_PLAYER_KIND_OWN) {
        s32 cost = mActiveAssist->mGaugeCost;
        mPlayer->StoreSecondGaugeValue((u8) (s8) (player->GetSecondGaugeValue() - cost));
        CPlayerGauge *gauge = gPlayerGauge;
        SetSecondGaugeValue(gauge, mPlayer->GetSecondGaugeValue());
    }
    mTimer = data->mDurationSeconds * 0x3c;
    s32 timeRates[3] = {0x1000, 0x1333, 0x1666};
    mTimer = mTimer * timeRates[mPlayer->mAssistTimeUpgrade] >> 0xc;
    return TRUE;
}

void CapturePokeAssistManage::EndAssist() {
    CCapturePokeAssist *active;
    CCapturePokeAssist *released;

    mIsFadeInPending = FALSE;
    if (!mActiveAssist) {
        return;
    }
    mTimer = 0;
    active = mActiveAssist;
    active->Stop();
    released = mActiveAssist;
    released->Release();
    mActiveAssist = NULL;
}

s32 CapturePokeAssistManage::GetActiveKind() {
    CCapturePokeAssist *active;

    active = mActiveAssist;
    if (active == NULL) {
        return 0;
    }
    return active->GetKind();
}
