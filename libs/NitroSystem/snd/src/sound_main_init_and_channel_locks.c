#include "sound_main_init_and_channel_locks.h"
#include "sound_player_main_and_allocation.h"
#include "sound_capture_effect.h"
#include "track_and_channel_commands.h"
#include "sound_command_queue.h"
#include "sound_archive_stream_player.h"

void NNS_SndMain(void) {
    while (SND_RecvCommandReply(0) != NULL) {
    }
    NNSi_SndPlayerMain();
    NNSi_SndCaptureMain();
    NNSi_SndArcStrmMain();
    SND_FlushCommand(0);
}

void BeginSleep(void *arg) {
    u32 commandTag;

    NNSi_SndCaptureBeginSleep();
    SND_StopTimer(0, 0, 0, 0);
    commandTag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(commandTag);
}
