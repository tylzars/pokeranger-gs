#include "sound_stream.h"
#include "snd.h"

void SetStrmChannelPan(NNSSndStrm *stream, s32 index, u32 value) {
    if (index > stream->mNumChannels - 1) {
        return;
    }
    SND_SetChannelPan(1 << stream->mChannelNo[index], value);
}
