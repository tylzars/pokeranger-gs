#include "code_0206efac.h"
#include "code_0206d068.h"
#include "code_0206ef2c.h"
#include "code_0207a7c0.h"
#include "sound_archive_open_and_lookup.h"
#include "sound_bank_wave_archive.h"

void BankDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    DisposeCallback(mem, data1, data2);
    SND_InvalidateBankData(mem, (u8 *) mem + size);
    SND_DestroyBank(mem);
}

void WaveArcDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    DisposeCallback(mem, data1, data2);
    SND_InvalidateWaveData(mem, (u8 *) mem + size);
    SND_DestroyWaveArc(mem);
}
