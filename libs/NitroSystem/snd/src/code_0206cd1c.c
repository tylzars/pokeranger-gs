#include "code_0206cd1c.h"
#include "code_0207a7c0.h"

void NNS_SndPlayerSetTrackPitch(NNSSndSeqPlayer **a0, u32 a1, int a2) {
    if (!NNS_SndPlayerSetVolume_inline(a0)) {
        return;
    }
    SND_SetTrackPitch((*a0)->mPlayerNo, a1, a2);
}
