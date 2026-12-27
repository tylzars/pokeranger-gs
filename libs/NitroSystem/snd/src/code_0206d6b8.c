#include "code_0206d6b8.h"
#include "code_0206d7c4.h"
#include "code_0207a7c0.h"
#include "code_02080714.h"
#include "finished_command_and_player_status.h"

extern NNSSndStrmChannel sStrmChannel[16];

void NNS_SndStrmStart(NNSSndStrm *stream) {
    SND_StartTimer(stream->mChBitMask, 0, 1 << stream->mAlarmNo, 0);
    if (stream->mStartFlag == 0) {
        PM_PrependPreSleepCallback(&stream->mPreSleepInfo);
        PM_AppendPostSleepCallback(&stream->mPostSleepInfo);
        stream->mStartFlag = 1;
    }
}

// Stops the stream when it is set up.
void NNS_SndStrmStop(NNSSndStrm *stream) {
    if (stream->mActiveFlag) {
        ForceStopStrm(stream);
    }
}

// Sets NNSSndStrm.mVolume and the volume of every channel of the stream, added to the volume of the channel.
void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume) {
    u32 channel;
    s32 channelIndex;
    s32 level;

    stream->mVolume = volume;
    for (channelIndex = 0; channelIndex < stream->mNumChannels; channelIndex++) {
        channel = stream->mChannelNo[channelIndex];
        level = SND_CalcChannelVolume(stream->mVolume + sStrmChannel[channel].mVolume);
        SND_SetChannelVolume(1 << channel, level & 0xff, level >> 8);
    }
}
