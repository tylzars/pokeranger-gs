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
    struct SessionCommWork *v1;

    v1 = data_ov027_020eaca8.mWork;
    return v1 ? v1->mAlone : 0;
}

void ReceiveEndRequest(void) {
    u8 b0[4];

    if (IsLinkWorkEndRequested() == 0 && GetOwnAid() == 0) {
        QueueFixedParentCommand(2, b0);
    }
    RequestLinkWorkEnd();
}

void SeedRandomFromClock(MATHRandContext32 *rand) {
    RTCDate v1;
    RTCTime v2;

    RTC_GetDate(&v1);
    RTC_GetTime(&v2);
    rand->mX =
        (((((((((u32) v1.month + ((u64) (u32) v1.year << 4)) << 5) + (u32) v1.day) << 5) + v2.mHour) << 6) + v2.mMinute)
         << 6) +
        (v2.mSecond + 37);
    rand->mMul = 0x5d588b656c078965ULL;
    rand->mAdd = 0x269ec3;
}

void SetTransferError(void) {
    data_ov027_020eaca8.mWork->mHasError = 1;
}
