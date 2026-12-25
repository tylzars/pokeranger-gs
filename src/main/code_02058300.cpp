#include "main/code_02058300.h"
#include "main/code_0200e724.h"
#include "main/code_02058ddc.h"
#include "main/code_020596a0.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "main/code_020594f0.h"
#include "main/code_02062d28.h"
#include "main/code_0200910c.h"

typedef s32 (*FN)(...);
s32 func_0205b578(...);

void CPlayerGauge::func_02058300(s32 a, struct UnkStruct_020dad98 *b, s32 c) {
    mUnk_1604 = a;
    mUnk_04 = b;
    mUnk_1638 = 1;
    mUnk_1650 = 1;
    func_0205aea4((struct Unk0205aea4 *) &mUnk_1670, 3);
    func_0205aea4((struct Unk0205aea4 *) &mUnk_1c44, 3);
    mUnk_1658.mUnk_00 = 0;
    mUnk_1658.mUnk_04 = 0;
    mUnk_1660 = 0;
    mUnk_1664 = 0;
    mUnk_1668.mUnk_00 = 0;
    mUnk_1668.mUnk_04 = 0;
    mUnk_1614 = 0;
    mUnk_1630 = 0;
    mUnk_1631 = 0;
    mUnk_1628 = 0;
    mUnk_162c = 0;
    mUnk_1624 = 0;
    mUnk_1620 = 0;
    mUnk_1610 = 0;
    mUnk_1608 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_08[i] = 0;
    }
    mUnk_2228 = 0;
    mUnk_1648 = 0;
    if (c != 0) {
        mUnk_2218 = (UnkStruct_020596a0B *) new CPlayerMapLocation;
        mUnk_221c = new CActor;
    }
    for (s32 i = 0; i < 10; i++) {
        mUnk_14[i].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
    }
}

void CPlayerGauge::func_02058584() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_08[i] = 0;
    }
    for (s32 i = 0; i < 10; i++) {
        mUnk_14[i].func_02010668(NULL, 0);
    }
    mUnk_125c.func_02010668(NULL, 0);
    mUnk_1430.func_02010668(NULL, 0);
    mUnk_2b54.func_02010668(NULL, 0);
    for (s32 i = 0; i < 5; i++) {
        mUnk_2230[i].func_02010668(NULL, 0);
    }
    mUnk_1670.func_0205aec4();
    mUnk_1c44.func_0205aec4();
    mUnk_04 = NULL;
    mUnk_1614 = 0;
    mUnk_1610 = 0;
    mUnk_1608 = 0;
    if (mUnk_221c != NULL) {
        delete mUnk_221c;
        mUnk_221c = NULL;
    }
    if (mUnk_2218 != NULL) {
        delete mUnk_2218;
        mUnk_2218 = NULL;
    }
}

void CPlayerGauge::func_020586c8() {
    s32 v1;

    this->func_02058740();
    v1 = mUnk_1604;
    switch (v1) {
        case 0:
            func_02058878();
            break;
        case 2:
            func_020589a4();
            break;
        case 1:
            func_02058928();
            break;
    }
    this->func_0205a400(0x1000);
    mUnk_1614 = 1;
    mUnk_1620 = 1;
    func_02058ddc();
}

void CPlayerGauge::func_02058740() {
    func_0200e9cc(mUnk_04, 0x18f4, 0xffff, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18f5, -1, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18f8, -1, 0x45, 0, 0, 0, 0, 0, 0);
    mUnk_2dc0 = func_0200e9cc(mUnk_04, 0x19d2, 1, 0x45, 0, 0, 0, 0, 0, 0);
    if (mUnk_221c != 0) {
        func_0200e9cc(mUnk_04, 0x1000164, 1, 0x45, 0, 0, 0, 0, 0, 0);
    }
    func_020596a0();
}

void CPlayerGauge::func_02058878() {
    func_0200e9cc(mUnk_04, 0x18e8, -1, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18ea, -1, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18eb, -1, 0x45, 0, 0, 0, 0, 0, 0);
}

void CPlayerGauge::func_02058928() {
    func_0200e9cc(mUnk_04, 0x18e9, 0xff, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18ec, 0xff, 0x45, 0, 0, 0, 0, 0, 0);
}

void CPlayerGauge::func_020589a4() {
    func_0200e9cc(mUnk_04, 0x18ed, 0xff, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18ee, 0xff, 0x45, 0, 0, 0, 0, 0, 0);
}

void CPlayerGauge::func_v0(s32 a) {
    if (mUnk_1620 != 2 && !func_02058ddc()) {
        return;
    }
    if (mUnk_1614 == 0) {
        return;
    }
    switch (mUnk_1614) {
        case 1:
        case 2:
        case 3:
            break;
        case 4:
            func_020595a0(a);
            break;
        case 5:
            func_020594f0(a);
            break;
    }
    if (mUnk_1654 > 0) {
        mUnk_1654--;
    }
    if (mUnk_1630 != 0) {
        mUnk_1630--;
        if (mUnk_1630 == 0) {
            mUnk_1630 = 0;
            if (mUnk_1604 == 2) {
                func_0205a4f4(mUnk_160c == 0);
            }
            mUnk_1430.func_v5(1, 0);
        }
    }
    if (mUnk_1631 != 0) {
        mUnk_1631--;
        if (mUnk_1631 == 0) {
            mUnk_1631 = 0;
            mUnk_125c.func_v5(1, 0);
        }
    }
    mUnk_14[0].func_v2(a);
    mUnk_14[1].func_v2(a);
    mUnk_14[2].func_v2(a);
    mUnk_14[3].func_v2(a);
    mUnk_14[4].func_v2(a);
    mUnk_14[5].func_v2(a);
    mUnk_14[8].func_v2(a);
    mUnk_14[6].func_v2(a);
    mUnk_14[7].func_v2(a);
    mUnk_1430.func_v2(a);
    mUnk_125c.func_v2(a);
    mUnk_14[9].func_v2(a);
    if (mUnk_1648 > 0) {
        mUnk_1648--;
        if (mUnk_1648 == 0) {
            mUnk_1644 = mUnk_1634;
        } else {
            s32 v1 = mUnk_1638 * ((mUnk_1648 << 12) / 0x84);
            mUnk_1644 = mUnk_1634 + (v1 >> 12) + ((v1 & 0xfff) ? 1 : 0);
        }
    } else {
        mUnk_1644 = mUnk_1634;
        mUnk_1648 = 0;
    }
    mUnk_1640 += a;
    mUnk_1640 &= 0x3f;
    mUnk_1670.func_0205b2d0(mUnk_1644, 1);
    mUnk_1c44.func_0205b2d0(mUnk_1638, 1);
    mUnk_1670.func_0205b08c(a);
    mUnk_1c44.func_0205b08c(a);
    mUnk_2b54.func_v2(a);
    for (s32 i = 0; i < 5; i++) {
        mUnk_2230[i].func_v2(a);
    }
    if (mUnk_221c != NULL) {
        func_0205aa00();
        mUnk_221c->func_v2(a);
    }
    if (mUnk_2218 != NULL) {
        func_0205b620((struct Unkov002_0210d3ecD *) mUnk_2218, a);
    }
    func_020596a0();
}

s32 func_020596a0(...);
