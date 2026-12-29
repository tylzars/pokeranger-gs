#include "sound_handle_sequence_numbers.h"

void NNS_SndPlayerSetSeqNo(NNSSndHandle *handle, s32 number) {
    if (!IsSeqPlayerHandleSet(&handle->mPlayer)) {
        return;
    }
    handle->mPlayer->mSeqType = 1;
    handle->mPlayer->mSeqNo = number;
}

void NNS_SndPlayerSetSeqArcNo(NNSSndHandle *handle, s32 archive, s32 index) {
    if (!IsSeqPlayerHandleSet(&handle->mPlayer)) {
        return;
    }
    handle->mPlayer->mSeqType = SOUND_SEQ_TYPE_ARCHIVE;
    handle->mPlayer->mSeqNo = archive;
    handle->mPlayer->mSeqArcIndex = index;
}
