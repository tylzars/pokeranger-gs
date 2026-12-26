#include "code_022ac8d0.h"
#include "code_020776b4.h"
#include "code_022aaf18.h"
#include "code_022ac3f8.h"

void WcmCpsifWmCallback(struct WirelessMessage *callback) {
    if (callback->mCommand == WIRELESS_REQUEST_QUEUE_FRAME_DATA) {
        gWcmCpsifWork.mSendResult = callback->mResultCode;
        if (callback->mResultCode == WIRELESS_RESULT_SUCCEEDED) {
            WCMi_ResetKeepAliveAlarm();
        }
        OS_WakeupThread(&gWcmCpsifWork.mSendQ);
    }
}
