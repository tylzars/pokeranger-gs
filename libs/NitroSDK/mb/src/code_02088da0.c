#include "types.h"
#include "code_020892e8.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0208ba38.h"
#include "code_02089030.h"
#include "code_02079d64.h"
#include "multiboot_beacon_and_game_info.h"
#include "code_020897c0.h"
#include "code_0208bd44.h"

extern u8 data_020c9a44;
s32 func_0208bdc4(void);
void func_0208bde0(DataRangeLoadJob *a0);

s32 func_02088da0(MBGameRegistry *a0, SegmentBuffer *a1) {
    u8 v1 = 0xff;
    u32 v2;
    u8 i;
    u8 v4;
    u8 v6;
    struct Unk02087454E *v3;

    v2 = OS_DisableInterrupts();
    if (func_0208bac0() == 0) {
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
    func_020897c0((s32) &mbc->mUnk_1788[v1].mUnk_0e4);
    v4 = data_020c9a44;
    v6 = v4 + 1;
    mbc->mUnk_1788[v1].mUnk_0e4.mUnk_4b3 = v4;
    mbc->mUnk_1788[v1].mUnk_5c6 = 1;
    mbc->mUnk_1788[v1].mUnk_5bc = a1;
    mbc->mUnk_1788[v1].mUnk_5cc = &a1->mCacheList;
    mbc->mUnk_1788[v1].mUnk_5d0 = a1->mCardMapping;
    data_020c9a44 = v6;
    if (mbc->mUnk_1788[v1].mUnk_5cc->mList[3].mState != 0 && func_0208bdc4() == 0) {
        func_0208bde0(&mbc->mCurTask);
        func_0208bd44(&mbc->mTaskWork, 0x800);
    }
    mbc->mUnk_1788[v1].mUnk_5ca = 1;
    mbc->mEntryCount++;
    OS_RestoreInterrupts(v2);
    return 1;
}
