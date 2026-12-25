#include "main/code_0205f88c.h"
#include "main/code_02009000.h"
#include "main/code_0205c000.h"
#include "main/code_0205f000.h"
#include "registers.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205ea50.h"

// non-matching: regs, order: moveq/movne at +0x2fc: r2 vs r9; str, stmib at +0x304 vs stm at +0x30c; moveq/movne at
// +0x38c: r2 vs r8; str, stmib at +0x394 vs stm at +0x39c
void Unk0205f6d4::func_0205f88c() {
    UnkStruct_020aa770 *v1 = &data_020aa770;

    v1->func_0200910c(0x10000e4);
    v1->func_0200910c(0x100010c);
    mUnk_00 = 0;
    for (s32 i = 0; i < 8; i++) {
        mUnk_04[i] = -1;
    }
    for (s32 i = 0; i < 8; i++) {
        mUnk_24[i] = data_020bd32c.func_0205cc5c(i, -1);
        if (mUnk_24[i] < 0) {
            break;
        }
        Unk0205f25c *w = data_020bd37c.func_0205f25c(mUnk_24[i]);
        mUnk_04[i] = w->mUnk_2e;
        mUnk_44[i] = w->mUnk_3c;
        mUnk_64[i] = w->mUnk_30;
        mUnk_84[i] = w->mUnk_31;
        mUnk_a4[i] = w->mUnk_32;
        if (data_020bd32c.func_0205ccf0(i, -1) == 0x58010fff ||
            ((data_020bd32c.func_0205ccf0(i, -1) >> 16) & 0xfff) == 0x801 ||
            ((data_020bd32c.func_0205ccf0(i, -1) >> 16) & 0xfff) == 0x803) {
            mUnk_c4[i] = 1;
        } else {
            mUnk_c4[i] = 0;
        }
        mUnk_00++;
    }
    mUnk_e4->func_02018354(1, 0x136d, 0x3740, 0x1400, 0, 1, 0);
    mUnk_e4->func_02016dfc(1, 0, 3);
    mUnk_e4->func_02016dfc(1, 1, 3);
    mUnk_e4->func_02016dfc(1, 2, 3);
    mUnk_e4->func_02016dfc(1, 3, 3);
    mUnk_e4->func_02016dfc(1, 4, 3);
    mUnk_e4->func_02016dfc(1, 5, 3);
    mUnk_e4->func_02016dfc(1, 6, 3);
    mUnk_e4->func_02016dfc(1, 7, 3);
    for (s32 i = mUnk_00; i < 8; i++) {
        mUnk_e4->func_02016d6c(1, i, 0);
        mUnk_e4->func_02016d6c(1, i + 8, 0);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        s32 v = mUnk_44[i] * 4;
        mUnk_e8[i] = mUnk_e4->func_02018cb0(1, v + 0xe7a, v + 0xe79, v + 0xe7b, v + 0xe7c, 1, 1);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        s32 v = mUnk_64[i] * 4;
        s32 w = i == 0 ? 2 : -2;
        mUnk_108[i] = mUnk_e4->func_02018cb0(1, v + 0xe4a, v + 0xe49, v + 0xe4b, v + 0xe4c, w, 1);
        mUnk_e4->func_02016c84(1, i + 8, mUnk_84[i]);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        s32 v = mUnk_a4[i] * 4;
        s32 w = i == 0 ? 2 : -2;
        mUnk_128[i] = mUnk_e4->func_02018cb0(1, v + 0xe02, v + 0xe01, v + 0xe03, v + 0xe04, w, 1);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->func_02016f68(1, i + 32, mUnk_e8[i], 0);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->func_02016f68(1, i + 16, mUnk_108[i], 0);
    }
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->func_02016f68(1, i + 24, mUnk_128[i], 0);
    }
    mUnk_e4->func_02016704(1, 41, 0, 0x1000115, -1, -1);
    for (s32 i = 0; i < mUnk_00; i++) {
        mUnk_e4->func_02016750(1, 41, v1->func_0200918c(0x100010c, mUnk_04[i]), 41, i * 22, 1, 1, 1);
    }
    if (mUnk_00 < 8) {
        mUnk_e4->func_02016704(1, 42, 0, 0x1000115, -1, -1);
        mUnk_e4->func_02016704(1, 43, 1, 0x1000115, -1, -1);
        mUnk_e4->func_02016704(1, 44, 2, 0x1000115, -1, -1);
        func_02060044(7, 0);
        mUnk_e4->func_02016750(1, 42, v1->func_0200918c(0x10000e4, 6), 41, 1, 7, 1, 0);
        mUnk_e4->func_02016750(1, 43, v1->func_0200918c(0x10000e4, 2), 41, 1, 11, 1, 0);
        mUnk_e4->func_02016750(1, 44, v1->func_0200918c(0x10000e4, 4), 37, 1, 11, 1, 0);
        s32 v = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | ((v ^ 4) << 8);
    }
    mUnk_e4->func_02016d6c(1, 45, 0);
    for (s32 i = 0; i < mUnk_00; i++) {
        if (mUnk_c4[i] == 1) {
            s32 v = mUnk_e4->func_02017408(1, i);
            s32 w = mUnk_e4->func_020174a8(1, i);
            mUnk_e4->func_0201734c(1, 45, v, w);
            mUnk_e4->func_02016d6c(1, 45, 1);
        }
    }
}
