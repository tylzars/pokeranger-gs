#include "sound_archive_open_and_lookup.h"

NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc) {
    NNSSndArc *previousArc = sCurrent;

    sCurrent = arc;
    return previousArc;
}
