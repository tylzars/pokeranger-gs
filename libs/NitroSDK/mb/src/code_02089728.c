#include "code_02089728.h"

asm void MIi_CpuCopy16(const void *src, void *dest, u32 size);

void MB_UpdateGameInfoMember(GameInfoEntry *entry, const void *records, u32 recordMask, u32 value) {
    u8 count;
    s32 recordIndex;
    count = 1;
    MIi_CpuCopy16(records, entry->mMember, 0x14a);
    for (recordIndex = 0; recordIndex < 15; recordIndex++) {
        if ((recordMask & (2 << recordIndex)) != 0) {
            count++;
        }
    }
    entry->mNowPlayerNum = count;
    entry->mNowPlayerFlag = recordMask | 1;
    entry->mChangePlayerFlag = value;
    entry->mSeqNoVolat++;
}

s32 mystrlen(const u16 *string) {
    s32 b;

    b = 0;
    while (*string++ != 0) {
        b++;
    }
    return b;
}
