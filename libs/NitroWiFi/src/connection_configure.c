#include "connection_configure.h"
#include "cpu_byte_fill_copy.h"
#include "scan_parameter_edit.h"

void WcmConfigure(WCMConfig *config, void (*notify)(WCMNotice *)) {
    u8 *bufferStart;

    if (config == NULL) {
        gWcmWork->mDmaNo = 3;
        gWcmWork->mPbdBuffer = NULL;
        gWcmWork->mNbdBuffer = 0;
        gWcmWork->mNbdMode = 0;
    } else {
        gWcmWork->mDmaNo = config->mDmaNo & 3;
        bufferStart = config->mPbdBuffer;
        if ((((4 - ((u32) bufferStart & 3)) & 3) + 0xc) > config->mNbdBuffer) {
            gWcmWork->mPbdBuffer = NULL;
            gWcmWork->mNbdBuffer = 0;
        } else {
            gWcmWork->mPbdBuffer = (WCMApListHeader *) (((u32) bufferStart + 3) & ~3);
            gWcmWork->mNbdBuffer = config->mNbdBuffer - ((4 - ((u32) config->mPbdBuffer & 3)) & 3);
            MI_CpuFill8(gWcmWork->mPbdBuffer, 0, gWcmWork->mNbdBuffer);
        }
        gWcmWork->mNbdMode = config->mNbdMode;
    }
    gWcmWork->mNotify = notify;
}
