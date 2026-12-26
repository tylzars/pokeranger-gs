#include "sound_stream_channels_and_buffers.h"
#include "code_020680f0.h"
#include "code_0206c928.h"

s32 sStrmListInitialized;
NNSFndList sStrmList;
void StopStrmForSleep(NNSSndStrm *stream);
void RestartStrmAfterSleep(NNSSndStrm *stream);

void InitStrm(NNSSndStrm *stream) {
    if (sStrmListInitialized == 0) {
        NNS_FndInitList(&sStrmList, 0);
        sStrmListInitialized = 1;
    }
    stream->mPreSleepInfo.mCallback = (PMSleepCallback) StopStrmForSleep;
    stream->mPreSleepInfo.mArg = stream;
    stream->mPostSleepInfo.mCallback = (PMSleepCallback) RestartStrmAfterSleep;
    stream->mPostSleepInfo.mArg = stream;
    stream->mChBitMask = 0;
    stream->mNumChannels = 0;
    stream->mActiveFlag = 0;
    stream->mStartFlag = 0;
}

s32 AllocStrmChannels(NNSSndStrm *stream, s32 count, u8 *channels) {
    s32 mask;
    s32 i;
    s32 result;

    mask = 0;
    for (i = 0; i < count; i++) {
        stream->mChannelNo[i] = channels[i];
        mask |= 1 << channels[i];
    }
    if (NNS_SndLockChannel(mask) == 0) {
        result = 0;
    } else {
        stream->mNumChannels = count;
        stream->mChBitMask = mask;
        result = 1;
    }
    return result;
}
