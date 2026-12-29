#include "search_list_build.h"
#include "nintendo_ssid_check.h"

u8 MakeUserList(ACWORK *work) {
    s32 apIndex;
    u8 num;
    u8 ssidIndex;
    BOOL hasName;
    DWCMemPage *info;
    ACSL *list;

    num = 0;
    info = work->mUserInfo;
    list = work->mSearchList;
    for (apIndex = 0; apIndex < 3; info++, apIndex++) {
        if (work->mConnectType == AUTO_CONNECT_TYPE_ANY ||
            work->mConnectType == AUTO_CONNECT_TYPE_USER_FIRST + apIndex) {
            if (info->mSetType != AP_SET_TYPE_EMPTY) {
                for (ssidIndex = 0; ssidIndex < 0x20; ssidIndex++) {
                    if (info->mSsids[0][ssidIndex] == 0) {
                        break;
                    }
                    list->mSsid[ssidIndex] = info->mSsids[0][ssidIndex];
                }
                if (ssidIndex != 0) {
                    list->mSsidLength = ssidIndex;
                    list->mApType = AUTO_CONNECT_AP_TYPE_USER_FIRST_SSID + apIndex;
                    hasName = TRUE;
                } else {
                    hasName = FALSE;
                }
                if (hasName != FALSE) {
                    num++;
                    list++;
                }
                if (info->mSetType == 1) {
                    for (ssidIndex = 0; ssidIndex < 0x20; ssidIndex++) {
                        if (info->mSsids[1][ssidIndex] == 0) {
                            break;
                        }
                        list->mSsid[ssidIndex] = info->mSsids[1][ssidIndex];
                    }
                    if (ssidIndex != 0) {
                        list->mSsidLength = ssidIndex;
                        list->mApType = AUTO_CONNECT_AP_TYPE_USER_SECOND_SSID + apIndex;
                        hasName = TRUE;
                    } else {
                        hasName = FALSE;
                    }
                    if (hasName != FALSE) {
                        num++;
                        list++;
                    }
                }
            }
        }
    }
    return num;
}
