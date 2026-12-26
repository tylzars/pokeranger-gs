#include "internet_connection.h"
#include "code_02275ab8.h"

void DWC_InitInet(DWCInetControl *inetCntl) {
    DWC_InitInetEx((inetCntl), 3, 1, 0x14);
}
