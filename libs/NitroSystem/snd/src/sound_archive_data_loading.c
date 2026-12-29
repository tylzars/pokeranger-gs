#include "sound_archive.h"

BOOL NNS_SndArcLoadGroup(s32 groupNo, NNSSndHeap *heap) {
    return NNSi_SndArcLoadGroup(groupNo, heap) == 0;
}
