#include "code_0207b7b0.h"

void func_0207ab0c(void);
void func_0207aaf8(void);
void DC_StoreRange(const void *addr, u32 size);

// Returns the number of wave data entries of waveArc.
u32 SND_GetWaveDataCount(SNDWaveArc *waveArc) {
    return waveArc->mWaveCount;
}

void SND_SetWaveDataAddress(SNDWaveArc *waveArc, u32 index, void *address) {
    func_0207aaf8();
    waveArc->mWaveOffset[index] = (u32) address;
    DC_StoreRange(&waveArc->mWaveOffset[index], 4);
    func_0207ab0c();
}

void *SND_GetWaveDataAddress(SNDWaveArc *waveArc, u32 index) {
    u32 entry;
    u8 *address;

    func_0207aaf8();
    entry = waveArc->mWaveOffset[index];
    if (entry != 0) {
        address = (u8 *) entry;
        if (entry < 0x2000000) {
            address = (u8 *) waveArc + entry;
        }
    } else {
        address = 0;
    }
    func_0207ab0c();
    return address;
}
