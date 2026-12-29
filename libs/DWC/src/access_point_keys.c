#include "usb_access_point_scan.h"

char gUsbWepFirstXorKey[16] = "gwi'6&fs=0Nf~";
char gUsbWepSecondXorKey[16] = "%(egEr)ag(s&m";
char gSsidDecodeFirstXorKey[28] = "952uybjnpmu903bia@bk5m[-";
char gSsidDecodeSecondXorKey[28] = "38g6zxjk20gvmv]6^=j&%vY1";

struct AccessPointKeys gAccessPointKeys = {gSsidDecodeSecondXorKey, gUsbWepFirstXorKey, gSsidDecodeFirstXorKey,
                                           gUsbWepSecondXorKey};
