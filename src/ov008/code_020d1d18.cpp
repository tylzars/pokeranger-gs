#include "ov008/code_020d00c0.h"
#include "ov016/code_020d0b0c.h"
#include "types.h"
#include "main/code_0200148c.h"

s32 UnkStruct_ov008_020d00c0::func_ov008_020d1d18() {
    s32 a[10] = {40, 72, 104, 136, 168, 40, 72, 104, 136, 168};
    s32 b[10] = {60, 60, 60, 60, 60, 92, 92, 92, 92, 92};
    UnkStruct_020b617c *t = &data_020b617c;
    s32 c[18] = {24, 56, 88, 120, 152, 184, 24, 56, 88, 120, 152, 184, 24, 56, 88, 120, 152, 184};
    s32 d[18] = {56, 56, 56, 56, 56, 56, 80, 80, 80, 80, 80, 80, 104, 104, 104, 104, 104, 104};
    mUnk_24 = mUnk_20;
    struct Unk02001d9c *p = data_020aa19c.func_02001d9c();
    if (p->mUnk_0c) {
        s32 e = p->mUnk_04;
        s32 f = p->mUnk_06;
        switch (mUnk_1c) {
            case 1:
                for (s32 i = 0; i < 9; i++) {
                    s32 g = a[i];
                    s32 h = b[i];
                    s32 j = g + 0x20;
                    s32 k = h + 0x20;
                    if (e > g && e < j && f > h && f < k) {
                        t->func_0202208c(0xf2);
                        mUnk_20 = i;
                        mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                        return 1;
                    }
                }
                break;
            case 2:
                for (s32 i = 0; i < 18; i++) {
                    s32 g = c[i];
                    s32 h = d[i];
                    s32 j = g + 0x20;
                    s32 k = h + 0x18;
                    if (e > g && e < j && f > h && f < k) {
                        t->func_0202208c(0xf2);
                        mUnk_20 = i;
                        mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                        return 1;
                    }
                }
                break;
            case 3:
                for (s32 i = 0; i < 11; i++) {
                    s32 g = c[i];
                    s32 h = d[i];
                    s32 j = g + 0x20;
                    s32 k = h + 0x18;
                    if (e > g && e < j && f > h && f < k) {
                        t->func_0202208c(0xf2);
                        mUnk_20 = i;
                        mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                        return 1;
                    }
                }
                break;
        }
    }
    UnkStruct_020aa0f4 *q = data_020aa0f4.func_0200148c();
    switch (mUnk_1c) {
        case 1:
            if ((q->func_ov016_020d0b0c_inline(0x40) || q->func_ov016_020d0b0c_inline2(0x40)) && mUnk_20 > 4) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 5;
                mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x80) || q->func_ov016_020d0b0c_inline2(0x80)) && mUnk_20 < 5) {
                t->func_0202208c(0xf2);
                mUnk_20 += 5;
                if (mUnk_20 == 9) {
                    mUnk_20 = 8;
                }
                mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x10) || q->func_ov016_020d0b0c_inline2(0x10)) && mUnk_20 != 4 &&
                mUnk_20 != 8) {
                t->func_0202208c(0xf2);
                mUnk_20 += 1;
                mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x20) || q->func_ov016_020d0b0c_inline2(0x20)) && mUnk_20 != 0 &&
                mUnk_20 != 5) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 1;
                mUnk_2c.func_0201734c(0, 11, a[mUnk_20], b[mUnk_20]);
                return 1;
            }
            break;
        case 2:
            if ((q->func_ov016_020d0b0c_inline(0x40) || q->func_ov016_020d0b0c_inline2(0x40)) && mUnk_20 > 5) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 6;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x80) || q->func_ov016_020d0b0c_inline2(0x80)) && mUnk_20 < 12) {
                t->func_0202208c(0xf2);
                mUnk_20 += 6;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x10) || q->func_ov016_020d0b0c_inline2(0x10)) && mUnk_20 != 5 &&
                mUnk_20 != 11 && mUnk_20 != 17) {
                t->func_0202208c(0xf2);
                mUnk_20 += 1;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x20) || q->func_ov016_020d0b0c_inline2(0x20)) && mUnk_20 != 0 &&
                mUnk_20 != 6 && mUnk_20 != 12) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 1;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            break;
        case 3:
            if ((q->func_ov016_020d0b0c_inline(0x40) || q->func_ov016_020d0b0c_inline2(0x40)) && mUnk_20 > 5) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 6;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x80) || q->func_ov016_020d0b0c_inline2(0x80)) && mUnk_20 < 6) {
                t->func_0202208c(0xf2);
                mUnk_20 += 6;
                if (mUnk_20 == 11) {
                    mUnk_20 = 10;
                }
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x10) || q->func_ov016_020d0b0c_inline2(0x10)) && mUnk_20 != 5 &&
                mUnk_20 != 11 && mUnk_20 != 17) {
                t->func_0202208c(0xf2);
                mUnk_20 += 1;
                if (mUnk_20 == 11) {
                    mUnk_20 = 5;
                }
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            if ((q->func_ov016_020d0b0c_inline(0x20) || q->func_ov016_020d0b0c_inline2(0x20)) && mUnk_20 != 0 &&
                mUnk_20 != 6 && mUnk_20 != 12) {
                t->func_0202208c(0xf2);
                mUnk_20 -= 1;
                mUnk_2c.func_0201734c(0, 12, c[mUnk_20], d[mUnk_20]);
                return 1;
            }
            break;
    }
    return 0;
}
