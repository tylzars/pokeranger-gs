#include "types.h"
#include "code_02079d64.h"
#include "code_02076f0c.h"
#include "code_020792f0.h"
#include "code_020790cc.h"
#include "code_02076ecc.h"
#include "code_0208086c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "wifi_stack_bridge.h"
#include "cache_flush_and_invalidate.h"
#include "ov004/code_02275b70.h"
#include "code_02270ad4.h"
#include "code_022736a4.h"

s32 FillAuthPostData(struct AuthPostData *a0, DWCWiFiInfo *a1) {
    s32 v5;
    u8 *v3;
    char (*v4)[2];
    s32 v6;
    s32 v7;
    u8 *v8;
    char (*v9)[2];
    s32 v10;
    u32 v11;
    void *v12;
    u16 sp14;
    u8 sp16[6];
    RTCDate sp28;
    RTCTime sp1c;
    OSOwnerInfo sp38;

    MI_CpuFill8(a0, 0, 0x94);
    if (a1->mAttestedUserId != 0) {
        OS_SNPrintf(a0->mUserid, 0xe, (u8 *) "%013llu", a1->mAttestedUserId);
    } else {
        OS_SNPrintf(a0->mUserid, 0xe, (u8 *) "%013llu", a1->mNotAttestedId);
    }
    OS_SNPrintf(a0->mPasswd, 7, (u8 *) "%03u", a1->mPass);
    if (*(vu8 *) 0x27ffe0c == 0) {
        OS_Terminate();
    }
    MI_CpuCopy8((void *) 0x27ffe0c, a0->mGamecd, 4);
    if (*(vu8 *) 0x27ffe10 == 0) {
        OS_Terminate();
    }
    MI_CpuCopy8((void *) 0x27ffe10, a0->mMakercd, 2);
    a0->mUnitcd[0] = 0x30;
    OS_GetMacAddress(sp16);
    v3 = sp16;
    v4 = (char (*)[2]) a0->mMacadr;
    v5 = 0;
    do {
        v6 = *v3;
        v3++;
        OS_SPrintf(*v4, (const char *) "%02x", v6);
        v5++;
        v4++;
    } while (v5 < 6);
    OS_GetOwnerInfo(&sp38);
    if (sp38.language >= 8) {
        sp38.language = 1;
    }
    OS_SNPrintf(a0->mLang, 3, (u8 *) "%02x", sp38.language);
    MI_CpuCopy8(sp38.nickName, a0->mDevname, 0x14);
    OS_SNPrintf(a0->mBirth, 5, (u8 *) "%02x%02x", sp38.birthMonth, sp38.birthDay);
    if (GetDateAndTime(&sp28, &sp1c) != 0) {
        return 0;
    }
    OS_SNPrintf(a0->mDevtime, 0xd, (u8 *) "%02d%02d%02d%02d%02d%02d", sp28.year, sp28.month, sp28.day,
                sp1c.mHour, sp1c.mMinute, sp1c.mSecond);
    v7 = OS_DisableInterrupts();
    v8 = WCM_GetApMacAddress();
    DC_InvalidateRange(v8, 6);
    if (!v8) {
        OS_RestoreInterrupts(v7);
        return 0;
    }
    v9 = (char (*)[2]) a0->mBssid;
    v10 = 0;
    do {
        OS_SPrintf(*v9, (const char *) "%02x", v8[v10]);
        v10++;
        v9++;
    } while (v10 < 6);
    v11 = GetApType();
    if (v11 == 0xff || v11 > 0x63) {
        v11 = 0x63;
    }
    OS_SNPrintf(a0->mApinfo, 0xe, (u8 *) "%02d:0000000-00", v11);
    v12 = WCM_GetApEssid(&sp14);
    DC_InvalidateRange(v12, 0x20);
    if (!v12) {
        OS_RestoreInterrupts(v7);
        return 0;
    }
    MI_CpuCopy8(v12, a0->mSsid, 0x20);
    CopyApPostalCode((a0->mApinfo + 3));
    OS_RestoreInterrupts(v7);
    return 1;
}

s32 DWC_Http_Add_PostBase64Item();
s32 strlen();
s32 wcslen();
s32 DWC_Http_Add_HeaderItem();

s32 AddAuthPostItems(struct Http *http, struct AuthPostData *postData, s32 addsSsid) {
    u8 sp4[36];

    OS_SNPrintf(sp4, 0x21, (u8 *) "%03d%03d", 3, 1);
    if (DWC_Http_Add_PostBase64Item(http, (u8 *) "sdkver", sp4, strlen(sp4)) != 0) {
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
    if (addsSsid == 1 && DWC_Http_Add_PostBase64Item(http, (u8 *) "ssid", postData->mSsid, strlen(postData->mSsid)) != 0) {
        return 0;
    }
    OS_SNPrintf(sp4, 0x21, (u8 *) "Nitro WiFi SDK/%d.%d", 3, 1);
    if (DWC_Http_Add_HeaderItem(http, (u8 *) "User-Agent", sp4) != 0) {
        return 0;
    }
    return DWC_Http_Add_HeaderItem(http, (u8 *) "HTTP_X_GAMECD", postData->mGamecd) == 0;
}
