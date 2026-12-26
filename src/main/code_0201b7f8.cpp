#include "unk_plain_types.h"
#include "main/code_0201b7f8.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022000.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_0200148c.h"

void Unk0201b7f8Y::func_0201b7f8(s32 a1) {
    s32 v1;
    s32 v4;
    struct UnkS32x2 *v5;

    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_24 = a1;
    mUnk_30 = mUnk_38;
    mUnk_00
        ->func_0201734c(0, mUnk_4c, mUnk_00->func_02017408(0, mUnk_4c),
                        mUnk_30 >> 0xc);
    v1 = mUnk_20;
    mUnk_34 = (v1 - 3 << 0x10) / (mUnk_24 - v1);
    if (mUnk_24 <= mUnk_20) {
        mUnk_00->func_02016d6c(0, mUnk_4c, 0);
        mUnk_00->func_02016c84(0, mUnk_44, mUnk_5c);
        mUnk_00->func_02016c84(0, mUnk_48, mUnk_68);
    } else {
        mUnk_00->func_02016d6c(0, mUnk_4c, 1);
        mUnk_00->func_02016c84(0, mUnk_44, mUnk_58);
        mUnk_00->func_02016c84(0, mUnk_48, mUnk_64);
    }
    if (mUnk_24 == 0) {
        mUnk_00->func_02016d6c(0, mUnk_50, 0);
    } else {
        mUnk_00->func_02016d6c(0, mUnk_50, 1);
    }
    mUnk_00
        ->func_0201734c(0, mUnk_50, mUnk_00->func_02017408(0, mUnk_50),
                        mUnk_0c);
    for (v4 = 0; v4 < 0x10; v4++) {
        mUnk_7c[v4].mUnk_00 = -1;
        mUnk_7c[v4].mUnk_04 = -1;
    }
    mUnk_00->func_020177e0(0, 0, 0, -mUnk_14);
    mUnk_00->func_020177e0(0, mUnk_2c, 0, -mUnk_14);
    mUnk_74 = 1;
}

static inline BOOL func_0201ba20_inline(struct Unk0201b7f8Y *a0, s32 a1, s32 a2) {
    if (a1 >= a0->mUnk_10 && a1 < a0->mUnk_10 + a0->mUnk_18 && a2 >= a0->mUnk_14 && a2 < a0->mUnk_14 + a0->mUnk_1c) {
        return TRUE;
    }
    return FALSE;
}

void Unk0201b7f8Y::func_0201b9b8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    mUnk_54 = a1;
    mUnk_58 = a2;
    mUnk_5c = a3;
    mUnk_60 = a4;
    mUnk_64 = a5;
    mUnk_68 = a6;
    if (mUnk_24 > mUnk_20) {
        return;
    }
    (mUnk_00)->func_02016c84(0, mUnk_44, mUnk_5c);
    (mUnk_00)->func_02016c84(0, mUnk_48, mUnk_68);
}

void Unk0201b7f8Y::func_0201ba20() {
    CTouchPanel *p;
    s32 a;
    UnkStruct_020b617c *t = &data_020b617c;
    s32 b;

    if (mUnk_74 == 0) {
        return;
    }
    p = gGameData.func_02001d9c();
    mUnk_78 = 1;
    if ((mUnk_00)->func_02017a6c(0) == 0) {
        a = (mUnk_00)->func_0201692c(1);
        b = mUnk_00->func_020169a8();
        if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(0x40)) {
            func_0201bfb8(0, 8, 1);
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline2(0x40)) {
            func_0201bfb8(0, 4, 1);
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(0x80)) {
            func_0201bfb8(2, 8, 1);
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline2(0x80)) {
            func_0201bfb8(2, 4, 1);
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(0x20)) {
            for (s32 i = 0; i < mUnk_20; i++) {
                func_0201bfb8(0, 1, 0);
                mUnk_00->func_02017fe0();
            }
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline2(0x20)) {
            for (s32 i = 0; i < mUnk_20; i++) {
                func_0201bfb8(0, 1, 0);
                mUnk_00->func_02017fe0();
            }
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline(0x10)) {
            for (s32 i = 0; i < mUnk_20; i++) {
                func_0201bfb8(2, 1, 0);
                mUnk_00->func_02017fe0();
            }
        } else if (gChapterProgress.func_0200148c()->func_ov016_020d0b0c_inline2(0x10)) {
            for (s32 i = 0; i < mUnk_20; i++) {
                func_0201bfb8(2, 1, 0);
                mUnk_00->func_02017fe0();
            }
        } else if (a == mUnk_44 && mUnk_24 > mUnk_20) {
            (mUnk_00)->func_02016c84(0, mUnk_44, mUnk_54);
            func_0201bfb8(0, 8, 0);
        } else if (b == mUnk_44 && mUnk_24 > mUnk_20) {
            func_0201bfb8(0, 4, 0);
        } else if (a == mUnk_48 && mUnk_24 > mUnk_20) {
            (mUnk_00)->func_02016c84(0, mUnk_48, mUnk_60);
            func_0201bfb8(2, 8, 0);
        } else if (b == mUnk_48 && mUnk_24 > mUnk_20) {
            func_0201bfb8(2, 4, 0);
        } else if (a == mUnk_4c) {
            mUnk_40 = (p->mUnk_06 << 0xc) - mUnk_30;
        } else if (mUnk_4c == mUnk_00->mUnk_00) {
            s32 c = (p->mUnk_06 << 0xc) - mUnk_40;
            s32 d = mUnk_28;
            while (d != 0) {
                d--;
                if (c < mUnk_30) {
                    if (mUnk_30 - c > mUnk_34) {
                        func_0201bfb8(0, 1, 0);
                        if (d > 0) {
                            mUnk_00->func_02017fe0();
                        }
                    } else {
                        break;
                    }
                } else {
                    if (c - mUnk_30 > mUnk_34) {
                        func_0201bfb8(2, 1, 0);
                        if (d > 0) {
                            mUnk_00->func_02017fe0();
                        }
                    } else {
                        break;
                    }
                }
            }
        } else if (p->mUnk_0c != 0) {
            s32 e = p->mUnk_04;
            s32 f = p->mUnk_06;
            if (func_0201ba20_inline(this, e, f)) {
                s32 g = (mUnk_00)->func_02017408(0, mUnk_50);
                s32 h = (f - mUnk_14) / 0x10;
                if (h < mUnk_24) {
                    t->func_0202208c(0xf2);
                    mUnk_08 = h;
                    (mUnk_00)->func_0201734c(0, mUnk_50, g, mUnk_0c + h * 0x10);
                }
            }
        }
    }
    if (p->mUnk_0e == 0) {
        return;
    }
    if (mUnk_24 <= mUnk_20) {
        return;
    }
    (mUnk_00)->func_02016c84(0, mUnk_44, mUnk_58);
    (mUnk_00)->func_02016c84(0, mUnk_48, mUnk_64);
}

void Unk0201b7f8Y::func_0201bfb8(s32 a1, s32 a2, s32 a3) {
    UnkStruct_020b617c *t = &data_020b617c;
    s32 b = mUnk_00->func_02017964(0, 0);
    s32 c = mUnk_00->func_02017988(0, 0);
    s32 d = 0;

    if (a2 == 1) {
        d = 1;
    }
    switch (a1) {
        case 0:
            if (a3 == 1 && mUnk_08 > 0) {
                s32 e = (mUnk_00)->func_02017408(0, mUnk_50);
                s32 f = (mUnk_00)->func_020174a8(0, mUnk_50);
                (mUnk_00)->func_020175b4(0, mUnk_50, e, f - 0x10, a2);
                mUnk_08--;
                if (mUnk_78 != 0) {
                    t->func_0202208c(0xf2);
                }
                return;
            }
            if (mUnk_04 <= 0) {
                return;
            }
            mUnk_30 -= mUnk_34;
            (mUnk_00)
                ->func_020175b4(0, mUnk_4c, (mUnk_00)->func_02017408(0, mUnk_4c),
                                mUnk_30 >> 0xc, a2);
            mUnk_00->func_020179ac(0, 0, b, c - 0x10, a2, d);
            mUnk_00->func_020179ac(0, mUnk_2c, b, c - 0x10, a2, d);
            func_0201c418((mUnk_04 - 1) % 16, mUnk_04 - 1);
            if (a2 != 4 && a2 != 8) {
                mUnk_fc = -1;
            } else {
                mUnk_fc = (mUnk_04 + mUnk_20 - 1) % 16;
            }
            mUnk_04--;
            if (mUnk_78 != 0) {
                t->func_0202208c(0xf2);
            }
            if (mUnk_04 == 0 && mUnk_30 != mUnk_38) {
                mUnk_30 = mUnk_38;
                (mUnk_00)
                    ->func_020175b4(0, mUnk_4c, (mUnk_00)->func_02017408(0, mUnk_4c),
                                    mUnk_30 >> 0xc, 1);
            }
            break;
        case 2:
            if (a3 == 1 && mUnk_08 < mUnk_20 - 1 && mUnk_08 < mUnk_24 - 1) {
                s32 e = (mUnk_00)->func_02017408(0, mUnk_50);
                s32 f = (mUnk_00)->func_020174a8(0, mUnk_50);
                (mUnk_00)->func_020175b4(0, mUnk_50, e, f + 0x10, a2);
                mUnk_08++;
                if (mUnk_78 != 0) {
                    t->func_0202208c(0xf2);
                }
                return;
            }
            if (mUnk_04 >= mUnk_24 - mUnk_20) {
                return;
            }
            mUnk_30 += mUnk_34;
            (mUnk_00)
                ->func_020175b4(0, mUnk_4c, (mUnk_00)->func_02017408(0, mUnk_4c),
                                mUnk_30 >> 0xc, a2);
            mUnk_00->func_020179ac(0, 0, b, c + 0x10, a2, d);
            mUnk_00->func_020179ac(0, mUnk_2c, b, c + 0x10, a2, d);
            func_0201c418((mUnk_04 + mUnk_20) % 16, mUnk_04 + mUnk_20);
            if (a2 != 4 && a2 != 8) {
                mUnk_fc = -1;
            } else {
                mUnk_fc = mUnk_04 % 16;
            }
            mUnk_04++;
            if (mUnk_78 != 0) {
                t->func_0202208c(0xf2);
            }
            if (mUnk_04 == mUnk_24 - mUnk_20) {
                mUnk_30 = mUnk_3c;
                (mUnk_00)
                    ->func_020175b4(0, mUnk_4c, (mUnk_00)->func_02017408(0, mUnk_4c),
                                    mUnk_30 >> 0xc, 1);
            }
            break;
    }
}

void Unk0201b7f8Y::func_0201c418(s32 a1, s32 a2) {
    mUnk_7c[a1].mUnk_00 = a1;
    mUnk_7c[a1].mUnk_04 = a2;
}

struct UnkS32x2 *Unk0201b7f8Y::func_0201c428() {
    s32 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        if (mUnk_7c[v1].mUnk_00 >= 0) {
            return &mUnk_7c[v1];
        }
    }
    return 0;
}

s32 Unk0201b7f8Y::func_0201c458() {
    return mUnk_04 + mUnk_08;
}

s32 Unk0201b7f8Y::func_0201c468() {
    s32 v1;

    v1 = mUnk_fc;
    mUnk_fc = -1;
    return v1;
}
