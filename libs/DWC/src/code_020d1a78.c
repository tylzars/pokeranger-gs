#include "types.h"
#include "ov027/code_020d0d58.h"
#include "code_020d5d4c.h"
#include "code_020d11a0.h"
#include "code_020d1a14.h"
#include "code_020d6668.h"
#include "code_020d1ce0.h"
#include "ov027/code_020d26dc.h"
#include "code_020d190c.h"
#include "code_020d61e4.h"
#include "code_02085554.h"
#include "code_020d2c04.h"
#include "code_020d64b4.h"
#include "code_020d1a78.h"
#include "code_020d1600.h"

void func_ov027_020d1a78(u32 a0) {
    s32 v1;
    struct Unkov027_020d1a14B *v2;
    struct Unkov027_020d1a14B *v4;
    struct Unkov027_020d1a14B *v5;
    struct Unkov027_020d1a14B *v7;
    s32 v8;
    s32 v9;
    struct Unkov027_020d1a14B *v10;
    s32 v11;
    struct Unkov027_020d1a14B *v12;
    s32 v13;
    s32 v14;
    struct Unkov027_020d1a14B *v15;

    v1 = func_ov027_020d5f50();
    func_ov027_020d1400();
    func_ov027_020d1a14();
    if (func_ov027_020d6778() == 0 && func_ov027_020d1da4() == 0) {
        v2 = data_ov027_020eac94.mWork;
        if (v2->mUnk_da1_2) {
            v2->mUnk_da1_0 = 1;
        }
    }
    v4 = data_ov027_020eac94.mWork;
    if (v4->mInitialConnectedBitmap == 0xffff) {
        v4->mInitialConnectedBitmap = a0;
    }
    v5 = data_ov027_020eac94.mWork;
    if (v5->mUnk_da1_1 && v5->mInitialConnectedBitmap > a0) {
        v5->mUnk_da1_0 = 1;
    }
    if (func_ov027_020d5f68() == 0x19) {
        func_ov027_020d2ce4(0);
    }
    switch (v1) {
        case 0:
            v7 = data_ov027_020eac94.mWork;
            v8 = v7->mEndState;
            if (v8 == 1) {
                func_ov027_020d190c();
                break;
            }
            if (v8 == 2) {
                v7->mEndState = 3;
            }
            break;
        case 1:
            if (data_ov027_020eac94.mWork->mEndState == 1 &&
                func_ov027_020d6744() != 0) {
                break;
            }
            if (data_ov027_020eac94.mWork->mEndState == 2 &&
                func_ov027_020d6744() != 0) {
                break;
            }
            return;
        case 8:
        case 9:
            v15 = data_ov027_020eac94.mWork;
            if (!v15) {
                break;
            }
            v15->mUnk_da1_0 = 1;
            break;
        case 7:
            v9 = func_ov027_020d61e4();
            v10 = data_ov027_020eac94.mWork;
            v11 = v10->mChannelTimer;
            if (v11 != 0) {
                v10->mChannelTimer = v11 - 1;
            } else {
                v10->mChannel = v9;
                data_ov027_020eac94.mWork->mChannelTimer = 5;
            }
            v12 = data_ov027_020eac94.mWork;
            v13 = v12->mChannel;
            if (v12->mIncrementsTgid) {
                data_ov027_020eac94.mTgid = WM_GetNextTgid();
            }
            func_ov027_020d1960();
            v14 = func_ov027_020d14e8((u16) func_ov027_020d2cac());
            func_ov027_020d64b4(0, data_ov027_020eac94.mTgid, v13, v14,
                                func_ov027_020d1dd4((u16) func_ov027_020d2cac()),
                                data_ov027_020eac94.mWork->mEntryFlag);
            data_ov027_020eac94.mWork->mConnectChannel = v13;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        default:
            break;
    }
}
