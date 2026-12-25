#include "ov007/code_020d1ebc.h"
#include "main/code_02019e94.h"
#include "main/code_0201ab68.h"
#include "main/code_0201f814.h"
#include "main/code_0205c000.h"
#include "ov007/code_020d0b1c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"

void UnkStruct_ov007_020d00c0::func_ov007_020d1ebc() {
    mUnk_3558.func_0201620c(1, 0);
    switch (mUnk_591c) {
        case 0:
        case 2:
        case 4:
        case 5:
            mUnk_5918 = 0x1366;
            mUnk_3558.func_02018354(1, mUnk_5918, 0x2000, 0x1400, 0, 1, 0);
            break;
        case 1:
            mUnk_5918 = 0x135d;
            mUnk_3558.func_02018354(1, mUnk_5918, 0x2000, 0x1400, 0, 1, 0);
            break;
        case 3:
            mUnk_5918 = 0x136f;
            mUnk_3558.func_02018354(1, mUnk_5918, 0x2000, 0x1400, 0, 1, 0);
            mUnk_3558.func_02016d6c(1, 0, 0);
            mUnk_3558.func_02016d6c(1, 1, 0);
            mUnk_3558.func_02016d6c(1, 2, 0);
            if (mUnk_5920 & 1) {
                mUnk_3558.func_02016d6c(1, 0, 1);
            }
            if (mUnk_5920 & 4) {
                mUnk_3558.func_02016d6c(1, 1, 1);
            }
            if (mUnk_5920 & 2) {
                mUnk_3558.func_02016d6c(1, 2, 1);
            }
            break;
        case 6: {
            s32 a = 1;
            mUnk_5918 = 0x1370;
            mUnk_3558.func_02018354(1, mUnk_5918, 0, 0x6000, 0, 1, 0);
            u16 b = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
            if (b == 0x21) {
                mUnk_3558.func_02016d6c(1, 0, 1);
                mUnk_3558.func_02016d6c(1, 1, 1);
                mUnk_3558.func_02016d6c(1, 2, 1);
                mUnk_3558.func_02016d6c(1, 3, 1);
                mUnk_3558.func_02016d6c(1, 4, 1);
                mUnk_3558.func_02016c84(1, 0, 2);
                if (data_020bd32c.func_0205c3c8(1) == 1) {
                    mUnk_3558.func_02016c84(1, 1, 2);
                    a |= 2;
                }
                if (data_020bd32c.func_0205c3c8(2) == 1) {
                    mUnk_3558.func_02016c84(1, 2, 2);
                    a |= 4;
                }
                if (data_020bd32c.func_0205c3c8(4) == 1) {
                    mUnk_3558.func_02016c84(1, 3, 2);
                    a |= 8;
                }
                if (data_020bd32c.func_0205c3c8(5) == 5) {
                    mUnk_3558.func_02016c84(1, 4, 2);
                    a |= 0x10;
                }
                if ((a & 0x1f) == 0x1f) {
                    mUnk_3558.func_02016c84(1, 5, 6);
                } else if ((a & 0xf) == 0xf) {
                    mUnk_3558.func_02016c84(1, 5, 5);
                } else if ((a & 7) == 7) {
                    mUnk_3558.func_02016c84(1, 5, 4);
                } else if ((a & 3) == 3) {
                    mUnk_3558.func_02016c84(1, 5, 3);
                } else {
                    mUnk_3558.func_02016d6c(1, 5, 0);
                }
            } else if (b > 0x21) {
                mUnk_3558.func_02016c84(1, 0, 2);
                mUnk_3558.func_02016c84(1, 1, 2);
                mUnk_3558.func_02016c84(1, 2, 2);
                mUnk_3558.func_02016c84(1, 3, 2);
                mUnk_3558.func_02016c84(1, 4, 2);
                mUnk_3558.func_02016c84(1, 5, 6);
            }
            break;
        }
    }
}

void func_ov007_020d238c(UnkStruct_ov007_020d00c0 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    func_0201b470((struct Unk0201b470 *) &a0->mUnk_58e0, a1, a2, a3, a4, a5, a6, a7, a8);
    func_0201b5a8((struct Unk0201b5a8 *) &a0->mUnk_58e0);
}
