#include "code_022ac5e0.h"

s32 recv(s32 sock, void *buf, s32 len, s32 flags);
extern WCMCpsifWork gWcmCpsifWork;

void WCMi_CpsifRecvCallback(WMDcfRecvBuf *recv) {
    WCMRecvInd callback = gWcmCpsifWork.mRecvCallback;

    if (callback != NULL) {
        callback(recv->mSrcAdrs, recv->mDestAdrs, recv->mData, recv->mLength);
    }
}
