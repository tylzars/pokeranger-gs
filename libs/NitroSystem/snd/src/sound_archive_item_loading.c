#include "sound_archive_item_loading.h"
#include "sound_stream_control.h"

void FreeChannel(NNSSndStrmPlayer *a) {
    if (a->mAllocChannelCount == 0) {
        return;
    }
    a->mAllocChannelCount--;
    if (a->mAllocChannelCount == 0) {
        NNS_SndStrmFreeChannel(&a->mStream);
    }
}
