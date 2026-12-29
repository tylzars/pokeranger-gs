#include "dma_transfer_start_and_card_reboot.h"

#include "os_reset.h"
#include "card_region_reads_for_reboot.h"
#include "boot_jump.h"

void WaitForResetThenReadCardAndBoot(void) {
    while (sResetState.mIsResetOccurred == 0) {
    }
    reg_OS_IME = 0;
    ReadHeaderAndTwoRegionsFromCard();
    OSi_DoBoot();
}
