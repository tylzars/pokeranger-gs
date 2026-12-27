#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unk01ff8050B;

// Owns the SoundSystem, its saved heap states (-1 is none) and a saved sequence.
class SoundManager {
public:
    SoundManager();
    ~SoundManager();
    void Init();
    void RestoreMapSeqGroup();
    void StartMapSeq(s32 a1);
    void LoadSeqGroupTwin(s32 a1);
    void SaveSeq();
    void LoadSeqGroup(s32 a1);
    void LoadSeqGroupOtherTwin(s32 a1);
    void LoadSavedSeqGroup();
    void StartSavedSeq(s32 a1);
    BOOL HasSavedSeq();
    void LoadStoredSeqGroup();
    void StartStoredSeq(s32 a1);
    void StartSeq(s32 a1, s32 a2);
    BOOL HasStoredSeq();
    void StoreSeq();
    void ClearStoredSeq();
    void SetRideSeqFlag();
    void ClearRideSeqFlag();
    void StartRideSeq(s32 a1);
    BOOL HasRideSeqFlag();
    void StopSeq(s32 a1);
    void SetSeqTempoRatio(s32 a1);
    void SetSeqVolume(s32 a1);
    void MoveSeqVolume(s32 a1, s32 a2);
    s32 GetSeqTempoRatio();
    BOOL IsSeqPlaying(s32 a1);
    void func_02021c8c();
    void LoadGroupTwin(s32 a1);
    void SaveSecondHeapStateWrapper();
    void LoadGroupOtherTwin(s32 a1);
    void SaveThirdHeapStateWrapper();
    void LoadGroupOnThirdState(s32 a1);
    void LoadGroupOnFourthState(s32 a1);
    void LoadGroup(s32 a1);
    void func_02021d7c();
    void func_02021dc8();
    void SaveSeventhHeapStateWrapper();
    void func_02021e1c();
    void SaveBaseHeapState();
    void SaveSecondHeapState();
    void SaveThirdHeapState();
    void SaveFourthHeapState();
    void SaveFifthHeapState();
    void SaveSixthHeapState();
    void SaveSeventhHeapState();
    void LoadBaseHeapState();
    void LoadThirdHeapState();
    void LoadFourthHeapState();
    void LoadFifthHeapState();
    void LoadSeventhHeapState();
    void StartSeqArc(s32 a1);
    void StartSeqArcWithVolume(s32 a1, s32 a2);
    void StopSeqArc(s32 a1, s32 a2);
    void SetSeqArcVolume(s32 a1);
    void StartStreamTwin(s32 a1, s32 a2);
    void StartStream(s32 a1, s32 a2);
    void StopStream(s32 a1);
    BOOL IsStreamPlaying();
    void ResetHeap();
    void StartPitchedSeqArc(s32 a1);
    void SetPitchedSeqArcPitch(s32 a1);
    void StopPitchedSeqArc();
    void ResetSavedStates();
    void LoadMapSeqGroup();
    void Update();
    void func_0201cfa4_se(s32 a1, s32 a2, s32 a3, s32 a4);

    /* 00 */ struct SoundSystem *mSoundSystem;
    /* 04 */ s32 mBaseHeapState;
    /* 08 */ s32 mSecondHeapState;
    /* 0c */ s32 mThirdHeapState;
    /* 10 */ s32 mFourthHeapState;
    /* 14 */ s32 mFifthHeapState;
    /* 18 */ s32 mSixthHeapState;
    /* 1c */ s32 mSeventhHeapState;
    /* 20 */ s32 mSavedSeqGroup;
    /* 24 */ s32 mSavedSeqNumber;
};

extern SoundManager gSoundManager;
class ScreenFaders;
extern ScreenFaders gScreenFaders;

#include "main/code_020218b4.h"
