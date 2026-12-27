#include "sound_stream_control.h"
#include "code_0206c928.h"

void NNS_SndStrmFreeChannel(NNSSndStrm *stream) {
    if (stream->mChBitMask != 0) {
        NNS_SndUnlockChannel(stream->mChBitMask);
        stream->mChBitMask = 0;
        stream->mNumChannels = 0;
    }
}
