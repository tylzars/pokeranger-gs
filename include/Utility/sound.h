#pragma once

#include "System/types.h"
#include "Utility/edit_keyboard.h"

#ifdef __cplusplus
extern "C" {
#endif

void CreateSoundData(void);

void ReleaseSoundData(void);

void StartSoundSeq(u32 index);
void SetSoundSeqVolume(u32 volume);
void SetSoundSeqTrackPitch(u32 tracks, u32 pitch);
void StopSoundSeq(void);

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

// Sounds of the Wi-Fi setup utility (StartSoundSeq).

#define SOUND_SEQ_KEY_TOUCH 0
#define SOUND_SEQ_KEY_INPUT 1
#define SOUND_SEQ_REMOVE_KEY_TOUCH 2
#define SOUND_SEQ_KEY_REMOVE 3
#define SOUND_SEQ_DECIDE 6
#define SOUND_SEQ_CANCEL 7
#define SOUND_SEQ_CURSOR 8
#define SOUND_SEQ_ERROR 9
#define SOUND_SEQ_SCANNING 0xa
#define SOUND_SEQ_WAITING 0xb
#define SOUND_SEQ_CONNECTING 0xc
#define SOUND_SEQ_MENU_SLIDE_IN 0xd
#define SOUND_SEQ_CONFIRM 0xe
#define SOUND_SEQ_SCAN_FOUND 0xf
#define SOUND_SEQ_SUCCESS 0x10
#define SOUND_SEQ_CONNECTED 0x11
#define SOUND_SEQ_FAILURE 0x12
#define SOUND_SEQ_SCROLL 0x13
#define SOUND_SEQ_KEYBOARD_IN 0x14
#define SOUND_SEQ_KEYBOARD_OUT 0x15
#define SOUND_SEQ_SCROLL_DRAG 0x16

#ifdef __cplusplus
}
#endif
