#include "code_020876a8.h"
#include "code_02079c48.h"
#include "code_02079d64.h"
#include "code_02087634.h"
#include "code_02088818.h"
#include "code_02089728.h"

void MBi_ClearParentPieceBuffer(s32 child);
s32 MBi_CommParentSendData(void);
extern Unk020885f0 *mbc;
s32 func_0208ba38(void);
u16 func_0208ba4c(void);
void MBi_CommParentRecvData(void *header);
u8 func_0208ba60(void);
void func_02089854(s32 ggid, u16 tgid, s32 attr);

void MBi_CommParentCallback(s32 eventCode, WirelessMessage *eventData) {
    s32 i;
    u8 k;
    s32 id;
    s32 id1;
    s8 slot;
    void (*cb)(s32 eventCode, s32 eventData, s32 c);

    switch (eventCode) {
        case 21:
            MBi_CommChangeParentState(0, 1, (void *) ((s32) eventData));
            break;
        case 0:
            if (eventData->mLength != 0 && eventData->mLength < 16) {
                MBi_CommChangeParentState(eventData->mLength, 2, (void *) ((s32) eventData));
            }
            break;
        case 1:
            if (eventData->mLength != 0 && eventData->mLength < 16) {
                mbc->mUnk_148a[eventData->mLength - 1] = 0;
                MI_CpuFill8(&mbc->mUnk_14a8[eventData->mLength - 1], 0, 4);
                MI_CpuFill8(&mbc->mUnk_1340[eventData->mLength - 1], 0, 22);
                MBi_ClearParentPieceBuffer(eventData->mLength);
                mbc->mUnk_1754[eventData->mLength - 1] = 0;
                id = eventData->mLength;
                id1 = id - 1;
                slot = mbc->mEntryOfChild[id1];
                if (slot != -1) {
                    k = slot;
                    UNK_ENTRY(k).mUnk_5c6 &= ~(1 << id);
                    UNK_ENTRY(k).mUnk_5c8 |= 1 << id;
                    mbc->mEntryOfChild[id1] = -1;
                    UNK_ENTRY(k).mUnk_5c4 &= ~(1 << id);
                }
                if (mbc->mAssignedChildMask & (1 << eventData->mLength)) {
                    mbc->mAssignedChildCount--;
                    mbc->mAssignedChildMask &= ~(1 << eventData->mLength);
                }
                if (mbc->mChildState[eventData->mLength - 1] == 8) {
                    MBi_CommChangeParentState(eventData->mLength, 9, (void *) 0);
                }
                MBi_CommChangeParentState(eventData->mLength, 3, (void *) ((s32) eventData));
                mbc->mChildState[eventData->mLength - 1] = 0;
            }
            break;
        case 3:
            MBi_CommParentRecvData(eventData);
            break;
        case 25:
            MBi_CommParentSendData();
            break;
        case 28:
            for (k = 0; k < 16; k++) {
                if (mbc->mEntries[k].mUnk_5ca != 0 && mbc->mEntries[k].mUnk_5c8 != 0) {
                    MB_UpdateGameInfoMember((struct GameInfoEntry *) mbc->mEntries[k].mUnk_0e4,
                                            mbc->mUnk_1340, mbc->mEntries[k].mUnk_5c6,
                                            mbc->mEntries[k].mUnk_5c8);
                    mbc->mEntries[k].mUnk_5c8 = 0;
                }
            }
            func_02089854(func_0208ba38(), func_0208ba4c(), func_0208ba60());
            break;
        case 17:
            break;
        case 255:
            switch (eventData->mResultCode) {
                case 1:
                case 4:
                case 5:
                case 6:
                case 8:
                case 9:
                    MBi_CommCallParentError(0, 9);
                    break;
                case 0:
                case 2:
                case 3:
                case 7:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                default:
                    MBi_CommCallParentError(0, 8);
                    break;
            }
            break;
        case 256:
            switch (eventData->mCommand) {
                case 0:
                case 7:
                case 8:
                case 13:
                case 14:
                case 15:
                case 17:
                case 18:
                case 21:
                case 25:
                case 29:
                    MBi_CommCallParentError(0, 9);
                    break;
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 9:
                case 10:
                case 11:
                case 12:
                case 16:
                case 19:
                case 20:
                case 22:
                case 23:
                case 24:
                case 26:
                case 27:
                case 28:
                default:
                    MBi_CommCallParentError(0, 8);
                    break;
            }
            break;
    }
    if (eventCode == 17) {
        cb = mbc->mStateCallback;
        MIi_CpuClearFast(0, mbc, 32000);
        mbc = 0;
        if (cb != 0) {
            cb(0, 12, 0);
        }
    }
}
