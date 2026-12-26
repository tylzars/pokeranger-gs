#include "dma_transfer_start_and_card_reboot.h"

#include "os_reset.h"
void OSi_DoBoot(void);
void ReadHeaderAndTwoRegionsFromCard(void);

void WaitForResetThenReadCardAndBoot(void) {
    while (sResetState.mIsResetOccurred == 0) {
    }
    reg_OS_IME = 0;
    ReadHeaderAndTwoRegionsFromCard();
    OSi_DoBoot();
}
