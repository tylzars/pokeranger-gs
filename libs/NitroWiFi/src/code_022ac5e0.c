#include "code_022ac5e0.h"
#include "code_022ac3f8.h"

s32 recv(s32 sock, void *buf, s32 len, s32 flags);

void WCMi_CpsifRecvCallback(struct WMDcfRecvBuf *recv) {
    WCMRecvInd callback;

    callback = gWcmCpsifWork.mRecvCallback;
    if (callback == 0) {
        return;
    }
    callback(recv->mSrcAdrs, recv->mDestAdrs, recv->mData, recv->mLength);
}
