#include "code_0208a790.h"
#include "code_02089e44.h"
#include "code_02085794.h"

void ProcessMultiBootChildPortMessage(WirelessMessage *a0) {
    if (a0->mResultCode != 0) {
        return;
    }
    switch (a0->mState) {
        case 7:
        case 9:
            break;
        case 21:
            gWirelessDmaNo.mUnk_08->mUnk_51c(9, a0);
            break;
        case 25:
        case 26:
            break;
    }
}
