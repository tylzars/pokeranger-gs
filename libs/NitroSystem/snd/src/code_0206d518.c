#include "code_0206d518.h"
#include "code_020680f0.h"
#include "code_0206d6b8.h"
#include "code_0207a7c0.h"
#include "processor_interrupt_flags_and_halt.h"

void FillStrmBuffer(NNSSndStrm *stream, s32 status);
extern NNSFndList sStrmList;
extern NNSSndStrmChannel sStrmChannel[16];
void StrmAlarmCallback(NNSSndStrm *stream);
s32 NNS_SndAllocAlarm(void);

// Sets up the channels, alarm and buffers of a stream and fills the first blocks.
BOOL SetupStrm(NNSSndStrm *stream, u32 format, void *buffer, u32 bufferSize, s32 timer, s32 interval,
               NNSSndStrmCallback callback, void *callbackArg) {
    s32 i;
    u32 tick;
    u32 enabled;

    if (stream->mActiveFlag) {
        NNS_SndStrmStop(stream);
    }
    tick = bufferSize / (stream->mNumChannels * (interval << 5));
    tick *= interval;
    stream->mChBufLen = tick << 5;
    tick = stream->mChBufLen;
    if (format == 1) {
        tick >>= 1;
    }
    tick = timer * tick / interval;
    stream->mAlarmNo = NNS_SndAllocAlarm();
    if (stream->mAlarmNo < 0) {
        return FALSE;
    }
    for (i = 0; i < stream->mNumChannels; i++) {
        u32 ch = stream->mChannelNo[i];

        sStrmChannel[ch].mBuffer = (u8 *) buffer + stream->mChBufLen * i;
        sStrmChannel[ch].mVolume = 0;
        SND_SetupChannelPcm(ch, format, sStrmChannel[ch].mBuffer, 1, 0, stream->mChBufLen >> 2, 0x7f, 0, timer << 5,
                            0x40);
    }
    SND_SetupAlarm(stream->mAlarmNo, tick, tick, (SNDAlarmHandler) StrmAlarmCallback, stream);
    NNS_FndAppendListObject(&sStrmList, stream);
    stream->mFormat = format;
    stream->mInterval = interval;
    stream->mCallback = callback;
    stream->mCallbackArg = callbackArg;
    stream->mCurBuffer = 0;
    stream->mVolume = 0;
    stream->mActiveFlag = 1;
    enabled = OS_DisableInterrupts();
    stream->mInterval = 1;
    FillStrmBuffer(stream, STRM_STATUS_SETUP);
    stream->mInterval = interval;
    OS_RestoreInterrupts(enabled);
    return TRUE;
}
