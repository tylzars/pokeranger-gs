#include "ov004/code_0228ca8c.h"
#include "ov004/jb3_list.h"
#include "ov004/code_0228a438.h"
#include "types.h"

ApWorkCopy *GetApWorkCopy(void);

BOOL IsJb3ListIdEnabled(u32 listId) {
    ApWorkCopy *record;
    u32 enabled;
    record = GetApWorkCopy();
    enabled = 1;
    switch (listId) {
        case JB3_ID_DNS_NONE:
            if (record->mIpNone == 0) {
                enabled = 0;
            }
            break;
        case JB3_ID_SSID:
        case JB3_ID_WEP_KEY:
            if ((u8) (record->mEntry.mSetType + 0xff) <= 1) {
                enabled = 0;
            }
            break;
        case JB3_ID_IP_ADDRESS:
        case JB3_ID_NETMASK:
        case JB3_ID_GATEWAY:
            if (record->mIpNone != 0) {
                enabled = 0;
            }
            break;
        case JB3_ID_DNS_FIRST:
        case JB3_ID_DNS_SECOND:
            if (record->mDnsNone != 0) {
                enabled = 0;
            }
            break;
    }
    return enabled;
}
