#include "sound_stream_control.h"
#include "channel_and_alarm_locks.h"

void NNS_SndStrmFreeChannel(NNSSndStrm *stream) {
    if (stream->mChBitMask != 0) {
        NNS_SndUnlockChannel(stream->mChBitMask);
        stream->mChBitMask = 0;
        stream->mNumChannels = 0;
    }
}
