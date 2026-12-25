#include "code_02089030.h"
#include "code_02079d64.h"
#include "multiboot_file_register.h"

extern const u32 MBi_defaultLoadSegList[];

void MBi_MakeDownloadFileInfo(Unk02089030 *record, SegmentBuffer *source) {
    const u32 *t;
    u32 limit;
    MbSegmentInfo *s;
    s32 i;
    u8 *src;

    limit = 0x022c0000;
    record->mUnk_000 = source->mMainEntryAddress;
    src = source->mAuthCode;
    record->mUnk_004 = source->mSubEntryAddress;
    t = MBi_defaultLoadSegList;
    s = record->mUnk_00c;
    for (i = 0; i < 3; i++) {
        MBi_SetSegmentInfo(source, t, s, &limit);
        s++;
        t++;
    }
    MI_CpuCopy8(src, record->mUnk_03c, 136);
}
