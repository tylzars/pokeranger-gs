#include "code_0206df8c.h"
#include "sound_archive_open_and_lookup.h"

NNSSndArc *NNS_SndArcGetCurrent(void) {
    return *(NNSSndArc **) &sCurrent;
}
