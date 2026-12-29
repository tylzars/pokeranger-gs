#include "snd_sound.h"
#include "snd.h"

// Sets the volume of the tracks in trackBitMask (a 2-byte value at offset 0xa).
void SND_SetTrackVolume(int playerNo, u32 trackBitMask, int volume) {
    SNDi_SetTrackParam(playerNo, trackBitMask, 0xa, volume, 2);
}
