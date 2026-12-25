#include "finished_command_and_player_status.h"

extern u8 VolumeTable[724];

u16 SND_CalcChannelVolume(s32 dB) {
    u32 b;
    u32 h;

    if (dB < -723) {
        dB = -723;
    } else if (dB > 0) {
        dB = 0;
    }
    b = VolumeTable[dB + 723];
    if (dB < -240) {
        h = 3;
    } else if (dB < -120) {
        h = 2;
    } else if (dB < -60) {
        h = 1;
    } else {
        h = 0;
    }
    return b | (h << 8);
}
