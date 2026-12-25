#include "sound_stream_control.h"

void func_0206c970(u32 channels);

void NNS_SndStrmFreeChannel(NNSSndStrm *stream) {
    if (stream->mChBitMask != 0) {
        func_0206c970(stream->mChBitMask);
        stream->mChBitMask = 0;
        stream->mNumChannels = 0;
    }
}
