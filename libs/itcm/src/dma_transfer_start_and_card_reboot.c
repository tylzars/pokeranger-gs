#include "itcm.h"

#include "os.h"

void WaitForResetThenReadCardAndBoot(void) {
    while (sResetState.mIsResetOccurred == 0) {
    }
    reg_OS_IME = 0;
    ReadHeaderAndTwoRegionsFromCard();
    OSi_DoBoot();
}
