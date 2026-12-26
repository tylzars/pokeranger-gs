#include "ov008/code_020d0390.h"
#include "main/code_02009000.h"
#include "main/code_02022000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "types.h"
#include "code_02076ecc.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205b768.h"
#include "main/code_0205c43c.h"

char data_ov008_020d4440[] = "%03d";

void CBrowserScene::LoadResource() {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    char v8[4];

    data_020bd444.func_0205f40c();
    if (data_020bd32c.func_0205c3a4(0x25) == 1) {
        data_020bd444.func_0205f41c(0x9b6);
    } else {
        data_020bd444.func_0205f41c(0x9b5);
    }
    data_020bd46c.func_0205f47c(0x9b7);
    mUnk_10 = -1;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_2b84 = data_020bd444.mUnk_00.func_0202272c();
    for (v2 = 0; v2 < mUnk_2b84; v2++) {
        mUnk_23b4[v2] = -1;
    }
    mUnk_2b88 = mUnk_2b84;
    mUnk_2b8c = 0;
    mUnk_2b90 = 0;
    v1 = &data_020aa770;
    mUnk_20 = 0;
    mUnk_24 = -1;
    mUnk_2bd8 = 0;
    v1->func_0200910c(0x1000105);
    v1->func_0200910c(0x10000e4);
    v1->func_0200910c(0x100010c);
    v1->func_0200910c(0x1000106);
    v1->func_0200910c(0x1000108);
    v1->func_0200910c(0x1000109);
    v1->func_0200910c(0x100003d);
    mUnk_2c.func_0201620c(1, 0);
    mUnk_2c.func_02018354(0, 0x1378, 0x2b00, 0x4000, 0, 1, 0);
    mUnk_2c.func_02016704(0, 29, 0, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 30, 1, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 13, 0, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 14, 1, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 15, 2, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 16, 3, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 17, 4, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 18, 5, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 19, 6, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 20, 7, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 21, 8, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 22, 9, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 23, 10, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 24, 11, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 25, 12, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 26, 13, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 27, 14, 0x1000115, -1, -1);
    mUnk_2c.func_02016704(0, 28, 15, 0x1000115, -1, -1);
    mUnk_2c.func_0201734c(0, 13, mUnk_2c.func_02017408(0, 13), mUnk_2c.func_020174a8(0, 13) + 1);
    mUnk_2c.func_0201734c(0, 14, mUnk_2c.func_02017408(0, 14), mUnk_2c.func_020174a8(0, 14) - 2);
    mUnk_2c.func_0201734c(0, 15, mUnk_2c.func_02017408(0, 15), mUnk_2c.func_020174a8(0, 15) - 2);
    mUnk_2c.func_0201734c(0, 16, mUnk_2c.func_02017408(0, 16), mUnk_2c.func_020174a8(0, 16) - 1);
    mUnk_2c.func_0201734c(0, 17, mUnk_2c.func_02017408(0, 17), mUnk_2c.func_020174a8(0, 17) - 2);
    mUnk_2c.func_0201734c(0, 18, mUnk_2c.func_02017408(0, 18), mUnk_2c.func_020174a8(0, 18) - 1);
    mUnk_2c.func_0201734c(0, 19, mUnk_2c.func_02017408(0, 19), mUnk_2c.func_020174a8(0, 19) - 2);
    mUnk_2c.func_0201734c(0, 20, mUnk_2c.func_02017408(0, 20), mUnk_2c.func_020174a8(0, 20) - 2);
    mUnk_2c.func_0201734c(0, 21, mUnk_2c.func_02017408(0, 21), mUnk_2c.func_020174a8(0, 21) - 2);
    mUnk_2c.func_0201734c(0, 22, mUnk_2c.func_02017408(0, 22), mUnk_2c.func_020174a8(0, 22) - 2);
    mUnk_2c.func_0201734c(0, 23, mUnk_2c.func_02017408(0, 23), mUnk_2c.func_020174a8(0, 23) - 2);
    mUnk_2c.func_0201734c(0, 24, mUnk_2c.func_02017408(0, 24), mUnk_2c.func_020174a8(0, 24) - 2);
    mUnk_2c.func_0201734c(0, 25, mUnk_2c.func_02017408(0, 25), mUnk_2c.func_020174a8(0, 25) - 2);
    mUnk_2c.func_0201734c(0, 26, mUnk_2c.func_02017408(0, 26), mUnk_2c.func_020174a8(0, 26) - 2);
    mUnk_2c.func_0201734c(0, 27, mUnk_2c.func_02017408(0, 27), mUnk_2c.func_020174a8(0, 27) - 2);
    mUnk_2c.func_0201734c(0, 28, mUnk_2c.func_02017408(0, 28), mUnk_2c.func_020174a8(0, 28) - 2);
    v3 = data_020bd32c.func_0205c418(0);
    v4 = data_020bd32c.func_0205c418(1);
    v5 = data_020bd32c.func_0205c418(2);
    v6 = data_020bd32c.func_0205c418(3);
    v7 = data_020bd32c.func_0205c418(4);
    if (v3 == 0) {
        mUnk_2b94 = 0;
    } else {
        mUnk_14 = v4;
        mUnk_18 = v5;
        mUnk_2b94 = v3 - 1;
    }
    func_ov008_020d28a4(mUnk_14);
    mUnk_2c.func_02017b80(7, mUnk_2b88, 256, 16, 40, 208, 112, 6, 7, 8, 9, 2);
    mUnk_2c.func_02017c30(2, 1, 0, 5, 4, 3);
    if (v3 == 0) {
        for (v2 = 0; v2 < 7; v2++) {
            func_ov008_020d260c(v2, v2);
        }
    } else {
        for (v2 = v6; v2 < 7; v2++) {
            func_ov008_020d260c(v2, v2);
        }
        mUnk_2c.func_02017d00(v6, v7);
        func_ov008_020d286c();
    }
    if (mUnk_14 == 0) {
        mUnk_2c.func_02016750(0, 14, v1->func_0200918c(0x1000105, 6), 40, 2, 5, 1, 0);
    } else {
        mUnk_2c.func_02016750(0, 14, v1->func_0200918c(0x1000105, 8), 40, 2, 5, 1, 0);
    }
    OS_SPrintf(v8, data_ov008_020d4440, mUnk_2b8c);
    mUnk_2c.func_02016750(0, 15, v8, 16, 2, 5, 1, 0);
    mUnk_2c.func_02016dfc(0, 10, 1);
    func_ov008_020d3024();
    func_ov008_020d30ac();
    data_020bd32c.func_0205c4b0(1, -1);
    mUnk_2b98.func_0206038c();
    mUnk_2b98.func_02060640();
    mUnk_2b98.func_02060750(mUnk_23b4[0]);
    mUnk_2b98.func_0206084c();
    func_ov008_020d3e74();
    mUnk_2c.func_02017c64(0);
    data_020b61b0.func_020225a0(0);
    data_020b61b0.func_020225a0(1);
    data_020b61b0.func_020224f0(0, 30, 1);
    data_020b61b0.func_020224f0(1, 30, 1);
}
