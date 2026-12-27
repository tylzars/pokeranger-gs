#include "code_01ff8434.h"
#include "processor_interrupt_flags_and_halt.h"
#include "cache_flush_and_invalidate.h"
void DC_WaitWriteBufferEmpty(void);

void IC_InvalidateAll(void);
void InvalidateEntireDataCache(void);

void ReadHeaderAndTwoRegionsFromCard(void) {
    u32 romOffset;
    u32 mainRomOffset;
    u32 mainRamAddress;
    u32 mainSize;
    u32 subRomOffset;
    u32 subRamAddress;
    u32 subSize;
    u32 savedInterrupts;
    u32 i;

    romOffset = SYSTEM_WORK_PTR->mRomBaseOffset;
    if (romOffset >= 0x8000) {
        ReadCardBlocksToBuffer(romOffset, 0x027ffe00, 0x160);
    }
    mainRomOffset = SYSTEM_WORK_PTR->mRomHeader.mHead.mMainRomOffset;
    mainRamAddress = SYSTEM_WORK_PTR->mRomHeader.mHead.mMainRamAddress;
    mainSize = SYSTEM_WORK_PTR->mRomHeader.mHead.mMainSize;
    subRomOffset = SYSTEM_WORK_PTR->mRomHeader.mHead.mSubRomOffset;
    subRamAddress = SYSTEM_WORK_PTR->mRomHeader.mHead.mSubRamAddress;
    subSize = SYSTEM_WORK_PTR->mRomHeader.mHead.mSubSize;
    savedInterrupts = OS_DisableInterrupts();
    DC_StoreAll();
    InvalidateEntireDataCache();
    OS_RestoreInterrupts(savedInterrupts);
    IC_InvalidateAll();
    DC_WaitWriteBufferEmpty();
    mainRomOffset += romOffset;
    subRomOffset += romOffset;
    if (mainRomOffset < 0x8000) {
        i = 0x8000 - mainRomOffset;
        mainRamAddress += i;
        mainSize -= i;
        mainRomOffset = 0x8000;
    }
    ReadCardBlocksToBuffer(mainRomOffset, mainRamAddress, mainSize);
    ReadCardBlocksToBuffer(subRomOffset, subRamAddress, subSize);
}

void ReadCardBlocksToBuffer(u32 src, u32 dst, s32 size) {
    u32 cardControl;
    s32 offset;
    u32 cardStatus;
    u32 word;

    cardControl = (SYSTEM_WORK_PTR->mRomHeader.mRomCtrl & ~0x07000000) | 0xa1000000;
    offset = -(src & 0x1ff);
    while (reg_MI_MCCNT1 & 0x80000000) {
    }
    reg_MI_MCCNT0_B1 = 0x80;
    src += offset;
    if (offset >= size) {
        return;
    }
    do {
        reg_MI_MCCMD0_B0 = 0xb7;
        reg_MI_MCCMD0_B1 = src >> 24;
        reg_MI_MCCMD0_B2 = src >> 16;
        reg_MI_MCCMD0_B3 = src >> 8;
        reg_MI_MCCMD1_B0 = src;
        reg_MI_MCCMD1_B1 = 0;
        reg_MI_MCCMD1_B2 = 0;
        reg_MI_MCCMD1_B3 = 0;
        reg_MI_MCCNT1 = cardControl;
        do {
            cardStatus = reg_MI_MCCNT1;
            if (cardStatus & 0x800000) {
                word = reg_MI_MCD1;
                if (offset >= 0 && offset < size) {
                    *(u32 *) (dst + offset) = word;
                }
                offset += 4;
            }
        } while (cardStatus & 0x80000000);
        src += 0x200;
    } while (offset < size);
}
