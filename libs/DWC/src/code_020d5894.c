#include "code_020d5894.h"
#include "code_02085d68.h"
#include "code_0208e2f0.h"

s32 func_ov027_020d5a2c(void);
s32 func_ov027_020d5f04(void);
s32 func_ov027_020d5758(s32 a0);
extern struct Unkov027_020d63ec *data_ov027_020eacb4;
extern char data_ov027_020ea9e4[4];
s32 func_ov027_020d5740(s32 a0);
s32 func_ov027_020d2cac(void);

void func_ov027_020d5894(WirelessMessage *a0) {
    s32 v1;
    u16 v2;
    s32 (*v5)(...);
    s32 v12;

    v1 = a0->mResultCode;
    v2 = 1 << a0->mLength;
    if (v1 != 0) {
        func_ov027_020d5758(v1);
        func_ov027_020d5740(9);
        return;
    }
    switch (a0->mReplyState) {
        case 2:
            data_ov027_020eacb4->mUnk_1361++;
            return;
        case 7:
            if (data_ov027_020eacb4->mUnk_135f == 1 || data_ov027_020eacb4->mUnk_135e == 1 ||
                func_ov027_020d5f04() >= data_ov027_020eacb4->mUnk_1350 || a0->mPeerBytes[0] != func_ov027_020d2cac() ||
                memcmp(data_ov027_020ea9e4, &a0->mPeerBytes[1], 3) != 0) {
                v12 = WM_Disconnect(0, a0->mLength);
                if (v12 == 2) {
                    return;
                }
                func_ov027_020d5758(v12);
                func_ov027_020d5740(9);
                return;
            }
            data_ov027_020eacb4->mUnk_134a |= v2;
            return;
        case 9:
            data_ov027_020eacb4->mUnk_134a &= ~(v2);
            v5 = data_ov027_020eacb4->mUnk_1344;
            if (v5 == 0) {
                return;
            }
            v5(a0->mLength);
            return;
        case 0:
            if (func_ov027_020d5a2c() != 0) {
                return;
            }
            func_ov027_020d5740(9);
            return;
        case 0x1a:
            break;
    }
}
