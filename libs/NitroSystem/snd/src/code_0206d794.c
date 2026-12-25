#include "code_0206d794.h"
#include "code_0207a7c0.h"

void SetStrmChannelPan(NNSSndStrm *stream, s32 index, u32 value) {
    if (index > stream->mNumChannels - 1) {
        return;
    }
    SND_SetChannelPan(1 << stream->mChannelNo[index], value);
}
