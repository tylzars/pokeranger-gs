#include "code_020d64b4.h"
#include "code_02085048.h"
#include "code_020d56fc.h"

s32 func_ov027_020d5740(s32 a0);
void func_ov027_020d5e0c(struct WirelessMessage *a0);
s32 func_ov027_020d577c(void);

s32 func_ov027_020d64b4(s32 a0, s32 a1, s32 a2, u32 a3, u16 a4, s32 a5) {
    data_ov027_020eacb4.mWork->mUnk_1328 = 0x1c0;
    data_ov027_020eacb4.mWork->mUnk_1324 = 0xe0;
    data_ov027_020eacb4.mWork->mUnk_1334 = a0;
    func_ov027_020d5740(3);
    data_ov027_020eacb4.mWork->mUnk_f20.mTgid = a1;
    data_ov027_020eacb4.mWork->mUnk_f20.mChannel = a2;
    data_ov027_020eacb4.mWork->mUnk_f20.mBeaconPeriod = a4;
    switch (a0) {
        case 0:
            data_ov027_020eacb4.mWork->mUnk_f20.mParentMaxSize = 0xc0;
            if (a3 >= 5) {
                data_ov027_020eacb4.mWork->mUnk_f20.mChildMaxSize = 0xc;
            } else {
                data_ov027_020eacb4.mWork->mUnk_f20.mChildMaxSize = 0x26;
            }
            break;
        case 4:
            data_ov027_020eacb4.mWork->mUnk_f20.mParentMaxSize = 0x64;
            data_ov027_020eacb4.mWork->mUnk_f20.mChildMaxSize = 0xc;
            break;
    }
    data_ov027_020eacb4.mWork->mUnk_f20.mMaxEntry = a3;
    data_ov027_020eacb4.mWork->mUnk_f20.mCsFlag = 0;
    data_ov027_020eacb4.mWork->mUnk_f20.mMultiBootFlag = 0;
    data_ov027_020eacb4.mWork->mUnk_f20.mEntryFlag = a5;
    data_ov027_020eacb4.mWork->mUnk_f20.mKsFlag = a0 == 2 ? 1 : 0;
    switch (a0) {
        case 0:
        case 2:
        case 4:
            return func_ov027_020d577c();
    }
    return 0;
}

void func_ov027_020d6614(void (*a0)(s32 a0, u8 *a1, s32 a2), s32 a1) {
    data_ov027_020eacb4.mWork->mUnk_1338 = a0;
    if (WM_SetPortCallback((u16) a1, func_ov027_020d5e0c, 0) == 0) {
        return;
    }
    func_ov027_020d5740(9);
    for (;;) {
    }
}
