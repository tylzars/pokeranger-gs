#include "cpu_byte_fill_copy.h"
#include "bounded_string_format.h"
#include "low_entropy_data_and_halt.h"
#include "mac_address_getter.h"
#include "sprintf_to_buffer.h"
#include "date_and_time_requests.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wifi_stack_bridge.h"
#include "cache_flush_and_invalidate.h"
#include "ov004/code_02275b70.h"
#include "authentication_post_data.h"
#include "number_parse_and_decimal_digits.h"
#include "http_connection.h"
#include "ov004/network_check_thread.h"
#include "string.h"

s32 FillAuthPostData(struct AuthPostData *postData, DWCWiFiInfo *wifiInfo) {
    s32 i;
    u8 *macSource;
    char(*macText)[2];
    s32 macByte;
    s32 interruptState;
    u8 *apMac;
    char(*bssidText)[2];
    s32 j;
    u32 apType;
    void *essid;
    u16 essidLength;
    u8 macAddress[6];
    RTCDate date;
    RTCTime time;
    OSOwnerInfo owner;

    MI_CpuFill8(postData, 0, sizeof(*postData));
    if (wifiInfo->mAttestedUserId != 0) {
        OS_SNPrintf(postData->mUserid, 0xe, (u8 *) "%013llu", wifiInfo->mAttestedUserId);
    } else {
        OS_SNPrintf(postData->mUserid, 0xe, (u8 *) "%013llu", wifiInfo->mNotAttestedId);
    }
    OS_SNPrintf(postData->mPasswd, 7, (u8 *) "%03u", wifiInfo->mPass);
    if (*(vu8 *) 0x27ffe0c == 0) {
        OS_Terminate();
    }
    MI_CpuCopy8((void *) 0x27ffe0c, postData->mGamecd, 4);
    if (*(vu8 *) 0x27ffe10 == 0) {
        OS_Terminate();
    }
    MI_CpuCopy8((void *) 0x27ffe10, postData->mMakercd, 2);
    postData->mUnitcd[0] = 0x30;
    OS_GetMacAddress(macAddress);
    macSource = macAddress;
    macText = (char(*)[2]) postData->mMacadr;
    i = 0;
    do {
        macByte = *macSource;
        macSource++;
        OS_SPrintf(*macText, (const char *) "%02x", macByte);
        i++;
        macText++;
    } while (i < 6);
    OS_GetOwnerInfo(&owner);
    if (owner.language >= 8) {
        owner.language = 1;
    }
    OS_SNPrintf(postData->mLang, 3, (u8 *) "%02x", owner.language);
    MI_CpuCopy8(owner.nickName, postData->mDevname, sizeof(postData->mDevname));
    OS_SNPrintf(postData->mBirth, 5, (u8 *) "%02x%02x", owner.birthMonth, owner.birthDay);
    if (GetDateAndTime(&date, &time) != 0) {
        return 0;
    }
    OS_SNPrintf(postData->mDevtime, 0xd, (u8 *) "%02d%02d%02d%02d%02d%02d", date.year, date.month, date.day, time.mHour,
                time.mMinute, time.mSecond);
    interruptState = OS_DisableInterrupts();
    apMac = WCM_GetApMacAddress();
    DC_InvalidateRange(apMac, 6);
    if (!apMac) {
        OS_RestoreInterrupts(interruptState);
        return 0;
    }
    bssidText = (char(*)[2]) postData->mBssid;
    j = 0;
    do {
        OS_SPrintf(*bssidText, (const char *) "%02x", apMac[j]);
        j++;
        bssidText++;
    } while (j < 6);
    apType = GetApType();
    if (apType == INET_AP_TYPE_UNKNOWN || apType > 0x63) {
        apType = 0x63;
    }
    OS_SNPrintf(postData->mApinfo, 0xe, (u8 *) "%02d:0000000-00", apType);
    essid = WCM_GetApEssid(&essidLength);
    DC_InvalidateRange(essid, 0x20);
    if (!essid) {
        OS_RestoreInterrupts(interruptState);
        return 0;
    }
    MI_CpuCopy8(essid, postData->mSsid, 0x20);
    CopyApPostalCode((postData->mApinfo + 3));
    OS_RestoreInterrupts(interruptState);
    return 1;
}

s32 AddAuthPostItems(struct Http *http, struct AuthPostData *postData, s32 addsSsid) {
    u8 text[36];

    OS_SNPrintf(text, 0x21, (u8 *) "%03d%03d", 3, 1);
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "sdkver", text, strlen(text)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "userid", postData->mUserid, strlen(postData->mUserid)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "passwd", postData->mPasswd, strlen(postData->mPasswd)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "bssid", postData->mBssid, strlen(postData->mBssid)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "apinfo", postData->mApinfo, strlen(postData->mApinfo)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "gamecd", postData->mGamecd, strlen(postData->mGamecd)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "makercd", postData->mMakercd, strlen(postData->mMakercd)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "unitcd", postData->mUnitcd, strlen(postData->mUnitcd)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "macadr", postData->mMacadr, strlen(postData->mMacadr)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "lang", postData->mLang, strlen(postData->mLang)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "birth", postData->mBirth, strlen(postData->mBirth)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "devtime", postData->mDevtime, strlen(postData->mDevtime)) != 0) {
        return 0;
    }
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "devname", postData->mDevname, wcslen(postData->mDevname) << 1) != 0) {
        return 0;
    }
    if (addsSsid == 1 &&
        DWC_Http_Add_PostBase64Item(http, (u8 *) "ssid", postData->mSsid, strlen(postData->mSsid)) != 0) {
        return 0;
    }
    OS_SNPrintf(text, 0x21, (u8 *) "Nitro WiFi SDK/%d.%d", 3, 1);
    if (DWC_Http_Add_HeaderItem(http, (u8 *) "User-Agent", text) != 0) {
        return 0;
    }
    return DWC_Http_Add_HeaderItem(http, (u8 *) "HTTP_X_GAMECD", postData->mGamecd) == 0;
}
