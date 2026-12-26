#include "sound_bank_wave_archive.h"

void DC_StoreRange(const void *addr, u32 size);
void SNDi_UnlockMutex(void);
void SNDi_LockMutex(void);

void SND_AssignWaveArc(SNDBankData *bank, s32 index, SNDWaveArc *waveArc) {
    SNDWaveArc *oldArc;
    SNDWaveArcLink *cur;
    SNDWaveArcLink *link;
    SNDWaveArcLink *top;
    SNDWaveArcLink *next;

    SNDi_LockMutex();
    oldArc = bank->mWaveArcLink[index].mWaveArc;
    if (oldArc != 0) {
        if (waveArc == oldArc) {
            SNDi_UnlockMutex();
            return;
        }
        cur = oldArc->mTopLink;
        link = &bank->mWaveArcLink[index];
        if (link == cur) {
            oldArc->mTopLink = bank->mWaveArcLink[index].mNext;
            DC_StoreRange(bank->mWaveArcLink[index].mWaveArc, 0x3c);
        } else {
            while (cur != 0) {
                next = cur->mNext;
                if (link == next) {
                    break;
                }
                cur = next;
            }
            cur->mNext = bank->mWaveArcLink[index].mNext;
            DC_StoreRange(cur, 8);
        }
    }
    top = waveArc->mTopLink;
    waveArc->mTopLink = &bank->mWaveArcLink[index];
    bank->mWaveArcLink[index].mNext = top;
    bank->mWaveArcLink[index].mWaveArc = waveArc;
    SNDi_UnlockMutex();
    DC_StoreRange(bank, 0x3c);
    DC_StoreRange(waveArc, 0x3c);
}

// Takes each of the four entries of bank out of the list of the wave archive it is in.
void SND_DestroyBank(SNDBankData *bank) {
    s32 linkIndex;
    SNDWaveArc *waveArchive;
    SNDWaveArcLink *cur;
    SNDWaveArcLink *link;
    SNDWaveArcLink *next;

    SNDi_LockMutex();
    link = &bank->mWaveArcLink[0];
    for (linkIndex = 0; linkIndex < 4; linkIndex++) {
        waveArchive = bank->mWaveArcLink[linkIndex].mWaveArc;
        if (waveArchive != 0) {
            cur = waveArchive->mTopLink;
            if (link == cur) {
                waveArchive->mTopLink = bank->mWaveArcLink[linkIndex].mNext;
                DC_StoreRange(waveArchive, 0x3c);
            } else {
                while (cur != 0) {
                    next = cur->mNext;
                    if (link == next) {
                        break;
                    }
                    cur = next;
                }
                cur->mNext = bank->mWaveArcLink[linkIndex].mNext;
                DC_StoreRange(cur, 8);
            }
        }
        link++;
    }
    SNDi_UnlockMutex();
}

// Clears every entry in the list of waveArc.
void SND_DestroyWaveArc(SNDWaveArc *waveArc) {
    SNDWaveArcLink *cur;
    SNDWaveArcLink *next;

    SNDi_LockMutex();
    cur = waveArc->mTopLink;
    if (cur != 0) {
        do {
            next = cur->mNext;
            cur->mWaveArc = 0;
            cur->mNext = 0;
            DC_StoreRange(cur, 8);
            cur = next;
        } while (next != 0);
    }
    SNDi_UnlockMutex();
}

// Sets pos to the start of the instrument entries.
void SND_GetFirstInstDataPos(SNDInstPos *pos) {
    SNDInstPos first;

    first.mPrgNo = 0;
    first.mIndex = 0;
    *pos = first;
}
