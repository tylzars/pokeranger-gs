#include "multiboot_parent_receive_callback.h"
#include "processor_copy_and_fill_loops.h"
#include "cpu_byte_fill_copy.h"
#include "multiboot_parent_state_change.h"
#include "multiboot_parent_error.h"
#include "multiboot_block_info_table.h"
#include "multiboot_cache_and_task_info.h"
#include "multiboot_send_data.h"
#include "multiboot_parent_control.h"
#include "multiboot_parent_state_machine_2.h"
#include "multiboot_game_info_beacons.h"

void MBi_CommParentCallback(s32 eventCode, struct WirelessMessage *eventData) {
    s32 i;
    u8 k;
    s32 id;
    s32 childIndex;
    s8 slot;
    void (*cb)(s32 eventCode, s32 eventData, s32 arg);

    switch (eventCode) {
        case MULTIBOOT_EVENT_STARTED:
            MBi_CommChangeParentState(0, MULTIBOOT_PARENT_STARTED, eventData);
            break;
        case MULTIBOOT_EVENT_CHILD_CONNECTED:
            if (eventData->mLength != 0 && eventData->mLength < 16) {
                MBi_CommChangeParentState(eventData->mLength, MULTIBOOT_PARENT_CHILD_CONNECTED, eventData);
            }
            break;
        case MULTIBOOT_EVENT_CHILD_DISCONNECTED:
            if (eventData->mLength != 0 && eventData->mLength < 16) {
                mbc->mChildversion[eventData->mLength - 1] = 0;
                MI_CpuFill8(&mbc->mChildggid[eventData->mLength - 1], 0, 4);
                MI_CpuFill8(&mbc->mChildUser[eventData->mLength - 1], 0, 22);
                MBi_ClearParentPieceBuffer(eventData->mLength);
                mbc->mReq2child[eventData->mLength - 1] = MULTIBOOT_CHILD_REQUEST_NONE;
                id = eventData->mLength;
                childIndex = id - 1;
                slot = mbc->mChildEntryIndex[childIndex];
                if (slot != -1) {
                    k = slot;
                    REGISTERED_FILE(k).mGameinfoChildBmp &= ~(1 << id);
                    REGISTERED_FILE(k).mGameinfoChangedBmp |= 1 << id;
                    mbc->mChildEntryIndex[childIndex] = -1;
                    REGISTERED_FILE(k).mPollbmp &= ~(1 << id);
                }
                if (mbc->mChildEntryBmp & (1 << eventData->mLength)) {
                    mbc->mChildNum--;
                    mbc->mChildEntryBmp &= ~(1 << eventData->mLength);
                }
                if (mbc->mPCommState[eventData->mLength - 1] == MULTIBOOT_PARENT_BOOT_ACKED) {
                    MBi_CommChangeParentState(eventData->mLength, MULTIBOOT_PARENT_CHILD_BOOTED, (void *) 0);
                }
                MBi_CommChangeParentState(eventData->mLength, MULTIBOOT_PARENT_CHILD_DISCONNECTED, eventData);
                mbc->mPCommState[eventData->mLength - 1] = MULTIBOOT_PARENT_NONE;
            }
            break;
        case MULTIBOOT_EVENT_DATA_RECEIVED:
            MBi_CommParentRecvData(eventData);
            break;
        case MULTIBOOT_EVENT_SEND_READY:
            MBi_CommParentSendData();
            break;
        case MULTIBOOT_EVENT_SEND_BEACON:
            for (k = 0; k < 16; k++) {
                if (mbc->mFiles[k].mEntryUsed != 0 && mbc->mFiles[k].mGameinfoChangedBmp != 0) {
                    MB_UpdateGameInfoMember(&mbc->mFiles[k].mGameInfo, mbc->mChildUser,
                                            mbc->mFiles[k].mGameinfoChildBmp, mbc->mFiles[k].mGameinfoChangedBmp);
                    mbc->mFiles[k].mGameinfoChangedBmp = 0;
                }
            }
            MB_SendGameInfoBeacon(MBi_GetGgid(), MBi_GetTgid(), MBi_GetAttribute());
            break;
        case MULTIBOOT_EVENT_ENDED:
            break;
        case MULTIBOOT_EVENT_REQUEST_REFUSED:
            switch (eventData->mResultCode) {
                case WIRELESS_RESULT_REFUSED:
                case WIRELESS_RESULT_SWITCHED_OFF:
                case WIRELESS_RESULT_NOT_SET_UP:
                case WIRELESS_RESULT_BAD_INPUT:
                case WIRELESS_RESULT_PIPE_ERROR:
                case WIRELESS_RESULT_NO_ANSWER:
                    MBi_CommCallParentError(0, 9);
                    break;
                case WIRELESS_RESULT_SUCCEEDED:
                case WIRELESS_RESULT_OCCUPIED:
                case WIRELESS_RESULT_BAD_PHASE:
                case WIRELESS_RESULT_NO_REMOTE:
                case WIRELESS_RESULT_SEND_BACKLOG:
                case WIRELESS_RESULT_NOT_LISTED:
                case WIRELESS_RESULT_LIST_FULL:
                case WIRELESS_RESULT_EMPTY_STATION_MASK:
                case WIRELESS_RESULT_NO_DATA:
                case WIRELESS_RESULT_TRANSMIT_ERROR:
                default:
                    MBi_CommCallParentError(0, 8);
                    break;
            }
            break;
        case MULTIBOOT_EVENT_REQUEST_FAILED:
            switch (eventData->mCommand) {
                case WIRELESS_REQUEST_POWER_UP_STACK:
                case WIRELESS_REQUEST_CONFIGURE_HOST:
                case WIRELESS_REQUEST_OPEN_HOST:
                case WIRELESS_REQUEST_LEAVE:
                case WIRELESS_REQUEST_BEGIN_EXCHANGE:
                case WIRELESS_REQUEST_QUEUE_EXCHANGE_DATA:
                case WIRELESS_REQUEST_BEGIN_FRAME_MODE:
                case WIRELESS_REQUEST_QUEUE_FRAME_DATA:
                case WIRELESS_REQUEST_BEGIN_KEY_SHARE:
                case WIRELESS_REQUEST_WATCH_BEACONS:
                case WIRELESS_REQUEST_SET_TIMEOUT:
                    MBi_CommCallParentError(0, 9);
                    break;
                case WIRELESS_REQUEST_RESTART:
                case WIRELESS_REQUEST_CLOSE_STACK:
                case WIRELESS_REQUEST_ACTIVATE:
                case WIRELESS_REQUEST_DEACTIVATE:
                case WIRELESS_REQUEST_RADIO_ON:
                case WIRELESS_REQUEST_RADIO_OFF:
                case WIRELESS_REQUEST_CLOSE_HOST:
                case WIRELESS_REQUEST_BEGIN_SEARCH:
                case WIRELESS_REQUEST_STOP_SEARCH:
                case WIRELESS_REQUEST_ENTER_HOST:
                case WIRELESS_REQUEST_STOP_EXCHANGE:
                case WIRELESS_REQUEST_STOP_FRAME_MODE:
                case WIRELESS_REQUEST_SET_BASIC_CIPHER_KEY:
                case WIRELESS_REQUEST_STOP_KEY_SHARE:
                case 23:
                case WIRELESS_REQUEST_SET_HOST_ADVERT:
                case 26:
                case 27:
                case 28:
                default:
                    MBi_CommCallParentError(0, 8);
                    break;
            }
            break;
    }
    if (eventCode == MULTIBOOT_EVENT_ENDED) {
        cb = (void (*)(s32, s32, s32)) mbc->mParentCallback;
        MIi_CpuClearFast(0, mbc, 32000);
        mbc = 0;
        if (cb != 0) {
            cb(0, MULTIBOOT_PARENT_ENDED, 0);
        }
    }
}
