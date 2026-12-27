#include "code_020d5894.h"
#include "code_02085d68.h"
#include "code_0208e2f0.h"
#include "code_020d56fc.h"

s32 WhStartParentMp(void);
s32 WhCountAids(void);
s32 GetSessionMode(void);

void func_ov027_020d5894(struct WirelessMessage *a0) {
    s32 v1;
    u16 v2;
    s32 (*v5)(...);
    s32 v12;

    v1 = a0->mResultCode;
    v2 = 1 << a0->mLength;
    if (v1 != 0) {
        WhSetError(v1);
        WhSetSysState(9);
        return;
    }
    switch (a0->mReplyState) {
        case 2:
            data_ov027_020eacb4.mWork->mBeaconSentCount++;
            return;
        case 7:
            if (data_ov027_020eacb4.mWork->mUnk_135f == 1 || data_ov027_020eacb4.mWork->mUnk_135e == 1 ||
                WhCountAids() >= data_ov027_020eacb4.mWork->mMaxAidCount || a0->mPeerBytes[0] != GetSessionMode() ||
                memcmp("DP", &a0->mPeerBytes[1], 3) != 0) {
                v12 = WM_Disconnect(0, a0->mLength);
                if (v12 == 2) {
                    return;
                }
                WhSetError(v12);
                WhSetSysState(9);
                return;
            }
            data_ov027_020eacb4.mWork->mAidBits |= v2;
            return;
        case 9:
            data_ov027_020eacb4.mWork->mAidBits &= ~(v2);
            v5 = data_ov027_020eacb4.mWork->mChildDisconnectedFunc;
            if (v5 == 0) {
                return;
            }
            v5(a0->mLength);
            return;
        case 0:
            if (WhStartParentMp() != 0) {
                return;
            }
            WhSetSysState(9);
            return;
        case 0x1a:
            break;
    }
}
