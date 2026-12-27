#include "main/code_02021698.h"
#include "main/code_02020bd4.h"
#include "code_02077c6c.h"
#include "code_020846d0.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0202068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_020646d4.h"
#include "code_020792f0.h"
#include "code_02081844.h"
#include "code_02077c2c.h"
#include "code_02077350.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "main/code_0200fbcc.h"
#include "main/code_0205c000.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0203e000.h"
#include "code_02082198.h"
#include "main/code_0201f814.h"
#include "main/code_02010000.h"
#include "main/code_02022000.h"
#include "main/code_02062d28.h"
#include "main/code_0201fd68.h"
#include "main/code_020218b4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0205b768.h"
#include "unk_plain_types.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02012314.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"

SoundManager::SoundManager() {
    mSoundSystem = NULL;
}

SoundManager::~SoundManager() {
    SoundSystem *soundSystem;

    soundSystem = mSoundSystem;
    if (soundSystem != NULL) {
        delete soundSystem;
        mSoundSystem = NULL;
    }
}

void SoundManager::Init() {
    SoundSystem *soundSystem;
    SoundSystem *newSoundSystem;

    soundSystem = mSoundSystem;
    if (!soundSystem) {
        newSoundSystem = new SoundSystem();
        mSoundSystem = newSoundSystem;
        newSoundSystem->Init();
    } else {
        soundSystem->ClearSeqHeap();
        mSoundSystem->ResetHeap();
    }
    mBaseHeapState = -1;
    mSecondHeapState = -1;
    mThirdHeapState = -1;
    mFourthHeapState = -1;
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
    gSaveData.SetSaveValue(6, 0);
    gSaveData.SetSaveValue(7, 0);
    gSaveData.SetSaveValue(8, 0);
    mSavedSeqGroup = -1;
    mSavedSeqNumber = -1;
}

void SoundManager::ResetSavedStates() {
    mBaseHeapState = -1;
    mSecondHeapState = -1;
    mThirdHeapState = -1;
    mFourthHeapState = -1;
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
    mSavedSeqGroup = -1;
    mSavedSeqNumber = -1;
}

void SoundManager::Update() {
    mSoundSystem->Update();
}

void SoundManager::LoadMapSeqGroup() {
    s32 seqGroup;
    SoundSystem *soundSystem;

    if (HasStoredSeq() != 0) {
        return;
    }
    if (HasRideSeqFlag() != 0) {
        return;
    }
    seqGroup = gSaveData.GetMapSeqGroup();
    soundSystem = mSoundSystem;
    if (seqGroup == soundSystem->mSeqGroup) {
        return;
    }
    soundSystem->StopSeq(0);
    mSoundSystem->ClearSeqHeap();
    mSoundSystem->LoadSeqGroup(seqGroup);
}

void SoundManager::RestoreMapSeqGroup() {
    s32 seqGroup;

    seqGroup = gSaveData.GetMapSeqGroup();
    ClearStoredSeq();
    ClearRideSeqFlag();
    mSoundSystem->StopSeq(0);
    mSoundSystem->ClearSeqHeap();
    mSoundSystem->LoadSeqGroup(seqGroup);
}

void SoundManager::StartMapSeq(s32 fadeFrames) {
    s32 seqNumber;

    if (gSaveData.GetSaveValue(6) != 0) {
        return;
    }
    seqNumber = gSaveData.GetMapSeqNumber();
    if (seqNumber == mSoundSystem->mSeqNumber && IsSeqPlaying(seqNumber) != 0) {
        return;
    }
    mSoundSystem->StartSeq(seqNumber, fadeFrames);
}

void SoundManager::LoadSeqGroupTwin(s32 seqGroup) {
    mSoundSystem->StopSeq(0);
    mSoundSystem->ClearSeqHeap();
    mSoundSystem->LoadSeqGroup(seqGroup);
}

void SoundManager::SaveSeq() {
    mSavedSeqGroup = mSoundSystem->mSeqGroup;
    mSavedSeqNumber = mSoundSystem->mSeqNumber;
}

void SoundManager::LoadSeqGroup(s32 seqGroup) {
    mSoundSystem->StopSeq(0);
    mSoundSystem->ClearSeqHeap();
    mSoundSystem->LoadSeqGroup(seqGroup);
}

void SoundManager::LoadSeqGroupOtherTwin(s32 seqGroup) {
    mSoundSystem->StopSeq(0);
    mSoundSystem->ClearSeqHeap();
    mSoundSystem->LoadSeqGroup(seqGroup);
}

void SoundManager::LoadSavedSeqGroup() {
    mSoundSystem->StopSeq(0);
    mSoundSystem->ClearSeqHeap();
    mSoundSystem->LoadSeqGroup(mSavedSeqGroup);
    mSavedSeqGroup = -1;
}

void SoundManager::StartSavedSeq(s32 fadeFrames) {
    mSoundSystem->StartSeq(mSavedSeqNumber, fadeFrames);
    mSavedSeqNumber = -1;
}

BOOL SoundManager::HasSavedSeq() {
    s32 savedGroup;

    savedGroup = mSavedSeqGroup;
    if (savedGroup == -1) {
        if (savedGroup == -1 && mSavedSeqNumber == -1) {
            return FALSE;
        }
    }
    return TRUE;
}

void SoundManager::LoadStoredSeqGroup() {
    mSoundSystem->StopSeq(0);
    mSoundSystem->ClearSeqHeap();
    mSoundSystem->LoadSeqGroup(gSaveData.GetSaveValue(7));
}

void SoundManager::StartStoredSeq(s32 fadeFrames) {
    mSoundSystem->StartSeq(gSaveData.GetSaveValue(8), fadeFrames);
}

BOOL SoundManager::HasStoredSeq() {
    return gSaveData.GetSaveValue(6) == 1;
}

void SoundManager::StartSeq(s32 seqNumber, s32 fadeFrames) {
    mSoundSystem->StartSeq(seqNumber, fadeFrames);
}

void SoundManager::StoreSeq() {
    gSaveData.SetSaveValue(6, 1);
    gSaveData.SetSaveValue(7, mSoundSystem->mSeqGroup & 0xff);
    gSaveData.SetSaveValue(8, mSoundSystem->mSeqNumber & 0xff);
}

void SoundManager::ClearStoredSeq() {
    gSaveData.SetSaveValue(6, 0);
}

void SoundManager::SetRideSeqFlag() {
    gSaveData.SetSaveValue(0x1a, 1);
}

void SoundManager::ClearRideSeqFlag() {
    gSaveData.SetSaveValue(0x1a, 0);
}

void SoundManager::StartRideSeq(s32 unused) {
    mSoundSystem->StopSeq(0);
    mSoundSystem->ClearSeqHeap();
    mSoundSystem->LoadSeqGroup(GRP_BGM_FLD_RIDE);
    mSoundSystem->StartSeq(SEQ_BGM_FLD_RIDE, 0);
}

BOOL SoundManager::HasRideSeqFlag() {
    return gSaveData.GetSaveValue(0x1a) == 1;
}

void SoundManager::StopSeq(s32 fadeFrames) {
    mSoundSystem->StopSeq(fadeFrames);
}

void SoundManager::SetSeqTempoRatio(s32 ratio) {
    mSoundSystem->SetSeqTempoRatio(ratio);
}

void SoundManager::SetSeqVolume(s32 volume) {
    mSoundSystem->SetSeqVolume(volume);
}

void SoundManager::MoveSeqVolume(s32 volume, s32 frames) {
    mSoundSystem->MoveSeqVolume(volume, frames);
}

s32 SoundManager::GetSeqTempoRatio() {
    return mSoundSystem->mSeqTempoRatio;
}

BOOL SoundManager::IsSeqPlaying(s32 seqNumber) {
    return mSoundSystem->IsSeqPlaying(seqNumber);
}

void SoundManager::ResetToCommonGroup() {
    mBaseHeapState = -1;
    mSecondHeapState = -1;
    mThirdHeapState = -1;
    mFourthHeapState = -1;
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
    mSoundSystem->ResetHeap();
    mSoundSystem->LoadGroup(GRP_COM_SYSTEM);
    SaveBaseHeapState();
}

void SoundManager::LoadGroupTwin(s32 group) {
    mSoundSystem->LoadGroup(group);
}

void SoundManager::SaveSecondHeapStateWrapper() {
    SaveSecondHeapState();
}

void SoundManager::LoadGroupOtherTwin(s32 group) {
    mSoundSystem->LoadGroup(group);
}

void SoundManager::SaveThirdHeapStateWrapper() {
    SaveThirdHeapState();
}

void SoundManager::LoadGroupOnThirdState(s32 group) {
    LoadThirdHeapState();
    if (group >= 0) {
        mSoundSystem->LoadGroup(group);
    }
    SaveFourthHeapState();
}

void SoundManager::LoadGroupOnFourthState(s32 group) {
    LoadFourthHeapState();
    if (group >= 0) {
        mSoundSystem->LoadGroup(group);
    }
    SaveFifthHeapState();
}

void SoundManager::LoadGroup(s32 group) {
    mSoundSystem->LoadGroup(group);
}

void SoundManager::ResetToMenuGroup() {
    mBaseHeapState = -1;
    mSecondHeapState = -1;
    mThirdHeapState = -1;
    mFourthHeapState = -1;
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
    mSoundSystem->ResetHeap();
    mSoundSystem->LoadGroup(GRP_MENU_SYSTEM);
    SaveBaseHeapState();
}

void SoundManager::ResetToBattleGroup() {
    mBaseHeapState = -1;
    mSecondHeapState = -1;
    mThirdHeapState = -1;
    mFourthHeapState = -1;
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
    mSoundSystem->ResetHeap();
    mSoundSystem->LoadGroup(GRP_CAP_BATTLE);
    SaveSixthHeapState();
}

void SoundManager::SaveSeventhHeapStateWrapper() {
    SaveSeventhHeapState();
}

void SoundManager::ResetToResultGroup() {
    mBaseHeapState = -1;
    mSecondHeapState = -1;
    mThirdHeapState = -1;
    mFourthHeapState = -1;
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
    mSoundSystem->ResetHeap();
    mSoundSystem->LoadGroup(GRP_CAP_RESULT);
    SaveSixthHeapState();
}

void SoundManager::SaveBaseHeapState() {
    if (mBaseHeapState != -1) {
        return;
    }
    mBaseHeapState = mSoundSystem->SaveHeapState();
}

void SoundManager::SaveSecondHeapState() {
    if (mSecondHeapState != -1) {
        return;
    }
    mSecondHeapState = mSoundSystem->SaveHeapState();
}

void SoundManager::SaveThirdHeapState() {
    if (mThirdHeapState != -1) {
        return;
    }
    mThirdHeapState = mSoundSystem->SaveHeapState();
}

void SoundManager::SaveFourthHeapState() {
    if (mFourthHeapState != -1) {
        return;
    }
    mFourthHeapState = mSoundSystem->SaveHeapState();
}

void SoundManager::SaveFifthHeapState() {
    if (mFifthHeapState != -1) {
        return;
    }
    mFifthHeapState = mSoundSystem->SaveHeapState();
}

void SoundManager::SaveSixthHeapState() {
    if (mSixthHeapState != -1) {
        return;
    }
    mSixthHeapState = mSoundSystem->SaveHeapState();
}

void SoundManager::SaveSeventhHeapState() {
    if (mSeventhHeapState != -1) {
        return;
    }
    mSeventhHeapState = mSoundSystem->SaveHeapState();
}

void SoundManager::LoadBaseHeapState() {
    s32 level;

    level = mBaseHeapState;
    if (level == -1) {
        return;
    }
    mSoundSystem->LoadHeapState(level);
    mSecondHeapState = -1;
    mThirdHeapState = -1;
    mFourthHeapState = -1;
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
}

void SoundManager::LoadThirdHeapState() {
    s32 level;

    level = mThirdHeapState;
    if (level == -1) {
        return;
    }
    mSoundSystem->LoadHeapState(level);
    mFourthHeapState = -1;
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
}

void SoundManager::LoadFourthHeapState() {
    s32 level;

    level = mFourthHeapState;
    if (level == -1) {
        return;
    }
    mSoundSystem->LoadHeapState(level);
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
}

void SoundManager::LoadFifthHeapState() {
    s32 level;

    level = mFifthHeapState;
    if (level == -1) {
        return;
    }
    mSoundSystem->LoadHeapState(level);
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
}

void SoundManager::LoadSeventhHeapState() {
    s32 level;

    level = mSeventhHeapState;
    if (level == -1) {
        return;
    }
    mSoundSystem->LoadHeapState(level);
    mSecondHeapState = -1;
    mThirdHeapState = -1;
    mFourthHeapState = -1;
}

void SoundManager::StartSeqArc(s32 index) {
    mSoundSystem->StartSeqArc(index);
}

void SoundManager::StartSeqArcWithVolume(s32 index, s32 volume) {
    mSoundSystem->StartSeqArcWithVolume(index, volume);
}

void SoundManager::StopSeqArc(s32 index, s32 fadeFrames) {
    mSoundSystem->StopSeqArc(index, fadeFrames);
}

void SoundManager::SetSeqArcVolume(s32 volume) {
    mSoundSystem->SetSeqArcVolume(volume);
}

void SoundManager::StartStreamTwin(s32 streamNo, s32 pan) {
    mSoundSystem->StartStream(streamNo, pan);
}

void SoundManager::StartStream(s32 streamNo, s32 pan) {
    mSoundSystem->StartStream(streamNo, pan);
}

void SoundManager::StopStream(s32 fadeFrames) {
    mSoundSystem->StopStream(fadeFrames);
}

BOOL SoundManager::IsStreamPlaying() {
    return mSoundSystem->IsStreamPlaying();
}

void SoundManager::ResetHeap() {
    mBaseHeapState = -1;
    mSecondHeapState = -1;
    mThirdHeapState = -1;
    mFourthHeapState = -1;
    mFifthHeapState = -1;
    mSixthHeapState = -1;
    mSeventhHeapState = -1;
    mSoundSystem->ResetHeap();
}

void SoundManager::StartPitchedSeqArc(s32 index) {
    mSoundSystem->StartPitchedSeqArc(index);
}

void SoundManager::SetPitchedSeqArcPitch(s32 pitch) {
    mSoundSystem->SetPitchedSeqArcPitch(pitch);
}

void SoundManager::StopPitchedSeqArc() {
    mSoundSystem->StopPitchedSeqArc();
}

CFaderBase::CFaderBase() {
    ResetFader(this);
}

CFaderBase::~CFaderBase() {}

void ResetFader(CFaderBase *fader) {
    fader->Reset();
}

void CFaderBase::Reset() {
    mIsStarted = FALSE;
    mTimer = 0;
    mBrightness = 0;
    mMode = 1;
}

void CFaderBase::Update(s32 frames) {
    s32 timer;
    s32 remaining;

    timer = mTimer;
    if (timer <= 0) {
        return;
    }
    remaining = timer - frames;
    mTimer = remaining;
    if (remaining < 0) {
        mTimer = 0;
    }
    if (mIsStarted != TRUE) {
        return;
    }
    ComputeBrightness();
}

void CFaderBase::WriteBrightness() {
    if (mIsPending == FALSE) {
        return;
    }
    SetBrightness(mBrightness);
    mIsPending = FALSE;
}

void CFaderBase::ComputeBrightness() {
    s32 timer;
    s32 brightness;
    s32 frameCount;

    timer = mTimer;
    if (timer < 0) {
        brightness = mEndBrightness;
        mTimer = 0;
    } else {
        frameCount = mFrameCount;
        brightness = (timer * mStartBrightness + mEndBrightness * (frameCount - timer)) / frameCount;
    }
    mBrightness = brightness;
    mIsPending = TRUE;
}

void CFaderBase::StartFade(s32 frames, s16 startBrightness, s32 endBrightness) {
    if (frames == 0) {
        SetBrightness(endBrightness);
        mIsPending = FALSE;
        mTimer = 0;
        mFrameCount = 0;
        mBrightness = endBrightness;
        return;
    }
    mIsStarted = TRUE;
    mFrameCount = frames;
    mTimer = frames;
    mStartBrightness = startBrightness;
    mBrightness = startBrightness;
    mEndBrightness = endBrightness;
    mIsPending = TRUE;
}

void CFaderBase::StartFadeIn(s32 frames, s32 newMode) {
    s32 mode;

    if (newMode != 0) {
        mMode = newMode;
    }
    mode = mMode;
    if (mode == 2) {
        StartFade(frames, 0x10, 0);
        return;
    }
    if (mode != 1) {
        return;
    }
    StartFade(frames, -0x10, 0);
}

void CFaderBase::StartFadeOut(s32 frames, s32 newMode) {
    s32 mode;

    if (newMode != 0) {
        mMode = newMode;
    }
    mode = mMode;
    if (mode == 2) {
        StartFade(frames, GetBrightness(), 0x10);
        return;
    }
    if (mode != 1) {
        return;
    }
    StartFade(frames, GetBrightness(), -0x10);
}

BOOL CFaderBase::IsFadedOut() {
    s32 brightness;

    if (mTimer > 0) {
        return mEndBrightness == 0x10;
    }
    brightness = GetBrightness();
    return brightness == 0x10 || brightness == -0x10;
}

ScreenFaders::ScreenFaders() {
    Init();
}

ScreenFaders::~ScreenFaders() {
    Release();
}

void ScreenFaders::Init() {
    mEnabled = TRUE;
    ResetFader(&mMainFader);
    ResetFader(&mSubFader);
}

void ScreenFaders::Release() {
    mMainFader.Reset();
    mSubFader.Reset();
}

void ScreenFaders::Update(s32 frames) {
    if (mEnabled == FALSE) {
        return;
    }
    mMainFader.Update(frames);
    mSubFader.Update(frames);
}

void ScreenFaders::WriteBrightness() {
    mMainFader.WriteBrightness();
    mSubFader.WriteBrightness();
}

void ScreenFaders::StartFadeIn(s32 screen, s32 frames, s32 mode) {
    EnableScreenFaders();
    if (screen == 0) {
        mMainFader.StartFadeIn(frames, mode);
        return;
    }
    mSubFader.StartFadeIn(frames, mode);
}

void ScreenFaders::StartFadeOut(s32 screen, s32 frames, s32 mode) {
    EnableScreenFaders();
    if (screen == 0) {
        mMainFader.StartFadeOut(frames, mode);
        return;
    }
    mSubFader.StartFadeOut(frames, mode);
}

ScreenFaders gScreenFaders;

BOOL ScreenFaders::IsFadedOut(s32 screen) {
    if (screen == 0) {
        return mMainFader.IsFadedOut();
    }
    return mSubFader.IsFadedOut();
}

void ScreenFaders::SetMinBrightness(s32 screen) {
    CFaderBase *fader;

    if (screen == 0) {
        mMainFader.mBrightness = -0x10;
        fader = &mMainFader;
        fader->SetBrightness(-0x10);
        return;
    }
    mSubFader.mBrightness = -0x10;
    fader = &mSubFader;
    fader->SetBrightness(-0x10);
}

void ScreenFaders::SetMaxBrightness(s32 screen) {
    CFaderBase *fader;

    if (screen == 0) {
        mMainFader.mBrightness = 0x10;
        fader = &mMainFader;
        fader->SetBrightness(0x10);
        return;
    }
    mSubFader.mBrightness = 0x10;
    fader = &mSubFader;
    fader->SetBrightness(0x10);
}

s32 ScreenFaders::GetBrightness(s32 screen) {
    CFaderBase *fader;

    if (screen == 0) {
        fader = &mMainFader;
        return fader->GetBrightness();
    }
    fader = &mSubFader;
    return fader->GetBrightness();
}

s32 CFaderMain::GetBrightness() {
    return GetMasterBrightnessValue((vu16 *) 0x400006c);
}

s32 CFaderSub::GetBrightness() {
    return GetMasterBrightnessValue((vu16 *) 0x400106c);
}

BOOL ScreenFaders::IsFading(s32 screen) {
    if (screen == 0) {
        return mMainFader.mTimer > 0;
    }
    return mSubFader.mTimer > 0;
}

void EnableScreenFaders(void) {
    gScreenFaders.mEnabled = TRUE;
}

void DisableScreenFaders(void) {
    gScreenFaders.mEnabled = FALSE;
}

inline void CFaderSub::SetBrightness(s32 brightness) {
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, brightness);
}

inline void CFaderMain::SetBrightness(s32 brightness) {
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, brightness);
}
