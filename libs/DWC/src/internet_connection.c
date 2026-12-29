#include "internet_connection.h"
#include "memory_free_and_internet_init.h"

void DWC_InitInet(DWCInetControl *inetCntl) {
    DWC_InitInetEx((inetCntl), 3, 1, 0x14);
}
