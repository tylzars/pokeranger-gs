#pragma once

#include "unk_plain_types.h"
#include "main/code_02010000.h"
#include "types.h"

class CFieldStationedActorDataManage;

class UnkStruct_020596a0B {
public:
    virtual ~UnkStruct_020596a0B();

    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x508];
    /* 510 */ s32 mUnk_510;
    /* 514 */ s32 mUnk_514;
    /* 518 */ u8 mUnk_518[4];
    /* 51c */ u8 mUnk_51c;
    /* 51d */ u8 mUnk_51d;
    /* 51e */ u8 pad_51e[0x1];
    /* 51f */ u8 mUnk_51f;
    /* 520 */ u8 mUnk_520;
    /* 521 */ u8 mUnk_521;
};

struct UnkStruct_0205aec4 {
    UnkStruct_0205aec4() {}
    ~UnkStruct_0205aec4() {}
    void func_0205aea4(s32 a1);
    void func_0205aec4();
    BOOL func_0205af14(s32 a1, class CActorDataManage *a2, s32 a3);
    void func_0205b294(s32 a1);
    void func_0205b3b4(s32 a1);
    void func_0205b3bc(s32 a1);
    void func_0205b3ec(s32 a1, s32 a2);
    void func_0205b424(s32 a1, s32 a2);
    void func_0205b46c(s32 a1);
    void func_0205b4b8(s32 a1);
    BOOL func_0205afe4(s32 a1, class CActorDataManage *a2, s32 a3);
    void func_0205b08c(s32 a);
    void func_0205b16c();
    void func_0205b1f8(s32 a, s32 b, s32 c);
    void func_0205b270(struct Unk020031ac a, s32 b);
    void func_0205b2d0(s32 a, s32 b);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ UnkStruct_020139a0 mUnk_10;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ CActor mUnk_58[3];
};

struct CPlayerGauge {
    CPlayerGauge();
    ~CPlayerGauge();
    void func_02058584();
    void func_020596a0();
    void func_020594f0(s32 a);
    void func_020595a0(s32 a);
    void func_0205aa00();
    void func_02058300(s32 a, class CFieldStationedActorDataManage *b, s32 c);
    void func_020586c8();
    void func_02059f14();
    void func_0205a2a8(s32 a, s32 b);
    void func_0205a3a4(s32 a);
    void func_0205a3b0(s32 a, s32 b);
    void func_0205a400(s32 a);
    void func_0205a4f4(u8 a);
    void func_0205a68c(s32 a);
    void func_0205a6a4(s32 a, s32 b);
    void func_0205a868(s32 a);
    void func_0205a9d8();
    BOOL func_0205ae88();

    void func_ov002_020d4140_inline(s32 a) {
        mUnk_1638 = a;
        mUnk_1c44.func_0205b2d0(a, 1);
    }

    void func_ov002_020d4140_inline2() {
        if (!func_0205ae88()) {
            mUnk_1618 = 0;
            func_0205a3a4(5);
            mUnk_161c = 0;
        }
    }

    void func_ov002_02116a40_inline() {
        if (mUnk_1614 == 2) {
            mUnk_1618 = 0;
            func_0205a3a4(4);
        }
    }

    void func_ov002_02101bac_inline() {
        if (mUnk_1614 == 1 && !func_0205ae88()) {
            mUnk_1618 = 0;
            func_0205a3a4(5);
            mUnk_161c = 1;
        }
    }

    void func_ov002_02101bac_inline2() {
        if (mUnk_1614 == 3) {
            mUnk_1618 = 0;
            func_0205a3a4(4);
        }
    }

    virtual void func_v0(s32 a);
    void func_02058740();
    void func_0205a4dc(s32 a1, s32 a2);
    s32 func_0205a7c0(s32 a1);
    s32 func_0205adb4(s32 a1, s32 a2, s32 a3);
    void func_0205add8(s32 a1);
    void func_0205a828(s32 a1);
    void func_02058878();
    void func_02058928();
    void func_020589a4();
    BOOL func_02058ddc();
    s32 func_0205ac44(struct Unk020031ac *a1, s32 a2);
    s32 func_0205aab0(struct Unk020031ac *a1, s32 a2);

    /* 0004 */ class CFieldStationedActorDataManage *mUnk_04;
    /* 0008 */ struct Unk02010668 *mUnk_08[3];
    /* 0014 */ CActor mUnk_14[10];
    /* 125c */ CActor mUnk_125c;
    /* 1430 */ CActor mUnk_1430;
    /* 1604 */ s32 mUnk_1604;
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ u8 mUnk_160c;
    /* 160d */ u8 mUnk_160d;
    /* 160e */ u8 pad_160e[0x2];
    /* 1610 */ s32 mUnk_1610;
    /* 1614 */ s32 mUnk_1614;
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 mUnk_161c;
    /* 1620 */ s32 mUnk_1620;
    /* 1624 */ s32 mUnk_1624;
    /* 1628 */ s32 mUnk_1628;
    /* 162c */ s32 mUnk_162c;
    /* 1630 */ u8 mUnk_1630;
    /* 1631 */ u8 mUnk_1631;
    /* 1632 */ u8 pad_1632[0x2];
    /* 1634 */ s32 mUnk_1634;
    /* 1638 */ s32 mUnk_1638;
    /* 163c */ s32 mUnk_163c;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ u8 pad_164c[0x4];
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ Unk020031ac mUnk_1658;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ Unk020031ac mUnk_1668;
    /* 1670 */ UnkStruct_0205aec4 mUnk_1670;
    /* 1c44 */ UnkStruct_0205aec4 mUnk_1c44;
    /* 2218 */ UnkStruct_020596a0B *mUnk_2218;
    /* 221c */ CActor *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ s32 mUnk_222c;
    /* 2230 */ CActor mUnk_2230[5];
    /* 2b54 */ CActorEffect mUnk_2b54;
    /* 2dc0 */ struct Unk02010668 *mUnk_2dc0;
};
