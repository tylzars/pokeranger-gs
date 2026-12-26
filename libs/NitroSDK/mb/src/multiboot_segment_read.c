#include "multiboot_segment_read.h"
#include "types.h"
#include "code_020892e8.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208ba38.h"
#include "code_02079d64.h"
#include "multiboot_beacon_and_game_info.h"
#include "code_020897c0.h"
#include "code_0208bd44.h"
#include "code_0208bdc4.h"
#include "multiboot_file_register.h"

asm void MI_CpuFill8(void *dest, u8 data, u32 size);
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

void MBi_ReadSegmentHeader(u32 *segmentHeader, u32 offsetStart, u32 offsetEnd, int fillFlag) {
    u32 rangeStart;
    if (offsetStart < (0x00004000u)) {
        offsetStart = (0x00004000u);
    }
    if ((0x00008000u) < offsetEnd) {
        offsetEnd = (0x00008000u);
    }
    rangeStart = *segmentHeader;
    if (offsetStart < rangeStart) {
        offsetStart = rangeStart;
    }
    if (offsetEnd > rangeStart + segmentHeader[3]) {
        offsetEnd = rangeStart + segmentHeader[3];
    }
    if (offsetStart < offsetEnd) {
        if (fillFlag != 0) {
            MI_CpuFill8((void *) (segmentHeader[2] + offsetStart), 0, offsetEnd - offsetStart);
            return;
        }
        MI_CpuCopy8((void *) (segmentHeader[1] + offsetStart), (void *) (segmentHeader[2] + offsetStart),
                    offsetEnd - offsetStart);
    }
}

u8 gNextSeqNoFixed;
s32 MBi_IsTaskAvailable(void);

s32 MB_RegisterFile(MBGameRegistry *a0, SegmentBuffer *a1) {
    u8 v1 = 0xff;
    u32 v2;
    u8 i;
    u8 v4;
    u8 v6;
    struct Unk02087454E *v3;

    v2 = OS_DisableInterrupts();
    if (MBi_IsStarted() == 0) {
        OS_RestoreInterrupts(v2);
        return 0;
    }
    if (mbc->mEntryCount + 1 > 16) {
        OS_RestoreInterrupts(v2);
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (mbc->mUnk_1788[i].mUnk_5b8 == a0) {
            OS_RestoreInterrupts(v2);
            return 0;
        }
        if (mbc->mUnk_1788[i].mUnk_5ca == 0) {
            v1 = i;
            break;
        }
    }
    if (i == 16) {
        OS_RestoreInterrupts(v2);
        return 0;
    }
    mbc->mUnk_1788[v1].mUnk_5b8 = a0;
    v3 = &mbc->mUnk_1788[v1];
    MBi_MakeDownloadFileInfo((Unk02089030 *) &v3->mUnk_000, a1);
    MI_CpuCopy8(a0->mUserParam, v3->mUnk_0c4, 0x20);
    if (MBi_MakeBlockInfoTable((MB_BlockInfoTable *) &mbc->mUnk_1788[v1].mUnk_5a4,
                               (MBDownloadFileInfo *) &v3->mUnk_000) == 0) {
        OS_RestoreInterrupts(v2);
        return 0;
    }
    MBi_MakeGameInfo((GameInfoEntry *) &mbc->mUnk_1788[v1].mUnk_0e4, a0, &mbc->mUser);
    mbc->mUnk_1788[v1].mUnk_0e4.mUnk_4b5 = v1;
    MB_AddGameInfo((struct Unk020897c0 *) &mbc->mUnk_1788[v1].mUnk_0e4);
    v4 = gNextSeqNoFixed;
    v6 = v4 + 1;
    mbc->mUnk_1788[v1].mUnk_0e4.mUnk_4b3 = v4;
    mbc->mUnk_1788[v1].mUnk_5c6 = 1;
    mbc->mUnk_1788[v1].mUnk_5bc = a1;
    mbc->mUnk_1788[v1].mUnk_5cc = &a1->mCacheList;
    mbc->mUnk_1788[v1].mUnk_5d0 = a1->mCardMapping;
    gNextSeqNoFixed = v6;
    if (mbc->mUnk_1788[v1].mUnk_5cc->mList[3].mState != 0 && MBi_IsTaskAvailable() == 0) {
        MBi_InitTaskInfo(&mbc->mCurTask);
        MBi_InitTaskThread(&mbc->mTaskWork, 0x800);
    }
    mbc->mUnk_1788[v1].mUnk_5ca = 1;
    mbc->mEntryCount++;
    OS_RestoreInterrupts(v2);
    return 1;
}

extern const u32 MBi_defaultLoadSegList[];

void MBi_MakeDownloadFileInfo(Unk02089030 *record, SegmentBuffer *source) {
    const u32 *t;
    u32 limit;
    MbSegmentInfo *s;
    s32 i;
    u8 *src;

    limit = 0x022c0000;
    record->mArm9EntryAddr = source->mMainEntryAddress;
    src = source->mAuthCode;
    record->mArm7EntryAddr = source->mSubEntryAddress;
    t = MBi_defaultLoadSegList;
    s = record->mSeg;
    for (i = 0; i < 3; i++) {
        MBi_SetSegmentInfo(source, t, s, &limit);
        s++;
        t++;
    }
    MI_CpuCopy8(src, record->mAuthCode, 136);
}
