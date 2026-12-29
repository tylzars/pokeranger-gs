#include "internet.h"
#include "dwc_bm.h"

void DWC_InitInet(DWCInetControl *inetCntl) {
    DWC_InitInetEx((inetCntl), 3, 1, 0x14);
}
