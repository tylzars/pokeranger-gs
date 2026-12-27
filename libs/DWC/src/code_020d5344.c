#include "code_020d5344.h"
#include "code_02080988.h"
#include "code_020d4d08.h"
#include "code_020d2f00.h"

RTCResult RTC_GetDate(RTCDate *date);
void RequestLinkWorkEnd(void);
s32 GetOwnAid(void);
s32 IsLinkWorkEndRequested(void);
s32 GetRelayState(void);
u32 GetModeMaxEntry(u16 a0);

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
        QueueFixedParentCommand(2, data);
    }
    RequestLinkWorkEnd();
}

void SeedRandomFromClock(MATHRandContext32 *rand) {
    RTCDate date;
    RTCTime time;

    RTC_GetDate(&date);
    RTC_GetTime(&time);
    rand->mX =
        (((((((((u32) date.month + ((u64) (u32) date.year << 4)) << 5) + (u32) date.day) << 5) + time.mHour) << 6) + time.mMinute)
         << 6) +
        (time.mSecond + 37);
    rand->mMul = 0x5d588b656c078965ULL;
    rand->mAdd = 0x269ec3;
}

void SetTransferError(void) {
    gTransferState.mWork->mHasError = 1;
}
