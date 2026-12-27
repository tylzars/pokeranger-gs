#pragma once

#include "types.h"
#include "sound_ids.h"
#include "ov002/code_020d6408_types.h"

// Owns the SoundSystem, its saved heap states (-1 is none) and a saved sequence.
class SoundManager {
public:
    SoundManager();
    ~SoundManager();
    void Init();
    void RestoreMapSeqGroup();
    void StartMapSeq(s32 fadeFrames);
    void LoadSeqGroupTwin(s32 seqGroup);
    void SaveSeq();
    void LoadSeqGroup(s32 seqGroup);
    void LoadSeqGroupOtherTwin(s32 seqGroup);
    void LoadSavedSeqGroup();
    void StartSavedSeq(s32 fadeFrames);
    BOOL HasSavedSeq();
    void LoadStoredSeqGroup();
    void StartStoredSeq(s32 fadeFrames);
    void StartSeq(s32 seqNumber, s32 fadeFrames);
    BOOL HasStoredSeq();
    void StoreSeq();
    void ClearStoredSeq();
    void SetRideSeqFlag();
    void ClearRideSeqFlag();
    void StartRideSeq(s32 unused);
    BOOL HasRideSeqFlag();
    void StopSeq(s32 fadeFrames);
    void SetSeqTempoRatio(s32 ratio);
    void SetSeqVolume(s32 volume);
    void MoveSeqVolume(s32 volume, s32 frames);
    s32 GetSeqTempoRatio();
    BOOL IsSeqPlaying(s32 seqNumber);
    void ResetToCommonGroup();
    void LoadGroupTwin(s32 group);
    void SaveSecondHeapStateWrapper();
    void LoadGroupOtherTwin(s32 group);
    void SaveThirdHeapStateWrapper();
    void LoadGroupOnThirdState(s32 group);
    void LoadGroupOnFourthState(s32 group);
    void LoadGroup(s32 group);
    void ResetToMenuGroup();
    void ResetToBattleGroup();
    void SaveSeventhHeapStateWrapper();
    void ResetToResultGroup();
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
    void StartSeqArc(s32 index);
    void StartSeqArcWithVolume(s32 index, s32 volume);
    void StopSeqArc(s32 index, s32 fadeFrames);
    void SetSeqArcVolume(s32 volume);
    void StartStreamTwin(s32 streamNo, s32 pan);
    void StartStream(s32 streamNo, s32 pan);
    void StopStream(s32 fadeFrames);
    BOOL IsStreamPlaying();
    void ResetHeap();
    void StartPitchedSeqArc(s32 index);
    void SetPitchedSeqArcPitch(s32 pitch);
    void StopPitchedSeqArc();
    void ResetSavedStates();
    void LoadMapSeqGroup();
    void Update();
    void StartSeqArcByKind(s32 kind, s32 first, s32 second, s32 third);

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
