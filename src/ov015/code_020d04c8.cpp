#include "ov015/code_020d04c8.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_020179ac.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "ov015/code_020d145c.h"
#include "types.h"
#include "main/code_02016094.h"
#include "main/code_0205b768.h"

char data_ov015_020d1d4c[20] = "%02d";

void UnkStruct_ov015_020d00c0::func_v10() {
    UnkStruct_020aa770 *v1 = &data_020aa770;
    v1->func_0200910c(0x1000100);
    v1->func_0200910c(0x1000101);
    v1->func_0200910c(0x1000102);
    v1->func_0200910c(0x1000103);
    v1->func_0200910c(0x100010a);
    v1->func_0200910c(0x100010b);
    mUnk_10 = -1;
    mUnk_14 = 0;
    mUnk_249c = 0;
    mUnk_2490 = 0;
    mUnk_2494 = 0;
    mUnk_2498 = 0;
    for (s32 v2 = 0; v2 < 60; v2++) {
        mUnk_23a0[v2] = -1;
    }
    mUnk_24ac = 0;
    mUnk_24a0 = -1;
    mUnk_24a4 = 0;
    mUnk_24b0 = 0;
    mUnk_18.func_0201620c(1, 0);
    mUnk_18.func_02018354(0, 0x1377, 0x1500, 0x800, 0, 1, 0);
    mUnk_18.func_02018354(1, 0x1376, 0x300, 0x1800, 0, 1, 0);
    s32 v3 = func_0205f3e4(mUnk_249c)->mUnk_0c * 4;
    mUnk_24a8 = mUnk_18.func_02018cb0(1, v3 + 0xd96, v3 + 0xd95, v3 + 0xd97, v3 + 0xd98, 1, 1);
    mUnk_18.func_02016f68(1, 1, mUnk_24a8, 0);
    mUnk_18.func_02016704(0, 14, 0, 0x1000115, -1, -1);
    mUnk_18.func_02016704(0, 9, 0, 0x1000115, -1, -1);
    mUnk_18.func_02016704(0, 10, 1, 0x1000115, -1, -1);
    mUnk_18.func_02016704(0, 11, 2, 0x1000115, -1, -1);
    mUnk_18.func_02016704(0, 12, 3, 0x1000115, -1, -1);
    mUnk_18.func_02016704(0, 13, 4, 0x1000115, -1, -1);
    mUnk_18.func_0201734c(0, 9, mUnk_18.func_02017408(0, 9), mUnk_18.func_020174a8(0, 9) - 2);
    mUnk_18.func_0201734c(0, 10, mUnk_18.func_02017408(0, 10), mUnk_18.func_020174a8(0, 10) - 2);
    mUnk_18.func_0201734c(0, 11, mUnk_18.func_02017408(0, 11), mUnk_18.func_020174a8(0, 11) - 2);
    mUnk_18.func_0201734c(0, 12, mUnk_18.func_02017408(0, 12), mUnk_18.func_020174a8(0, 12) - 2);
    mUnk_18.func_02016704(1, 2, 0, 0x1000115, -1, -1);
    mUnk_18.func_02016704(1, 3, 1, 0x1000115, -1, -1);
    mUnk_18.func_02016704(1, 4, 0, 0x1000115, -1, -1);
    mUnk_18.func_02016704(1, 5, 1, 0x1000115, -1, -1);
    mUnk_18.func_02016704(1, 6, 2, 0x1000115, -1, -1);
    mUnk_18.func_02016704(1, 7, 3, 0x1000115, -1, -1);
    mUnk_18.func_0201734c(1, 3, mUnk_18.func_02017408(1, 3), mUnk_18.func_020174a8(1, 3) - 1);
    func_ov015_020d1198(mUnk_14);
    mUnk_18.func_02017b80(7, mUnk_2490, 0x100, 16, 40, 0xd0, 0x70, 5, 6, 7, 8, 3);
    mUnk_18.func_02017c30(2, 1, 0, 5, 4, 3);
    for (s32 v4 = 0; v4 < 7; v4++) {
        func_ov015_020d102c(v4, v4);
    }
    mUnk_18.func_02016750(0, 9, v1->func_0200918c(0x1000101, 2), 38, 3, 5, 1, 0);
    char v5[4];
    OS_SPrintf(v5, data_ov015_020d1d4c, mUnk_2494);
    mUnk_18.func_02016750(0, 10, v5, 14, 3, 5, 1, 0);
    mUnk_18.func_02016750(0, 11, v1->func_0200918c(0x1000101, 3), 36, 3, 5, 1, 0);
    OS_SPrintf(v5, data_ov015_020d1d4c, mUnk_2498);
    mUnk_18.func_02016750(0, 12, v5, 12, 3, 5, 1, 0);
    func_ov015_020d145c(this, mUnk_14);
    if (data_020bd32c.func_0205c3a4(1) == 1) {
        mUnk_18.func_02016900(1, 2);
    }
    if (data_020bd32c.func_0205c3a4(3) == 1) {
        mUnk_18.func_02016900(1, 18);
    }
    func_ov015_020d1380(0);
    mUnk_18.func_02017c64(0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}
