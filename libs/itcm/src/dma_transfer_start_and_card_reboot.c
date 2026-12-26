#include "dma_transfer_start_and_card_reboot.h"

#include "os_reset.h"
void func_01ff834c(void);
void ReadHeaderAndTwoRegionsFromCard(void);

void WaitForResetThenReadCardAndBoot(void) {
    while (sResetState.mIsResetOccurred == 0) {
    }
    reg_OS_IME = 0;
    ReadHeaderAndTwoRegionsFromCard();
    func_01ff834c();
}
