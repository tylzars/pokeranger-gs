#include "end_request_and_transfer_error.h"
#include "fixed_parent_command.h"
#include "ov004/clock_date_and_time_getters.h"
#include "link_beacon_setup.h"
#include "received_commands.h"
#include "data_transfer_and_relay.h"
#include "command_handlers_and_sizes.h"

s32 GetChildDataSize(u16 mode) {
    if (GetModeMaxEntry(mode) >= 5) {
        return 0xc;
    }
    return GetRelayState() == 0 ? 0xc : 0x26;
}

s32 IsAlone(void) {
    struct SessionCommWork *work;

    work = gTransferState.mWork;
    return work ? work->mAlone : 0;
}

void ReceiveEndRequest(void) {
    u8 data[4];

    if (IsLinkWorkEndRequested() == 0 && GetOwnAid() == 0) {
        QueueFixedParentCommand(SESSION_COMMAND_END_REQUEST, data);
    }
    RequestLinkWorkEnd();
}

void SeedRandomFromClock(MATHRandContext32 *rand) {
    RTCDate date;
    RTCTime time;

    RTC_GetDate(&date);
    RTC_GetTime(&time);
    rand->mX =
        (((((((((u32) date.month + ((u64) (u32) date.year << 4)) << 5) + (u32) date.day) << 5) + time.mHour) << 6) +
          time.mMinute)
         << 6) +
        (time.mSecond + 37);
    rand->mMul = 0x5d588b656c078965ULL;
    rand->mAdd = 0x269ec3;
}

void SetTransferError(void) {
    gTransferState.mWork->mHasError = 1;
}
