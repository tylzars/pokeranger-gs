#include "ov010/code_020d1094.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_02060010.h"
#include "main/code_0205ea50.h"
#include "main/code_0200148c.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c000.h"
#include "ov010/code_020d00c0_ov010.h"

struct Unk02022610;
s32 func_02022664(Unk02022610 *a0, s32 a1);

void CMapScene::ReleaseResource() {
    ((UnkStruct_02016094 *) &mUnk_14)->func_02017d5c();
    func_02009094(&data_020aa770);
    if (mUnk_2458 == 0) {
        return;
    }
    data_020bd444.func_0205f410();
}

s32 CMapScene::func_v2() {
    void *v1;

    v1 = ((u8 *) &data_020b617c);
    if (mUnk_10 == 0 && data_020b61b0.func_02022664(0) != 0) {
        func_02017f4c((Unk02017f7cY *) &mUnk_14, 0x1000);
        return -2;
    }
    func_02017f4c((Unk02017f7cY *) &mUnk_14, 0x1000);
    if (mUnk_10 == 0) {
        if (func_ov010_020d12d4() == 1) {
            return -2;
        }
        if (func_0201692c((Unk020169a8Z *) &mUnk_14, 1) == 0xb) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((Unk02016c84Y *) &mUnk_14, 0, 0xb, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            if (mUnk_2458 == 0) {
                mUnk_2454 = 0x14;
            } else {
                mUnk_2454 = 8;
            }
            return -2;
        }
        if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 2) != 0) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((Unk02016c84Y *) &mUnk_14, 0, 0xb, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            if (mUnk_2458 == 0) {
                mUnk_2454 = 0x14;
            } else {
                mUnk_2454 = 8;
            }
            return -2;
        }
    }
    if (mUnk_10 == 5 && data_020b61b0.func_02022664(0) == 0) {
        if (mUnk_2454 == 0x14) {
            data_020bd32c.func_0205c4b0(0, 6);
        }
        return mUnk_2454;
    }
    return -2;
}

void CMapScene::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void CMapScene::func_v5() {}

void CMapScene::func_v7(s32 a1) {
    func_02018320((Unk02018320_2 *) &mUnk_14);
}
