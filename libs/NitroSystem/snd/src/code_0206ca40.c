#include "code_0206ca40.h"

extern NNSSndPlayer sPlayer[32];

void NNS_SndPlayerSetPlayerVolume(u32 index, u32 volume) {
    sPlayer[index].mVolume = volume;
}
