#include "ov018/code_020d1420_ov018.h"
#include "main/code_02009000.h"
#include "ov018/code_020d00c0.h"
#include "ov018/code_020d0a68.h"
#include "ov018/code_020d2a0c.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"

void UnkStruct_ov018_020d00c0::func_ov018_020d1420() {
    mUnk_30.func_02016704(0, 0x47, 0, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x48, 1, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x49, 2, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4a, 3, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4b, 4, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4c, 5, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4d, 6, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4e, 7, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x4f, 8, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x50, 9, 0x1000115, -1, -1);
    mUnk_30.func_02016704(0, 0x52, 10, 0x1000115, -1, -1);
    mUnk_30.func_02016750(0, 0x47, mUnk_23bc->func_0200918c(0x10000e7, 1), 6, 7, 3, 0, 0);
    mUnk_30.func_02016750(0, 0x48, mUnk_23bc->func_0200918c(0x10000e7, 2), 2, 1, 11, 0, 0);
    mUnk_30.func_02016750(0, 0x49, mUnk_23bc->func_0200918c(0x10000e7, 3), 2, 1, 11, 0, 0);
    mUnk_30.func_02016750(0, 0x4a, mUnk_23bc->func_0200918c(0x10000e7, 4), 2, 1, 11, 0, 0);
    if (mUnk_24 == 1) {
        mUnk_30.func_02016750(0, 0x4b, mUnk_23bc->func_0200918c(0x10000e7, 5), 2, 1, 11, 0, 0);
        mUnk_30.func_02016750(0, 0x4c, mUnk_23bc->func_0200918c(0x10000e7, 6), 2, 1, 11, 0, 0);
        mUnk_30.func_02016750(0, 0x4d, mUnk_23bc->func_0200918c(0x10000e7, 7), 2, 1, 11, 0, 0);
        mUnk_30.func_02016750(0, 0x4e, mUnk_23bc->func_0200918c(0x10000e7, 8), 2, 1, 11, 0, 0);
    } else {
        for (s32 v1 = 3; v1 < 7; v1++) {
            mUnk_30.func_02016900(0, v1 + 0x14);
        }
    }
    mUnk_30.func_02016750(0, 0x52, mUnk_23bc->func_0200918c(0x10000e7, 11), 2, 5, 11, 0, 0);
    func_ov018_020d0a68(this);
    func_ov018_020d0e5c((struct Unkov018_020d0e5cY *) this);
    func_ov018_020d0f68(this);
    func_ov018_020d190c(this, 0, 0);
    func_ov018_020d2b80(this);
    mUnk_30.func_02016c84(0, 0x43, 1);
    mUnk_30.func_02016c84(0, 0x44, 3);
    mUnk_30.func_02016d6c(0, 0x43, 0);
    mUnk_30.func_02016d6c(0, 0x44, 0);
}
