#include "unk_plain_types.h"
#include "ov002/code_02109980.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "ov002/code_0210a7b0.h"
#include "main/code_02000b98.h"
#include "main/code_0204ccf0.h"
#include "ov002/code_02105db8.h"

const struct Unk02109980E data_ov002_0211fb88 = {0x3c, {1, 0xb}};

static inline u8 func_ov002_02109980_inline2(const Unk020bd32cA *a) {
    return a->mUnk_00_0;
}

s32 CFieldUpperLobby::func_v5() {
    UnkStruct_020aa770 *a = &data_020aa770;

    switch (mUnk_23a4) {
        case 0:
            mUnk_08.func_0201620c(1, 0);
            mUnk_08.func_02018354(1, 0x135a, 0x1000, 0x2000, 0, 1, 0);
            mUnk_23a4 = 1;
            return 0;
        case 1:
            if (mUnk_08.func_0201849c()) {
                mUnk_23a8 =
                    mUnk_08.func_02018cb0(1, 0x143a, 0x1439, mUnk_23b4 * 2 + 0x143b, mUnk_23b4 * 2 + 0x143c, 1, 1);
                mUnk_23ac = mUnk_08.func_02018cb0(1, mUnk_23b8 * 4 + 0xe02, mUnk_23b8 * 4 + 0xe01,
                                                  mUnk_23b8 * 4 + 0xe03, mUnk_23b8 * 4 + 0xe04, 2, 1);
                mUnk_23b0 = mUnk_08.func_02018cb0(1, mUnk_23bc * 4 + 0xe4a, mUnk_23bc * 4 + 0xe49,
                                                  mUnk_23bc * 4 + 0xe4b, mUnk_23bc * 4 + 0xe4c, 2, 1);
                mUnk_23a4 = 2;
            }
            return 0;
        case 2: {
            if (!mUnk_08.func_02018fc4()) {
                return 0;
            }
            mUnk_08.func_02016f68(1, 0x21, mUnk_23a8, 0);
            mUnk_08.func_02016f68(1, 0x1f, mUnk_23ac, 0);
            mUnk_08.func_02016f68(1, 0x20, mUnk_23b0, 0);
            mUnk_08.func_02016704(1, 0x22, 0, 0x1000115, -1, -1);
            mUnk_08.func_02016704(1, 0x23, 1, 0x1000115, -1, -1);
            mUnk_08.func_02016704(1, 0x24, 2, 0x1000115, -1, -1);
            mUnk_08.func_02016704(1, 0x25, 3, 0x1000115, -1, -1);
            mUnk_08.func_02016704(1, 0x26, 4, 0x1000115, -1, -1);
            mUnk_08.func_02016704(1, 0x27, 5, 0x1000115, -1, -1);
            mUnk_08.func_02016704(1, 0x28, 6, 0x1000115, -1, -1);
            mUnk_08.func_02016704(1, 0x29, 7, 0x1000115, -1, -1);
            mUnk_08.func_02016704(1, 0x2a, 8, 0x1000115, -1, -1);
            mUnk_08.func_02016750(1, 0x22, data_020bd32c.func_0205c3a4_inline()->mUnk_04, 0x24, 0, 7, 1, 0);
            mUnk_08.func_02016750(1, 0x23, a->func_0200918c(0x10000e4, 10), 2, 1, 1, 0, 0);
            mUnk_08.func_02016750(1, 0x24, a->func_0200918c(0x10000e4, 11), 2, 1, 1, 0, 0);
            mUnk_08.func_02016750(1, 0x25, a->func_0200918c(0x10000e4, 12), 2, 0, 3, 0, 0);
            mUnk_08.func_02016750(1, 0x26, a->func_0200918c(0x10000e4, 9), 0x3b, 2, 3, 1, 0);
            mUnk_08.func_02016750(1, 0x27, a->func_0200918c(0x10000e4, 13), 0x29, 6, 1, 1, 0);
            mUnk_08.func_02016750(1, 0x28, a->func_0200918c(0x10000e4, 14), 0x29, 6, 1, 1, 0);
            mUnk_08.func_02016750(1, 0x29, a->func_0200918c(0x10000e4, 15), 0x29, 6, 1, 1, 0);
            mUnk_08.func_02016750(1, 0x2a, a->func_0200918c(0x100010c, mUnk_23c0), 0x21, 3, 1, 1, 1);
            mUnk_08.func_02016900(1, func_ov002_02109980_inline2(data_020bd32c.func_0205c3a4_inline()));
            mUnk_08.func_02016c84(1, 2, mUnk_23f0 / 10000 % 10);
            mUnk_08.func_02016c84(1, 3, mUnk_23f0 / 1000 % 10);
            mUnk_08.func_02016c84(1, 4, mUnk_23f0 / 100 % 10);
            mUnk_08.func_02016c84(1, 5, mUnk_23f0 / 10 % 10);
            mUnk_08.func_02016c84(1, 6, mUnk_23f0 % 10);
            mUnk_08.func_02016c84(1, 0, mUnk_23d8 / 10 % 10);
            mUnk_08.func_02016c84(1, 1, mUnk_23d8 % 10);
            mUnk_08.func_02016c84(1, 7, mUnk_23dc / 100 % 10);
            mUnk_08.func_02016c84(1, 8, mUnk_23dc / 10 % 10);
            mUnk_08.func_02016c84(1, 9, mUnk_23dc % 10);
            mUnk_08.func_02016c84(1, 10, mUnk_23e0 / 100 % 10);
            mUnk_08.func_02016c84(1, 11, mUnk_23e0 / 10 % 10);
            mUnk_08.func_02016c84(1, 12, mUnk_23e0 % 10);
            mUnk_08.func_02016c84(1, 13, mUnk_23ec / 10000 % 10);
            mUnk_08.func_02016c84(1, 14, mUnk_23ec / 1000 % 10);
            mUnk_08.func_02016c84(1, 15, mUnk_23ec / 100 % 10);
            mUnk_08.func_02016c84(1, 16, mUnk_23ec / 10 % 10);
            mUnk_08.func_02016c84(1, 17, mUnk_23ec % 10);
            struct UnkS32x2 b = data_ov002_0211fb88.mUnk_04;
            s32 c = mUnk_23e8 * 0x98 / mUnk_23e4;
            s32 e;
            s32 d = 0;
            while (c != 0) {
                if (c >= 8) {
                    e = 8;
                } else {
                    e = c;
                }
                func_ov002_0210aa74(1, 3, e, 30, 1, 2, b.mUnk_00 + d, b.mUnk_04);
                c -= e;
                d++;
            }
            for (; d < 19; d++) {
                func_ov002_0210aa74(1, 3, 0, 30, 1, 2, b.mUnk_00 + d, b.mUnk_04);
            }
            if (mUnk_23c4 < 5) {
                mUnk_08.func_02016c84(1, 19, mUnk_23c4);
            } else {
                mUnk_08.func_02016c84(1, 18, 11);
                mUnk_08.func_02016d6c(1, 19, 0);
            }
            if (mUnk_23c8 < 5) {
                mUnk_08.func_02016c84(1, 21, mUnk_23c8);
            } else {
                mUnk_08.func_02016c84(1, 20, 11);
                mUnk_08.func_02016d6c(1, 21, 0);
            }
            mUnk_08.func_02016c84(1, 24, mUnk_23d4 / 100 % 10 + 14);
            mUnk_08.func_02016c84(1, 26, mUnk_23d4 / 10 % 10 + 14);
            mUnk_08.func_02016c84(1, 27, mUnk_23d4 % 10 + 14);
            if (mUnk_23cc < 5) {
                mUnk_08.func_02016c84(1, 23, mUnk_23cc);
            } else {
                mUnk_08.func_02016c84(1, 22, 11);
                mUnk_08.func_02016d6c(1, 23, 0);
            }
            mUnk_08.func_02016c84(1, 28, mUnk_23d0 / 100 % 10 + 14);
            mUnk_08.func_02016c84(1, 29, mUnk_23d0 / 10 % 10 + 14);
            mUnk_08.func_02016c84(1, 30, mUnk_23d0 % 10 + 14);
            mUnk_08.func_02016900(1, mUnk_23c4 + 2);
            mUnk_08.func_02016900(1, mUnk_23c8 + 8);
            mUnk_08.func_02016900(1, mUnk_23cc + 14);
            mUnk_23a4 = 3;
            return 1;
        }
        case 3:
            return 1;
        default:
            return 0;
    }
}

void CFieldUpperLobby::func_v6() {
    ((UnkStruct_02016094 *) &mUnk_08)->func_02017d5c();
}

s32 CFieldUpperLobby::func_v7() {
    mUnk_08.func_02017f4c(0x1000);
    return -2;
}

void CFieldUpperLobby::func_v8() {
    func_020182e8((u8 *) &mUnk_08);
}

void CFieldUpperLobby::func_v9() {
    func_0201831c((s32) &mUnk_08);
}

void CFieldUpperLobby::func_v10() {
    func_02018320((struct Unk02018320 *) &mUnk_08);
}
