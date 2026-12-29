#include "sound_archive.h"

NNSSndArc *sCurrent;

NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc) {
    NNSSndArc *previousArc = sCurrent;

    sCurrent = arc;
    return previousArc;
}
