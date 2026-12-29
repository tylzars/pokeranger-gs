#include "sound_player_main_and_allocation.h"
#include "sound_handle_init_and_count.h"
#include "sequence_player_control.h"
#include "sequence_player_shutdown.h"
#include "sound_fader_target_value.h"
#include "sequence_and_player_commands.h"
#include "sound_command_queue.h"
#include "sound_fader.h"
#include "sound_player_init.h"
#include "pitch_and_volume_tables.h"
#include "snd_work.h"
#include "sound_handle_release.h"

void NNSi_SndPlayerMain(void) {
    u32 status;
    NNSSndSeqPlayer *seq;
    NNSSndSeqPlayer *next;
    s32 extDecibel;
    s32 initDecibel;
    s32 playerDecibel;
    s32 volume;

    status = SND_GetPlayerStatus();
    for (seq = NNS_FndGetNextListObject(&sPrioList, 0); seq != 0; seq = next) {
        next = NNS_FndGetNextListObject(&sPrioList, seq);
        if (seq->mStartFlag == 0 && SND_IsFinishedCommandTag(seq->mCommandTag) != 0) {
            seq->mStartFlag = 1;
        }
        if (seq->mStartFlag != 0 && (status & (1 << seq->mPlayerNo)) == 0) {
            ShutdownPlayer(seq);
            continue;
        }
        NNSi_SndFaderUpdate(&seq->mFader);
        extDecibel = gVolumeDecibelTable[seq->mExtVolume];
        initDecibel = gVolumeDecibelTable[seq->mInitVolume];
        playerDecibel = gVolumeDecibelTable[seq->mPlayer->mVolume];
        volume = gVolumeDecibelTable[NNSi_SndFaderGet(&seq->mFader) >> 8];
        volume += playerDecibel + (initDecibel + extDecibel);
        if (volume < -0x8000) {
            volume = -0x8000;
        } else if (volume > 0x7fff) {
            volume = 0x7fff;
        }
        if (volume != seq->mVolume) {
            SND_SetPlayerVolume(seq->mPlayerNo, volume);
            seq->mVolume = volume;
        }
        if (seq->mStatus == SEQ_PLAYER_FADING_OUT && NNSi_SndFaderIsFinished(&seq->mFader) != 0) {
            ForceStopSeq(seq);
        }
        if (seq->mPrepareFlag != 0) {
            SND_StartPreparedSeq(seq->mPlayerNo);
            seq->mPrepareFlag = 0;
        }
    }
}

NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndHandle *handle, s32 index, s32 priority) {
    NNSSndPlayer *playerSlot;
    NNSSndSeqPlayer *lowestSeq;
    s32 lowestPrio;
    NNSSndSeqPlayer *seqPlayer;

    playerSlot = &sPlayer[index];
    if (handle->mPlayer != 0) {
        NNS_SndHandleReleaseSeq(handle);
    }
    if (playerSlot->mPlayerList.mCount >= playerSlot->mPlayableSeqCount) {
        lowestSeq = NNS_FndGetNextListObject(&playerSlot->mPlayerList, 0);
        if (lowestSeq == 0) {
            return 0;
        }
        lowestPrio = lowestSeq->mPrio;
        if (priority < lowestPrio) {
            return 0;
        }
        ForceStopSeq(lowestSeq);
    }
    seqPlayer = AllocSeqPlayer(priority);
    if (seqPlayer == 0) {
        return 0;
    }
    InsertPlayerList(playerSlot, seqPlayer);
    seqPlayer->mHandle = handle;
    handle->mPlayer = seqPlayer;
    return seqPlayer;
}

void NNSi_SndPlayerFreeSeqPlayer(NNSSndSeqPlayer *seq) {
    ShutdownPlayer(seq);
}
