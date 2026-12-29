#include "sound_archive_data_loading.h"
#include "sound_archive_group_and_sequence_loads.h"

BOOL NNS_SndArcLoadGroup(s32 groupNo, NNSSndHeap *heap) {
    return NNSi_SndArcLoadGroup(groupNo, heap) == 0;
}
