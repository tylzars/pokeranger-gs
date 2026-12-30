#include "sound_player.h"
#include "Utility/ap.h"
#include "Utility/sound.h"
#include "sound_archive.h"
#include "Utility/load_file.h"
#include "Utility/tasks.h"
#include "Utility/exp_heap.h"
#include "nns_snd_sound.h"
#include "sequence_player.h"
#include "sound_handle.h"

extern "C" {

u8 gSoundDataSdatName[24] = "sound/sound_data.sdat.l";

void CreateSoundData(void) {
    s32 player;
    u32 fileSize;

    gSoundData = (SoundData *) AllocZeroedExpHeapBlock(sizeof(SoundData), 4);
    gSoundData->mFileData = LoadFile(gSoundDataSdatName, &fileSize, 0x20);
    NNS_SndInit();
    NNS_SndArcInitOnMemory(&gSoundData->mArc, (u8 *) gSoundData->mFileData);
    NNS_SndArcPlayerSetup(NULL);
    NNS_SndHandleInit(&gSoundData->mSeqPlayer);
    for (player = 0; player < 0x20; player++) {
        NNS_SndPlayerSetPlayerVolume(player, 0x7f);
        NNS_SndPlayerSetPlayableSeqCount(player, 1);
        NNS_SndPlayerSetAllocatableChannel(player, 0);
    }
    gSoundData->mTask = AddTask(TASK_LIST_MAIN, UpdateSound, NULL, 0xc8);
}

struct SoundData *gSoundData;

void ReleaseSoundData(void) {
    RequestTaskRemoval(TASK_LIST_MAIN, gSoundData->mTask);
    FreeExpHeapBlockAndClearPointer(&gSoundData);
}

void StartSoundSeq(u32 index) {
    NNS_SndArcPlayerStartSeqArc(&gSoundData->mSeqPlayer, 0, index);
}

void SetSoundSeqVolume(u32 volume) {
    NNS_SndPlayerSetVolume(&gSoundData->mSeqPlayer, volume);
}

void SetSoundSeqTrackPitch(u32 tracks, u32 pitch) {
    NNS_SndPlayerSetTrackPitch(&gSoundData->mSeqPlayer, tracks, pitch);
}

void StopSoundSeq(void) {
    NNS_SndPlayerStopSeq(&gSoundData->mSeqPlayer, 0);
}

void UpdateSound(TaskEntry *task, void *arg) {
    NNS_SndMain();
}
}
