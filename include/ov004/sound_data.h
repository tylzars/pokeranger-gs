#pragma once

#include "System/types.h"
#include "ov004/edit_keyboard_create.h"

#ifdef __cplusplus
extern "C" {
#endif

void CreateSoundData(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseSoundData(void);

void StartSoundSeq(u32 index);
void SetSoundSeqVolume(u32 volume);
void SetSoundSeqTrackPitch(u32 tracks, u32 pitch);
void StopSoundSeq(void);

#ifdef __cplusplus
}
#endif

void UpdateSound(TaskEntry *task, void *arg);

struct MenuPairObjects;
struct MenuPairState;
struct MenuPairObjects {
    /* 00 */ OamRange *mObjects[5];
    /* 14 */ TaskEntry *mTask;
    /* 18 */ u8 mSlidingOut;
};
struct MenuPairState {
    /* 0 */ void *mScreenMap;
    /* 4 */ struct MenuPairObjects *mPairObjects;
};
extern const u8 gMenuPairObjectImageIds[][5];
extern const u8 gMenuPairObjectPaletteIds[][5];
extern const u16 gMenuPairObjectPositions[][2];
extern struct MenuPairState gMenuPairState;
