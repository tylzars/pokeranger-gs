#include "multiboot_game_info_member.h"
#include "mi_memory.h"

void MB_UpdateGameInfoMember(GameInfoEntry *entry, const void *records, u32 recordMask, u32 value) {
    u8 count;
    s32 recordIndex;
    count = 1;
    MIi_CpuCopy16(records, entry->mMember, 0x14a);
    for (recordIndex = 0; recordIndex < MULTIBOOT_MAX_CHILDREN; recordIndex++) {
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
    s32 length;

    length = 0;
    while (*string++ != 0) {
        length++;
    }
    return length;
}
