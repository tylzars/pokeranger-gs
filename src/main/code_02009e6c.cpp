#include "main/code_02009e6c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_020096fc.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "registers.h"

const u16 data_02096c0c[14] = {8, 0xa, 0, 0, 0x1008, 0x100a, 0, 0, 1, 0, 0, 0, 1, 0};

s32 func_02009e6c(struct Unk02009e34 *a0, struct Unk02009e6c *a1) {
    s32 v1;

    v1 = data_020a227c[a0->mUnk_00](a0, a1);
    if (v1 == 0) {
        return v1;
    }
    a0->mUnk_04 = a1->mUnk_00;
    a0->mUnk_08 = a1->mUnk_04;
    a0->mUnk_0c = a1->mUnk_08;
    a0->mUnk_10 = a1->mUnk_0c;
    a0->mUnk_14 = a1->mUnk_10;
    a0->mUnk_18 = a1->mUnk_14;
    return v1;
}

s32 func_02009ec8(s32 a0, s32 a1) {
    s32 v1;

    v1 = -1;
    switch (a0) {
        case 2:
            switch (a1) {
                case 2:
                    v1 = 0;
                    break;
                case 3:
                    v1 = 1;
                    break;
                case 4:
                    v1 = 2;
                    break;
                case 5:
                    v1 = 3;
                    break;
            }
            break;
        case 3:
            switch (a1) {
                case 1:
                    v1 = 0;
                    break;
                case 2:
                    v1 = 1;
                    break;
                case 5:
                    v1 = 2;
                    break;
                case 8:
                    v1 = 3;
                    break;
            }
            break;
        case 4:
            switch (a1) {
                case 1:
                    v1 = 0;
                    break;
                case 2:
                    v1 = 1;
                    break;
                case 5:
                    v1 = 2;
                    break;
                case 8:
                    v1 = 3;
                    break;
            }
            break;
        case 5:
            switch (a1) {
                case 1:
                    v1 = 0;
                    break;
                case 2:
                    v1 = 1;
                    break;
                case 3:
                    v1 = 2;
                    break;
                case 5:
                    v1 = 3;
                    break;
            }
            break;
        case 6:
            switch (a1) {
                case 1:
                    v1 = 0;
                    break;
                case 2:
                    v1 = 1;
                    break;
                case 3:
                    v1 = 2;
                    break;
                case 5:
                    v1 = 3;
                    break;
            }
            break;
        case 7:
            if (a1 != 6) {
                if (a1 == 7) {
                    v1 = 1;
                }
            } else {
                v1 = 0;
            }
            break;
    }
    return v1;
}

s32 func_0200a084(s32 a0, struct Unk0200a084 *a1) {
    s32 v1;
    s32 v2;

    v1 = func_02009ec8(a1->mUnk_00, a1->mUnk_04);
    if (v1 < 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    switch (v2) {
        case 2:
            reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | (v1 << 0xe) | (a1->mUnk_10 << 7) | (a1->mUnk_08 << 8) |
                            (a1->mUnk_0c << 2) | (a1->mUnk_14 << 0xd);
            break;
        case 1:
            return 1;
        case 0:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            return 0;
    }
    return 1;
}

s32 func_0200a124(s32 a0, struct Unk0200a084 *a1) {
    s32 v1;
    s32 v2;

    v1 = func_02009ec8(a1->mUnk_00, a1->mUnk_04);
    if (v1 < 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    switch (v2) {
        case 2:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (v1 << 0xe) | (a1->mUnk_10 << 7) | (a1->mUnk_08 << 8) |
                            (a1->mUnk_0c << 2) | (a1->mUnk_14 << 0xd);
            break;
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            return 0;
    }
    return 1;
}

static inline void SetMainBG2ControlText(int screenSize, int colorMode, int screenBase, int charBase) {
    reg_G2_BG2CNT =
        (u16) ((reg_G2_BG2CNT & 0x43) | (screenSize << 14) | (colorMode << 7) | (screenBase << 8) | (charBase << 2));
}

static inline void SetMainBG2ControlAffine(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2_BG2CNT =
        (u16) ((reg_G2_BG2CNT & 0x43) | (screenSize << 14) | (screenBase << 8) | (charBase << 2) | (areaOver << 13));
}

static inline void SetMainBG2Control256x16Pltt(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2_BG2CNT =
        (u16) ((reg_G2_BG2CNT & 0x43) | (screenSize << 14) | (charBase << 2) | (screenBase << 8) | (areaOver << 13));
}

static inline void SetMainBG2Control256Bmp(int screenSize, int areaOver, int screenBase) {
    reg_G2_BG2CNT = (u16) ((reg_G2_BG2CNT & 0x43) | (screenSize << 14) | 0x80 | (screenBase << 8) | (areaOver << 13));
}

static inline void SetMainBG2ControlDCBmp(int screenSize, int areaOver, int screenBase) {
    reg_G2_BG2CNT = (u16) ((reg_G2_BG2CNT & 0x43) | (screenSize << 14) | 0x84 | (screenBase << 8) | (areaOver << 13));
}

static inline void SetMainBG2ControlLargeBmp(int screenSize, int areaOver) {
    reg_G2_BG2CNT = (u16) ((reg_G2_BG2CNT & 0x43) | (screenSize << 14) | (areaOver << 13));
}

s32 func_0200a1bc(s32 a0, struct Unk0200a084 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = func_02009ec8(a1->mUnk_00, a1->mUnk_04);
    if (v1 < 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    switch (v2) {
        case 2:
            SetMainBG2ControlText(v1, a1->mUnk_10, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 3:
            SetMainBG2ControlAffine(v1, a1->mUnk_18, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 4:
            SetMainBG2Control256x16Pltt(v1, a1->mUnk_18, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 5:
            SetMainBG2Control256Bmp(v1, a1->mUnk_18, a1->mUnk_08);
            break;
        case 6:
            SetMainBG2ControlDCBmp(v1, a1->mUnk_18, a1->mUnk_08);
            break;
        case 7:
            SetMainBG2ControlLargeBmp(v1, a1->mUnk_18);
            break;
        case 0:
        case 1:
        default:
            return 0;
    }
    return 1;
}

static inline void SetMainBG3ControlText(int screenSize, int colorMode, int screenBase, int charBase) {
    reg_G2_BG3CNT =
        (u16) ((reg_G2_BG3CNT & 0x43) | (screenSize << 14) | (colorMode << 7) | (screenBase << 8) | (charBase << 2));
}

static inline void SetMainBG3ControlAffine(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2_BG3CNT =
        (u16) ((reg_G2_BG3CNT & 0x43) | (screenSize << 14) | (screenBase << 8) | (charBase << 2) | (areaOver << 13));
}

static inline void SetMainBG3Control256x16Pltt(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2_BG3CNT =
        (u16) ((reg_G2_BG3CNT & 0x43) | (screenSize << 14) | (charBase << 2) | (screenBase << 8) | (areaOver << 13));
}

static inline void SetMainBG3Control256Bmp(int screenSize, int areaOver, int screenBase) {
    reg_G2_BG3CNT = (u16) ((reg_G2_BG3CNT & 0x43) | (screenSize << 14) | 0x80 | (screenBase << 8) | (areaOver << 13));
}

static inline void SetMainBG3ControlDCBmp(int screenSize, int areaOver, int screenBase) {
    reg_G2_BG3CNT = (u16) ((reg_G2_BG3CNT & 0x43) | (screenSize << 14) | 0x84 | (screenBase << 8) | (areaOver << 13));
}

s32 func_0200a324(s32 a0, struct Unk0200a084 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = func_02009ec8(a1->mUnk_00, a1->mUnk_04);
    if (v1 < 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    switch (v2) {
        case 2:
            SetMainBG3ControlText(v1, a1->mUnk_10, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 3:
            SetMainBG3ControlAffine(v1, a1->mUnk_18, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 4:
            SetMainBG3Control256x16Pltt(v1, a1->mUnk_18, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 5:
            SetMainBG3Control256Bmp(v1, a1->mUnk_18, a1->mUnk_08);
            break;
        case 6:
            SetMainBG3ControlDCBmp(v1, a1->mUnk_18, a1->mUnk_08);
            break;
        case 0:
        case 1:
        case 7:
        default:
            return 0;
    }
    return 1;
}

s32 func_0200a46c(s32 a0, struct Unk0200a084 *a1) {
    s32 v1;
    s32 v2;

    v1 = func_02009ec8(a1->mUnk_00, a1->mUnk_04);
    if (v1 < 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    switch (v2) {
        case 2:
            reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | (v1 << 0xe) | (a1->mUnk_10 << 7) | (a1->mUnk_08 << 8) |
                                (a1->mUnk_0c << 2) | (a1->mUnk_14 << 0xd);
            break;
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            return 0;
    }
    return 1;
}

s32 func_0200a504(s32 a0, struct Unk0200a084 *a1) {
    s32 v1;
    s32 v2;

    v1 = func_02009ec8(a1->mUnk_00, a1->mUnk_04);
    if (v1 < 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    switch (v2) {
        case 2:
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | (v1 << 0xe) | (a1->mUnk_10 << 7) | (a1->mUnk_08 << 8) |
                                (a1->mUnk_0c << 2) | (a1->mUnk_14 << 0xd);
            break;
        case 0:
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            return 0;
    }
    return 1;
}

static inline void SetSubBG2ControlText(int screenSize, int colorMode, int screenBase, int charBase) {
    reg_G2S_DB_BG2CNT = (u16) ((reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | (colorMode << 7) | (screenBase << 8) |
                               (charBase << 2));
}

static inline void SetSubBG2ControlAffine(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2S_DB_BG2CNT = (u16) ((reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | (screenBase << 8) | (charBase << 2) |
                               (areaOver << 13));
}

static inline void SetSubBG2Control256x16Pltt(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2S_DB_BG2CNT = (u16) ((reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | (charBase << 2) | (screenBase << 8) |
                               (areaOver << 13));
}

static inline void SetSubBG2Control256Bmp(int screenSize, int areaOver, int screenBase) {
    reg_G2S_DB_BG2CNT =
        (u16) ((reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | 0x80 | (screenBase << 8) | (areaOver << 13));
}

static inline void SetSubBG2ControlDCBmp(int screenSize, int areaOver, int screenBase) {
    reg_G2S_DB_BG2CNT =
        (u16) ((reg_G2S_DB_BG2CNT & 0x43) | (screenSize << 14) | 0x84 | (screenBase << 8) | (areaOver << 13));
}

s32 func_0200a59c(s32 a0, struct Unk0200a084 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = func_02009ec8(a1->mUnk_00, a1->mUnk_04);
    if (v1 < 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    switch (v2) {
        case 2:
            SetSubBG2ControlText(v1, a1->mUnk_10, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 3:
            SetSubBG2ControlAffine(v1, a1->mUnk_18, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 4:
            SetSubBG2Control256x16Pltt(v1, a1->mUnk_18, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 5:
            SetSubBG2Control256Bmp(v1, a1->mUnk_18, a1->mUnk_08);
            break;
        case 6:
            SetSubBG2ControlDCBmp(v1, a1->mUnk_18, a1->mUnk_08);
            break;
        case 0:
        case 1:
        case 7:
        default:
            return 0;
    }
    return 1;
}

static inline void SetSubBG3ControlText(int screenSize, int colorMode, int screenBase, int charBase) {
    reg_G2S_DB_BG3CNT = (u16) ((reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | (colorMode << 7) | (screenBase << 8) |
                               (charBase << 2));
}

static inline void SetSubBG3ControlAffine(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2S_DB_BG3CNT = (u16) ((reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | (screenBase << 8) | (charBase << 2) |
                               (areaOver << 13));
}

static inline void SetSubBG3Control256x16Pltt(int screenSize, int areaOver, int screenBase, int charBase) {
    reg_G2S_DB_BG3CNT = (u16) ((reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | (charBase << 2) | (screenBase << 8) |
                               (areaOver << 13));
}

static inline void SetSubBG3Control256Bmp(int screenSize, int areaOver, int screenBase) {
    reg_G2S_DB_BG3CNT =
        (u16) ((reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | 0x80 | (screenBase << 8) | (areaOver << 13));
}

static inline void SetSubBG3ControlDCBmp(int screenSize, int areaOver, int screenBase) {
    reg_G2S_DB_BG3CNT =
        (u16) ((reg_G2S_DB_BG3CNT & 0x43) | (screenSize << 14) | 0x84 | (screenBase << 8) | (areaOver << 13));
}

s32 func_0200a6e4(s32 a0, struct Unk0200a084 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = func_02009ec8(a1->mUnk_00, a1->mUnk_04);
    if (v1 < 0) {
        return 0;
    }
    v2 = a1->mUnk_00;
    switch (v2) {
        case 2:
            SetSubBG3ControlText(v1, a1->mUnk_10, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 3:
            SetSubBG3ControlAffine(v1, a1->mUnk_18, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 4:
            SetSubBG3Control256x16Pltt(v1, a1->mUnk_18, a1->mUnk_08, a1->mUnk_0c);
            break;
        case 5:
            SetSubBG3Control256Bmp(v1, a1->mUnk_18, a1->mUnk_08);
            break;
        case 6:
            SetSubBG3ControlDCBmp(v1, a1->mUnk_18, a1->mUnk_08);
            break;
        case 0:
        case 1:
        case 7:
        default:
            return 0;
    }
    return 1;
}

Unk0200a910::Unk0200a910() {}

Unk0200a910::~Unk0200a910() {
    func_02002150((struct Unk02002150Z *) &mUnk_04);
    func_02002150((struct Unk02002150Z *) &mUnk_20);
    func_02002150((struct Unk02002150Z *) &mUnk_3c);
}

void func_0200a894(struct Unk0200a910 *a0) {
    func_02002150((struct Unk02002150Z *) &a0->mUnk_04);
    func_02002150((struct Unk02002150Z *) &a0->mUnk_20);
    func_02002150((struct Unk02002150Z *) &a0->mUnk_3c);
}

void Unk0200a910::func_0200a8b8(void *a1, s32 a2, u8 *a3) {
    data_020aa2d4->func_v0(a1, a2, (s32) a3, 0);
}

void Unk0200a910::func_0200a8e0() {
    func_02002150((struct Unk02002150Z *) &mUnk_04);
}

void Unk0200a910::func_0200a8f0() {
    func_02002150((struct Unk02002150Z *) &mUnk_20);
}

void Unk0200a910::func_0200a900() {
    func_02002150((struct Unk02002150Z *) &mUnk_3c);
}

void Unk0200a910::func_0200a910(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    if (mUnk_04.mUnk_14 == 5) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = a3;
    if (v1 == 0) {
        return;
    }
    if (v2 <= 0 || v2 > func_0200d2f8((struct Unk0200ac1c *) &mUnk_04) - a1) {
        v2 = func_0200d2f8((struct Unk0200ac1c *) &mUnk_04) - a1;
    }
    func_02009834(mUnk_00, a1 + func_0200d2e4((struct Unk0200ac1c *) &mUnk_04), a2, v2);
}

void Unk0200a910::func_0200a988(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;

    v1 = mUnk_20.mUnk_14 == 5;
    v2 = a3;
    if (v1 == 0) {
        return;
    }
    if (v2 <= 0 || v2 > func_0200d540((struct Unk0200d540 *) &mUnk_20) - a1) {
        v2 = func_0200d540((struct Unk0200d540 *) &mUnk_20) - a1;
    }
    func_02009858(mUnk_00, (u16 *) (a1 + (s32) func_0200d52c((struct Unk0200d52c *) &mUnk_20)), a2, v2);
}

void Unk0200a910::func_0200aa00(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_3c.mUnk_14 == 5) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = a3;
    if (v1 == 0) {
        return;
    }
    if (v2 <= 0 || v2 > func_0200d408((struct Unk0200d3f4 *) &mUnk_3c) - a1) {
        v2 = func_0200d408((struct Unk0200d3f4 *) &mUnk_3c) - a1;
    }
    v3 = mUnk_00;
    func_020098c4((v3 >> 2) & 1, a1 + func_0200d3f4((struct Unk0200d3f4 *) &mUnk_3c), a2, v2);
}

s32 func_0200aa80(struct Unk0200aa80 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_00;
    v2 = data_02096c0c[v1];
    v3 = v1 & 3;
    if (v2 != 0 && (*(u16 *) ((u8 *) v2 + 0x4000000) & 0x2000) != 0) {
        v3 += 2;
    }
    return v3 << 0xd;
}

void func_0200aab8(struct Unk0200aa80 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_3c.mUnk_14 == 5) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    v2 = a2;
    if (v1 == 0) {
        return;
    }
    if (v2 <= 0 || v2 > func_0200d408(&a0->mUnk_3c) - a1) {
        v2 = func_0200d408(&a0->mUnk_3c) - a1;
    }
    v3 = func_0200aa80(a0);
    v4 = a0->mUnk_00;
    func_0200993c((v4 >> 2) & 1, (void *) (a1 + func_0200d3f4(&a0->mUnk_3c)), v3, v2);
}

s32 (*data_020a227c[8])(...) = {(s32(*)(...)) func_0200a084, (s32(*)(...)) func_0200a124, (s32(*)(...)) func_0200a1bc,
                                (s32(*)(...)) func_0200a324, (s32(*)(...)) func_0200a46c, (s32(*)(...)) func_0200a504,
                                (s32(*)(...)) func_0200a59c, (s32(*)(...)) func_0200a6e4};
