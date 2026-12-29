#include "sound_stream_channel_pan.h"
#include "track_and_channel_commands.h"

void SetStrmChannelPan(NNSSndStrm *stream, s32 index, u32 value) {
    if (index > stream->mNumChannels - 1) {
        return;
    }
    SND_SetChannelPan(1 << stream->mChannelNo[index], value);
}
