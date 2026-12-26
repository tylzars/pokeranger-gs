#include "sound_stream_control.h"

void NNS_SndUnlockChannel(u32 channels);

void NNS_SndStrmFreeChannel(NNSSndStrm *stream) {
    if (stream->mChBitMask != 0) {
        NNS_SndUnlockChannel(stream->mChBitMask);
        stream->mChBitMask = 0;
        stream->mNumChannels = 0;
    }
}
