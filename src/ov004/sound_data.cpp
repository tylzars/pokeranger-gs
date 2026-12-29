#include "sound_player_volume_setting.h"
#include "ov004/ap_store.h"
#include "ov004/sound_data.h"
#include "sound_archive_memory_init.h"
#include "ov004/load_file.h"
#include "ov004/tasks.h"
#include "ov004/exp_heap.h"
#include "sound_system_init_update_and_sleep.h"
#include "sequence_player_stop.h"
#include "sound_handle_init_and_count.h"
#include "sequence_player_volume.h"
#include "sequence_player_track_pitch.h"
#include "sound_archive_sequence_start.h"
#include "sound_main_init_and_channel_locks.h"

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
