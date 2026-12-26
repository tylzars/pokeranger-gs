#include "unk_plain_types.h"
#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"
#include "ov002/code_02108eac.h"
#include "ov002/code_02109600.h"
#include "main/code_0200ab40.h"
#include "ov002/code_0210a808.h"
#include "main/code_0201ab68.h"
#include "ov002/code_02109980.h"
#include "ov002/code_0210a7b0.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d3a54.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205dd9c.h"
#include "main/code_020620e8.h"
#include "ov002/code_020d1b80_ov002.h"
#include "ov002/code_020d2f50_types.h"
#include "ov002/code_020d6408_types.h"
#include "registers.h"
#include "types.h"
#include "main/code_02028e3c.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "ov002/code_020f489c.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_0210e584.h"
#include "main/code_0204d88c.h"
#include "main/code_0204ac88.h"
#include "code_02094ec4.h"
#include "code_02079c48.h"
#include "ov002/code_020d6408.h"

CFieldUpperLobby::CFieldUpperLobby() {}

CFieldUpperLobby::~CFieldUpperLobby() {}

void CFieldUpperLobby::func_v2() {}

void CFieldUpperLobby::func_v3() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    func_02009e34((struct UnkS32x8 *) (sp1c));
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    func_02009e64((struct UnkS32x8 *) (sp1c), 4);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) (sp1c), &sp0);
    func_02009e64((struct UnkS32x8 *) (sp1c), 5);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) (sp1c), &sp0);
    func_02009e64((struct UnkS32x8 *) (sp1c), 6);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) (sp1c), &sp0);
    func_02009e64((struct UnkS32x8 *) (sp1c), 7);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct UnkS32x8 *) (sp1c), &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    GXS_SetVisiblePlane(0x1d);
    func_02009e60((sp1c));
}

void CFieldUpperLobby::func_v4() {
    mUnk_23a4 = 0;
    func_ov002_0210a808();
}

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
    mUnk_08.func_02017d5c();
}

s32 CFieldUpperLobby::func_v7() {
    mUnk_08.func_02017f4c(0x1000);
    return -2;
}

void CFieldUpperLobby::func_v8() {
    mUnk_08.func_020182e8();
}

void CFieldUpperLobby::func_v9() {
    mUnk_08.func_0201831c();
}

void CFieldUpperLobby::func_v10() {
    mUnk_08.func_02018320();
}

static inline struct Unkov002_0210a808D *func_ov002_0210a808_inline() {
    return (struct Unkov002_0210a808D *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2));
}

static inline struct Unkov002_0210a808D *func_ov002_0210a808_inline_j() {
    return (struct Unkov002_0210a808D *) ((s32) data_020bd32c.mUnk_00 + (data_020bd32c.mUnk_04 << 2));
}

void CFieldUpperLobby::func_ov002_0210a808() {
    s32 v2;
    struct Unkov002_0210a808E *v3;
    s32 v4;
    struct Unkov002_0210a808B *v5;

    v2 = data_020bd32c.func_0205e3b0();
    v3 = (struct Unkov002_0210a808E *) data_020bd37c.func_0205f25c(v2);
    v4 = v3->mUnk_40;
    if (v4 == 0xffff) {
        v4 = 0;
    }
    mUnk_23b4 = v4;
    mUnk_23b8 = v3->mUnk_32;
    mUnk_23bc = v3->mUnk_30;
    mUnk_23c0 = v3->mUnk_2e;
    mUnk_23d8 = func_ov002_0210a808_inline_j()->mUnk_1af8 ^ func_ov002_0210a808_inline_j()->mUnk_1db8;
    mUnk_23dc = data_020bd4e8.func_0205f640(mUnk_23d8);
    mUnk_23e0 = data_020bd4e8.func_0205f660(mUnk_23d8);
    mUnk_23e4 = data_020bd4e8.func_0205f698(mUnk_23d8);
    mUnk_23e8 = func_ov002_0210a808_inline_j()->mUnk_1af4 ^ func_ov002_0210a808_inline_j()->mUnk_1dbc;
    if (mUnk_23e8 >= mUnk_23e4) {
        mUnk_23e8 = mUnk_23e4 > 0 ? mUnk_23e4 - 1 : 0;
    }
    mUnk_23ec = mUnk_23e4 - mUnk_23e8;
    if (mUnk_23e4 == -1) {
        mUnk_23e4 = 100;
        mUnk_23e8 = 100;
        mUnk_23ec = 0;
    }
    mUnk_23f0 = func_ov002_0210a808_inline_j()->mUnk_1af0 ^ func_ov002_0210a808_inline_j()->mUnk_1dc0;
    v4 = data_020bd32c.func_0205e3d8();
    v5 = func_ov002_0210a808_inline_j()->mUnk_18d0;
    mUnk_23c4 = v5[v4].mUnk_00_4;
    mUnk_23c8 = v5[v4].mUnk_00_8;
    mUnk_23cc = v5[v4].mUnk_00_c;
    v2 = (s32) data_020bd4c0.func_0205f578(func_02062858(v2));
    mUnk_23d0 = func_ov002_0210a808_inline_j()->mUnk_18c6;
    mUnk_23d4 = func_ov002_0210aa40((s32) this, (struct Unkov002_0210aa40 *) v2, mUnk_23c8) * 100 / 60;
    if (mUnk_23d4 > 999) {
        mUnk_23d4 = 999;
    }
}

s32 func_ov002_0210aa40(s32 a0, struct Unkov002_0210aa40 *a1, s32 a2) {
    if (a2 == 1) {
        return a1->mUnk_0e;
    }
    if (a2 == 2) {
        return a1->mUnk_10;
    }
    if (a2 == 3) {
        return a1->mUnk_12;
    }
    return a2 == 4 ? a1->mUnk_14 : a1->mUnk_16;
}

void func_ov002_0210aa74(s32 a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    func_0201b470((struct Unk0201b470 *) (a0 + 0x2390), a1, a2, a3, a4, a5, a6, a7, a8);
    func_0201b5a8((struct Unk0201b5a8 *) (a0 + 0x2390));
}

struct Unkov002_0210adb0P {
    void func_ov002_0210adb0_inline(s32 a, s32 b) {
        mUnk_08 = a;
        mUnk_0c = b;
    }

    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_0210adb0G {
    /* 00 */ struct Unkov002_0210adb0P mUnk_00[4];
    /* 40 */ void *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 pad_59[0x5];
    /* 5e */ u16 mUnk_5e;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x6];
    /* 7c */ UnkStruct_020422a4 *mUnk_7c;
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x3];
};

extern s32 data_ov002_0212c264;

void *operator new(unsigned long a);
void func_020226a8(void);
