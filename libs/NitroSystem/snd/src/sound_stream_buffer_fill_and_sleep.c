#include "sound_stream_buffer_fill_and_sleep.h"
#include "stream_buffer_and_sleep.h"
#include "track_and_channel_commands.h"
#include "sound_command_queue.h"
#include "processor_interrupt_flags_and_halt.h"
#include "sound_stream_setup.h"

void StrmAlarmCallback(void *stream) {
    FillStrmBuffer(stream, STRM_STATUS_INTERRUPT);
}

NNSSndStrmChannel sStrmChannel[16];
void *sStrmBufferPtrs[16];

// Has the stream callback fill the next block and steps the block index.
void FillStrmBuffer(NNSSndStrm *stream, s32 status) {
    u32 len;
    u32 offset;
    s32 i;

    len = stream->mChBufLen / stream->mInterval;
    offset = len * stream->mCurBuffer;
    for (i = 0; (i = (s32) i) < stream->mNumChannels; i = i + 1u) {
        sStrmBufferPtrs[i] = sStrmChannel[stream->mChannelNo[i]].mBuffer + offset;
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
    s32 enabled;

    if (!stream->mStartFlag) {
        return;
    }
    switch (stream->mCurBuffer) {
        case 0:
            break;
        default:
            do {
                enabled = OS_DisableInterrupts();
                FillStrmBuffer(stream, STRM_STATUS_INTERRUPT);
                OS_RestoreInterrupts(enabled);
            } while (stream->mCurBuffer != 0);
            break;
    }
    SND_StartTimer(stream->mChBitMask, 0, 1 << stream->mAlarmNo, 0);
}
