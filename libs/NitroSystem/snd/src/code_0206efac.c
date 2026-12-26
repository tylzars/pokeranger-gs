#include "code_0206efac.h"
#include "code_0206d068.h"
#include "code_0206ef2c.h"
#include "code_0207a7c0.h"
#include "sound_archive_open_and_lookup.h"
#include "sound_bank_wave_archive.h"

void BankDisposeCallback(s32 a0, s32 a1, NNSSndArc *a2, s32 a3) {
    DisposeCallback((void *) a0, a2, a3);
    SND_InvalidateBankData((void *) a0, (void *) (a0 + a1));
    SND_DestroyBank((SNDBankData *) a0);
}

void WaveArcDisposeCallback(s32 a0, s32 a1, NNSSndArc *a2, s32 a3) {
    DisposeCallback((void *) a0, a2, a3);
    SND_InvalidateWaveData((void *) a0, (void *) (a0 + a1));
    SND_DestroyWaveArc((SNDWaveArc *) a0);
}
