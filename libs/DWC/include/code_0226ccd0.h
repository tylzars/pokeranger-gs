#pragma once

#include "types.h"
#include "code_0226c6d4.h"
#include "code_02085554.h"

// Values of ACSL.mApType, ACFL.mApType and ACWORK.mConnectApType: the first three are the saved access point slots by
// their first SSID, the next three by their second SSID.
enum {
    AUTO_CONNECT_AP_TYPE_USER_FIRST_SSID = 0,
    AUTO_CONNECT_AP_TYPE_USER_SECOND_SSID = 3,
    AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID = 6,
    AUTO_CONNECT_AP_TYPE_NDWCSHAP_SSID_PREFIX,
    AUTO_CONNECT_AP_TYPE_FREESPOT_SSID,
    AUTO_CONNECT_AP_TYPE_WAYPORT2_SSID,
    AUTO_CONNECT_AP_TYPE_NINTENDOWFC_SSID,
};

// Values of ACWORK.mConnectType, which limits the search to one kind of access point; the three saved access point
// slots follow AUTO_CONNECT_TYPE_USER_FIRST in order.
enum {
    AUTO_CONNECT_TYPE_ANY,
    AUTO_CONNECT_TYPE_USER_FIRST,
    AUTO_CONNECT_TYPE_NWCUSBAP_SSID = 4,
    AUTO_CONNECT_TYPE_NDWCSHAP_SSID_PREFIX,
    AUTO_CONNECT_TYPE_FREESPOT_SSID,
    AUTO_CONNECT_TYPE_WAYPORT2_SSID,
    AUTO_CONNECT_TYPE_NINTENDOWFC_SSID,
};

#ifdef __cplusplus
extern "C" {
#endif

s32 DWCi_AC_CheckNintendoSSID(WMBssDesc *bssdesc);
s32 CompareList(WMBssDesc *bssdesc, s32 num, ACSL *list);

#ifdef __cplusplus
}
#endif
