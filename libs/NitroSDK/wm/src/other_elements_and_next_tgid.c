#include "other_elements_and_next_tgid.h"
#include "clock_library_init.h"
#include "ov004/clock_date_and_time_getters.h"

u32 tgid_bak = 0x10000;

WMOtherElements WM_GetOtherElements(const WMBssDesc *bssDesc) {
    WMOtherElements elements;
    const u8 *body;
    s32 elementIndex;
    u8 bodyLength;
    u8 total;
    u8 size;

    if (bssDesc->mGameInfoLength != 0) {
        elements.mCount = 0;
        return elements;
    }
    elements.mCount = bssDesc->mOtherElementCount;
    if (elements.mCount == 0) {
        return elements;
    }
    if (elements.mCount > WIRELESS_OTHER_ELEMENTS_MAX_COUNT) {
        elements.mCount = WIRELESS_OTHER_ELEMENTS_MAX_COUNT;
    }
    body = (const u8 *) &bssDesc->mGameInfo;
    bodyLength = bssDesc->mLength * 2 - 0x40;
    total = 0;
    for (elementIndex = 0; elementIndex < elements.mCount; elementIndex++) {
        elements.mElement[elementIndex].mId = body[0];
        elements.mElement[elementIndex].mLength = body[1];
        elements.mElement[elementIndex].mBody = body + 2;
        size = elements.mElement[elementIndex].mLength + 2;
        total = total + size;
        if (total > bodyLength) {
            elements.mCount = 0;
            return elements;
        }
        body = body + size;
    }
    return elements;
}

// Returns the next TGID, starting from the RTC time the first time.
u16 WM_GetNextTgid(void) {
    RTCTime time;

    if (tgid_bak == 0x10000) {
        RTC_Init();
        if (RTC_GetTime(&time) == 0) {
            tgid_bak = (u16) (time.mSecond + (time.mMinute << 8));
        }
    }
    tgid_bak = (u16) (tgid_bak + 1);
    return tgid_bak;
}
