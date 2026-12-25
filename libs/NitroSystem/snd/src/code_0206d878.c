#include "code_0206d878.h"
#include "code_0207a7c0.h"
#include "code_0207ad04.h"
#include "processor_interrupt_flags_and_halt.h"

extern NNSSndStrmChannel sStrmChannel[16];
s32 _u32_div_f(s32 a, s32 b);
extern void *sStrmBufferPtrs[16];

// Has the stream callback fill the next block and steps the block index.
void FillStrmBuffer(NNSSndStrm *stream, s32 status) {
    s32 i;
    u32 len;
    u32 offset;
    len = _u32_div_f(stream->mChBufLen, stream->mInterval);
    offset = len * stream->mCurBuffer;
    for (i = 0; (i = (s32) i) < stream->mNumChannels; i = i + 1u) {
        sStrmBufferPtrs[i] = (u8 *) sStrmChannel[stream->mChannelNo[i]].mBuffer + offset;
    }

    stream->mCallback(status, stream->mNumChannels, sStrmBufferPtrs, len, stream->mFormat, stream->mCallbackArg);
    stream->mCurBuffer++;
    if (stream->mCurBuffer >= stream->mInterval) {
        stream->mCurBuffer = 0;
    }
}

// Sleep callback before sleeping: stops the stream timer.
void StopStrmForSleep(NNSSndStrm *stream) {
    u32 tag;

    if (!stream->mStartFlag) {
        return;
    }
    SND_StopTimer(stream->mChBitMask, 0, 1 << stream->mAlarmNo, 0);
    tag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(tag);
}

// Sleep callback after waking: refills the blocks and restarts the timer.
void RestartStrmAfterSleep(NNSSndStrm *stream) {
    u32 enabled;

    if (!stream->mStartFlag) {
        return;
    }
    while (stream->mCurBuffer != 0) {
        enabled = OS_DisableInterrupts();
        FillStrmBuffer(stream, STRM_STATUS_INTERRUPT);
        OS_RestoreInterrupts(enabled);
    }
    SND_StartTimer(stream->mChBitMask, 0, 1 << stream->mAlarmNo, 0);
}
