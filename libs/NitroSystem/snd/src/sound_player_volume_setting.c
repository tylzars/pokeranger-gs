#include "sound_player.h"

void NNS_SndPlayerSetPlayerVolume(u32 index, u32 volume) {
    sPlayer[index].mVolume = volume;
}
