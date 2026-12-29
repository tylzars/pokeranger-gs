#include "sound_player_volume_setting.h"
#include "sound_player_init.h"

void NNS_SndPlayerSetPlayerVolume(u32 index, u32 volume) {
    sPlayer[index].mVolume = volume;
}
